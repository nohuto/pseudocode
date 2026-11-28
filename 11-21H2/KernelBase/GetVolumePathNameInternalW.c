/*
 * XREFs of GetVolumePathNameInternalW @ 0x18003EB28
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18003EB28 (GetVolumePathNameInternalW.c)
 *     GetVolumePathNameW @ 0x18007CFE0 (GetVolumePathNameW.c)
 * Callees:
 *     GetFullPathNameW @ 0x18003B150 (GetFullPathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18003EB28 (GetVolumePathNameInternalW.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetDriveTypeW @ 0x1800427A0 (GetDriveTypeW.c)
 *     GetVolumeNameForRoot @ 0x180042B94 (GetVolumeNameForRoot.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetDriveTypeA @ 0x1800881C0 (GetDriveTypeA.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall GetVolumePathNameInternalW(unsigned int a1, const WCHAR *a2, _WORD *a3, unsigned int a4)
{
  WCHAR v4; // r15
  unsigned int v7; // r13d
  DWORD FullPathNameW; // ebx
  DWORD v9; // ebx
  WCHAR *Heap; // rax
  WCHAR *v11; // rsi
  USHORT Length; // cx
  WCHAR *v13; // rax
  WCHAR *v14; // rdi
  const WCHAR *Buffer; // r14
  int v16; // ebx
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v19; // r15d
  int v20; // eax
  int v21; // ecx
  WCHAR *v22; // rdx
  __int64 v23; // rax
  const WCHAR *v24; // rcx
  USHORT v25; // cx
  WCHAR v27; // ax
  unsigned int VolumePathNameInternalW; // ebx
  ULONG v29; // ecx
  WCHAR *v30; // r8
  __int64 v31; // rcx
  unsigned __int16 v32; // bx
  unsigned int v33; // edx
  _WORD *v34; // rax
  _WORD *v35; // rsi
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // [rsp+20h] [rbp-59h]
  WCHAR v39; // [rsp+24h] [rbp-55h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v42; // [rsp+40h] [rbp-39h]
  LPWSTR FilePart; // [rsp+48h] [rbp-31h] BYREF
  _UNICODE_STRING v44; // [rsp+50h] [rbp-29h] BYREF
  _UNICODE_STRING v45; // [rsp+60h] [rbp-19h] BYREF
  CHAR RootPathName[2]; // [rsp+70h] [rbp-9h] BYREF
  int v47; // [rsp+72h] [rbp-7h]
  __int16 v48; // [rsp+76h] [rbp-3h]

  v4 = 0;
  v42 = a1;
  FilePart = 0LL;
  v7 = 0;
  if ( a1 >= 0x40 )
  {
    v29 = 161;
LABEL_110:
    RtlSetLastWin32Error(v29);
    return 0LL;
  }
  if ( !a2 || !a3 || !a4 )
  {
    v29 = 87;
    goto LABEL_110;
  }
  *a3 = 0;
  FullPathNameW = GetFullPathNameW(a2, 0, 0LL, 0LL);
  if ( !FullPathNameW )
    return 0LL;
  v9 = FullPathNameW + 10;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v9);
  v11 = Heap;
  if ( !Heap )
  {
LABEL_74:
    v29 = 8;
    goto LABEL_110;
  }
  memset_0(Heap, 0, 2LL * v9);
  if ( !GetFullPathNameW(a2, v9, v11, &FilePart) )
    goto LABEL_75;
  RtlInitUnicodeString(&DestinationString, v11);
  Length = DestinationString.Length;
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    DestinationString.Length += 2;
    DestinationString.Buffer[((unsigned __int64)(unsigned __int16)(Length + 2) >> 1) - 1] = 92;
    DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = 0;
  }
  v13 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v14 = v13;
  if ( !v13 )
  {
    v30 = v11;
LABEL_73:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
    goto LABEL_74;
  }
  memset_0(v13, 0, 0x4000uLL);
  FilePart = 0LL;
  v39 = 0;
  while ( 1 )
  {
    Buffer = DestinationString.Buffer;
    v16 = 1;
    v38 = 1;
    inited = RtlInitUnicodeStringEx(&v44, DestinationString.Buffer);
    if ( inited < 0 )
    {
      v31 = (unsigned int)inited;
LABEL_78:
      BaseSetLastNTError(v31);
      goto LABEL_21;
    }
    if ( v44.Buffer[((unsigned __int64)v44.Length >> 1) - 1] != 92 )
    {
      v31 = 3221225523LL;
      goto LABEL_78;
    }
    DriveTypeW = GetDriveTypeW(Buffer);
    v19 = _wcsicmp(Buffer, L"\\\\");
    v20 = _wcsicmp(Buffer, L"\\\\?\\UNC\\");
    if ( DriveTypeW == 4 && v19 && v20 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v14, 0x2000u) )
        goto LABEL_41;
      RtlSetLastWin32Error(0x57u);
      v16 = 1;
    }
    else
    {
      if ( v44.Length == 6 )
      {
        if ( v44.Buffer[1] != 58 )
          goto LABEL_17;
        v24 = Buffer;
      }
      else
      {
        if ( v44.Length != 14
          || *v44.Buffer != 92
          || v44.Buffer[1] != 92
          || v44.Buffer[2] != 63 && v44.Buffer[2] != 46
          || v44.Buffer[3] != 92
          || v44.Buffer[5] != 58 )
        {
LABEL_17:
          if ( (unsigned int)GetVolumeNameForRoot(Buffer, v14, 0x2000LL) )
            goto LABEL_41;
          if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v14, 0x2000u) )
          {
            GetVolumeNameForRoot(v14, v14, 0x2000LL);
            goto LABEL_41;
          }
          v16 = 1;
          goto LABEL_20;
        }
        v24 = Buffer + 4;
      }
      if ( (unsigned int)GetVolumeNameForRoot(v24, v14, 0x2000LL) )
        goto LABEL_41;
      v16 = 0;
      v38 = 0;
    }
    *v14 = 0;
LABEL_20:
    v4 = v39;
    if ( !v16 )
    {
      v16 = v38;
      if ( NtCurrentTeb()->LastErrorValue == 5 )
        v16 = 1;
      v38 = v16;
    }
LABEL_21:
    if ( *v14 )
    {
      if ( (v27 = *v11, *v11 != 92) || v11[1] != 92 || (v11[2] == 46 || v11[2] == 63) && v11[3] == 92 && v11[5] == 58 )
      {
        if ( v11[1] != 58 )
        {
          if ( v27 != 92 || v11[1] != 92 || v11[2] != 46 && v11[2] != 63 || v11[3] != 92 || v11[5] != 58 )
          {
LABEL_50:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
            if ( *v14 == 92 && v14[1] == 63 && v14[2] == 63 && v14[3] == 92 )
            {
              if ( v14[4] && v14[5] == 58 )
              {
                RtlInitUnicodeString(&DestinationString, v14);
                memmove_0(v14, v14 + 4, DestinationString.Length - 6LL);
              }
              else
              {
                v14[1] = 92;
              }
              VolumePathNameInternalW = GetVolumePathNameInternalW(v42 + 1, v14, a3, a4);
              goto LABEL_58;
            }
            RtlInitUnicodeString(&DestinationString, v14);
            RtlInitUnicodeString(&v45, L"\\\\?\\GLOBALROOT");
            v32 = DestinationString.Length + v45.Length;
            v33 = (unsigned __int16)(DestinationString.Length + v45.Length + 2);
            if ( v33 < DestinationString.Length + (unsigned int)v45.Length || (unsigned __int16)v33 < v32 )
            {
              v29 = 111;
              goto LABEL_110;
            }
            v34 = RtlAllocateHeap(
                    NtCurrentPeb()->ProcessHeap,
                    KernelBaseGlobalData,
                    (unsigned __int16)(DestinationString.Length + v45.Length + 2));
            v35 = v34;
            if ( v34 )
            {
              memcpy_0(v34, v45.Buffer, v45.Length);
              memcpy_0((char *)v35 + v45.Length, DestinationString.Buffer, DestinationString.Length);
              v36 = v42 + 1;
              v35[(unsigned __int64)v32 >> 1] = 0;
              VolumePathNameInternalW = GetVolumePathNameInternalW(v36, v35, a3, a4);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
LABEL_58:
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
              return VolumePathNameInternalW;
            }
            v30 = v14;
            goto LABEL_73;
          }
          v27 = v11[4];
        }
        *(_WORD *)RootPathName = v27;
        v47 = 6029370;
        v48 = 0;
        if ( GetDriveTypeA(RootPathName) != 4 )
          goto LABEL_50;
      }
    }
    if ( !v16 && FilePart )
      break;
    if ( DestinationString.Length <= 2u )
      goto LABEL_41;
    v21 = (DestinationString.Length >> 1) - 2;
    if ( DestinationString.Length >> 1 == 2 )
    {
LABEL_28:
      if ( !v21 )
        goto LABEL_41;
    }
    else
    {
      v22 = &DestinationString.Buffer[v21];
      while ( *v22 != 92 )
      {
        --v22;
        if ( !--v21 )
          goto LABEL_28;
      }
    }
    v23 = (unsigned int)(v21 + 1);
    if ( v16 )
    {
      FilePart = &DestinationString.Buffer[v23];
      v4 = *FilePart;
      v39 = *FilePart;
      *FilePart = 0;
    }
    else
    {
      DestinationString.Buffer[v23] = 0;
    }
    RtlInitUnicodeString(&DestinationString, v11);
  }
  *FilePart = v4;
  RtlInitUnicodeString(&DestinationString, v11);
LABEL_41:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( v38 || FilePart )
  {
    v25 = DestinationString.Length;
    if ( DestinationString.Length >= 2u )
    {
      v7 = DestinationString.Length >> 1;
      if ( v7 )
      {
        if ( v7 + 1 > a4 )
        {
          v37 = v7 - 1;
          if ( DestinationString.Buffer[v37] == 92 )
          {
            DestinationString.Buffer[v37] = 0;
            --v7;
            v25 = DestinationString.Length - 2;
            DestinationString.Length -= 2;
          }
        }
      }
    }
    if ( 2 * (unsigned __int64)a4 >= (unsigned __int64)v25 + 2 )
    {
      memcpy_0(a3, DestinationString.Buffer, v25);
      a3[v7] = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      return 1LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    v29 = 206;
    goto LABEL_110;
  }
LABEL_75:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return 0LL;
}
