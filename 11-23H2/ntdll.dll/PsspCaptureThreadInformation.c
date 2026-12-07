/*
 * XREFs of PsspCaptureThreadInformation
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     PsspDumpThread
 *     PsspFreeLinkedHandleList
 *     RtlGetExtendedContextLength
 *     ZwAllocateVirtualMemory
 *     ZwGetNextThread
 *     ZwMapViewOfSection
 */

__int64 __fastcall PsspCaptureThreadInformation(__int64 a1, void *a2, unsigned int a3, ULONG a4)
{
  unsigned int v4; // ebx
  _QWORD *v6; // rdi
  _WORD *v7; // rsi
  ACCESS_MASK v8; // r12d
  unsigned int v9; // r15d
  NTSTATUS NextThread; // r14d
  int v11; // ecx
  ULONG_PTR v12; // rax
  int v13; // esi
  NTSTATUS ExtendedContextLength; // eax
  unsigned __int64 v15; // rcx
  PVOID v17; // rdx
  int v18; // r15d
  _QWORD *v19; // r14
  unsigned int v20; // r12d
  NTSTATUS v21; // eax
  unsigned __int32 v22; // r15d
  int Flags; // [rsp+28h] [rbp-69h]
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-39h] BYREF
  HANDLE ThreadHandle; // [rsp+60h] [rbp-31h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-29h] BYREF
  HANDLE NewThreadHandle; // [rsp+70h] [rbp-21h] BYREF
  PVOID v28; // [rsp+78h] [rbp-19h] BYREF
  HANDLE SectionHandle; // [rsp+80h] [rbp-11h] BYREF
  int v30; // [rsp+88h] [rbp-9h]
  PVOID v31; // [rsp+90h] [rbp-1h] BYREF
  int v32; // [rsp+98h] [rbp+7h]
  __int64 v33; // [rsp+9Ch] [rbp+Bh]
  LARGE_INTEGER MaximumSize; // [rsp+A8h] [rbp+17h] BYREF
  __int16 v36; // [rsp+108h] [rbp+77h]

  v36 = a3;
  v4 = 0;
  v30 = a3 & 0x100;
  v6 = 0LL;
  v7 = 0LL;
  v8 = (a3 >> 7) & 8 | (v30 != 0 ? 72 : 64);
  v9 = 0;
  NextThread = ZwGetNextThread(a2, 0LL, v8, 0, 0, &NewThreadHandle);
  if ( NextThread == STATUS_NO_MORE_ENTRIES )
  {
    return 0LL;
  }
  do
  {
    v11 = (int)NewThreadHandle;
    ThreadHandle = NewThreadHandle;
    if ( NextThread < 0 )
    {
      goto LABEL_20;
    }
    if ( !v7 || v7[5] >= v7[4] )
    {
      RegionSize = 1LL;
      BaseAddress = 0LL;
      NextThread = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
      if ( NextThread < 0 )
      {
        goto LABEL_20;
      }
      if ( v6 )
      {
        *(_QWORD *)v7 = BaseAddress;
        v7 = BaseAddress;
      }
      else
      {
        v7 = BaseAddress;
        v6 = BaseAddress;
      }
      v12 = RegionSize - 16;
      v7[5] = 0;
      v7[4] = v12 >> 2;
      v11 = (int)NewThreadHandle;
    }
    ++v9;
    *(_DWORD *)&v7[2 * (unsigned __int16)v7[5]++ + 6] = v11;
    NextThread = ZwGetNextThread(a2, ThreadHandle, v8, 0, 0, &NewThreadHandle);
  }
  while ( NextThread != STATUS_NO_MORE_ENTRIES );
  if ( !v9 )
  {
    return 0LL;
  }
  v13 = 0;
  LODWORD(ThreadHandle) = 0;
  if ( v30 )
  {
    if ( (v36 & 0x200) == 0
      || (ExtendedContextLength = RtlGetExtendedContextLength(a4, (PULONG)&ThreadHandle),
          v13 = (int)ThreadHandle,
          ExtendedContextLength < 0) )
    {
      v13 = 1232;
    }
  }
  *(_DWORD *)(a1 + 1024) = v13;
  v15 = v9 * (unsigned __int64)(((v13 + 15) & 0xFFFFFFF0) + 128);
  if ( v15 <= 0xFFFFFFFF )
  {
    MaximumSize.QuadPart = (unsigned int)v15;
    NextThread = NtCreateSection(&SectionHandle, 0xF0007u, &stru_18015C740, &MaximumSize, 4u, 0x8000000u, 0LL);
    if ( NextThread < 0 )
    {
LABEL_20:
      PsspFreeLinkedHandleList(v6);
      return (unsigned int)NextThread;
    }
    v28 = 0LL;
    RegionSize = 0LL;
    NextThread = ZwMapViewOfSection(
                   SectionHandle,
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   &v28,
                   0LL,
                   0LL,
                   0LL,
                   &RegionSize,
                   ViewShare,
                   0,
                   4u);
    if ( NextThread < 0 )
    {
      NtClose(SectionHandle);
      goto LABEL_20;
    }
    v17 = v28;
    v18 = 0;
    v19 = v6;
    v31 = v28;
    v32 = RegionSize;
    v33 = 0LL;
    if ( v6 )
    {
      do
      {
        v20 = 0;
        if ( *((_WORD *)v19 + 5) )
        {
          do
          {
            NewThreadHandle = (HANDLE)*((unsigned int *)v19 + v20 + 3);
            v21 = PsspDumpThread((__int64 *)&v31, v36, a4, v13, Flags, NewThreadHandle);
            v22 = v21;
            if ( v21 == STATUS_BUFFER_TOO_SMALL )
            {
              break;
            }
            if ( v21 < 0 )
            {
              NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28);
              NtClose(SectionHandle);
              PsspFreeLinkedHandleList(v6);
              return v22;
            }
            ++v20;
          }
          while ( v20 < *((unsigned __int16 *)v19 + 5) );
          if ( v21 < 0 )
          {
            break;
          }
        }
        v19 = (_QWORD *)*v19;
      }
      while ( v19 );
      v17 = v28;
      v18 = HIDWORD(v33);
      v4 = v33;
    }
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v17);
    PsspFreeLinkedHandleList(v6);
    *(_QWORD *)(a1 + 1000) = v4;
    *(_QWORD *)(a1 + 1008) = SectionHandle;
    *(_DWORD *)(a1 + 992) = v18;
    *(_QWORD *)(a1 + 1016) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    return 0LL;
  }
  PsspFreeLinkedHandleList(v6);
  return 3221225621LL;
}
