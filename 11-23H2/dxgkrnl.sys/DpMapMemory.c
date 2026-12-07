/*
 * XREFs of DpMapMemory
 * Callers:
 *     <none>
 * Callees:
 *     DpiVerifyResources
 */

__int64 __fastcall DpMapMemory(
        __int64 a1,
        PHYSICAL_ADDRESS a2,
        unsigned int a3,
        char a4,
        PLARGE_INTEGER a5,
        int a6,
        PVOID *BaseAddress)
{
  SIZE_T v7; // r12
  PVOID *v10; // r15
  __int64 v11; // r13
  __int64 v12; // rdi
  int v13; // ebx
  ULONG v14; // r8d
  PHYSICAL_ADDRESS v15; // rbx
  char *v16; // rcx
  char v17; // r14
  PHYSICAL_ADDRESS *Pool2; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 *v22; // rax
  __int64 v23; // rdx
  NTSTATUS v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  PVOID v28; // rcx
  int v29; // [rsp+58h] [rbp-51h]
  HANDLE SectionHandle; // [rsp+60h] [rbp-49h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+68h] [rbp-41h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v35; // [rsp+F8h] [rbp+4Fh]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+100h] [rbp+57h] BYREF
  char v37; // [rsp+110h] [rbp+67h]

  v37 = a4;
  PhysicalAddress = a2;
  v7 = a3;
  if ( !a1
    || (v10 = BaseAddress) == 0LL
    || !a3
    || (v11 = *(_QWORD *)(a1 + 64)) == 0
    || *(_DWORD *)(v11 + 16) != 1953656900
    || (unsigned int)(*(_DWORD *)(v11 + 20) - 2) > 1 )
  {
    LODWORD(v12) = -1073741811;
    v27 = -1073741811LL;
    goto LABEL_49;
  }
  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
  }
  *v10 = 0LL;
  LODWORD(v12) = DpiVerifyResources(a1, (__int64 *)&PhysicalAddress, (unsigned int)v7, a4, (char)a5, &a6, v10);
  if ( (int)v12 >= 0 && !*v10 )
  {
    v29 = a6;
    if ( v37 == 1 )
    {
      v15 = PhysicalAddress;
      v17 = 0;
      *v10 = (PVOID)PhysicalAddress.QuadPart;
LABEL_19:
      Pool2 = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'trpD');
      v21 = (__int64)Pool2;
      if ( Pool2 )
      {
        Pool2[2].LowPart = 1953656900;
        Pool2[2].HighPart = 8;
        Pool2[3].LowPart = 1;
        Pool2[4] = v15;
        Pool2[5].LowPart = v7;
        BYTE4(Pool2[5].QuadPart) = v37;
        BYTE5(Pool2[5].QuadPart) = (_BYTE)a5;
        Pool2[6].QuadPart = PsGetCurrentProcess(v20, v19);
        *(_DWORD *)(v21 + 56) = v29;
        *(_QWORD *)(v21 + 64) = *v10;
        *(_BYTE *)(v21 + 72) = v17;
        KeWaitForSingleObject((PVOID)(v11 + 2520), Executive, 0, 0, 0LL);
        v22 = (__int64 *)(v11 + 2504);
        v23 = *(_QWORD *)(v11 + 2504);
        if ( *(_QWORD *)(v23 + 8) != v11 + 2504 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v23 + 8) = v21;
        *(_QWORD *)v21 = v23;
        *(_QWORD *)(v21 + 8) = v22;
        *v22 = v21;
        KeReleaseMutex((PRKMUTEX)(v11 + 2520), 0);
        WdLogSingleEntry1(4LL, v21);
      }
      else
      {
        LODWORD(v12) = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        if ( v17 == 1 )
        {
          *(_DWORD *)(v11 + 2576) -= ((unsigned int)v7 + (unsigned __int64)(*(_DWORD *)v10 & 0xFFF) + 4095) >> 12;
          v28 = *v10;
          if ( (_BYTE)a5 == 1 )
          {
            ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28);
          }
          else
          {
            MmUnmapIoSpace(v28, (unsigned int)v7);
          }
        }
      }
      return (unsigned int)v12;
    }
    v35 = 0;
    if ( (_BYTE)a5 != 1 )
    {
      v13 = 4;
      v35 = 4;
      if ( !a6 || byte_1C0140490 )
      {
        v13 = 516;
      }
      else
      {
        if ( a6 == 1 )
        {
          goto LABEL_16;
        }
        if ( a6 != 2 )
        {
          WdLogSingleEntry2(2LL, a6, v11);
          goto LABEL_16;
        }
        v13 = 1028;
      }
      v35 = v13;
LABEL_16:
      v14 = v13;
      v15 = PhysicalAddress;
      v16 = (char *)MmMapIoSpaceEx(PhysicalAddress, v7, v14);
LABEL_17:
      *v10 = v16;
      if ( !v16 )
      {
        LODWORD(v12) = -1073741811;
        WdLogSingleEntry2(2LL, (unsigned int)v7, v35);
        return (unsigned int)v12;
      }
      v17 = 1;
      *(_DWORD *)(v11 + 2576) += ((unsigned int)v7 + (unsigned __int64)((unsigned __int16)v16 & 0xFFF) + 4095) >> 12;
      goto LABEL_19;
    }
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    SectionHandle = 0LL;
    DestinationString = 0LL;
    ViewSize = v7;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\PhysicalMemory");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v25 = ZwOpenSection(&SectionHandle, 0xF001Fu, &ObjectAttributes);
    v12 = v25;
    if ( v25 < 0 )
    {
      goto LABEL_33;
    }
    v15 = PhysicalAddress;
    SectionOffset = PhysicalAddress;
    if ( byte_1C0140490 == 1 || !v29 )
    {
      v26 = 512;
    }
    else
    {
      if ( v29 != 2 )
      {
        v26 = 0;
LABEL_37:
        v12 = ZwMapViewOfSection(
                SectionHandle,
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                v10,
                0LL,
                v7,
                &SectionOffset,
                &ViewSize,
                ViewUnmap,
                0,
                v26 | 4);
        ZwClose(SectionHandle);
        if ( (int)v12 >= 0 )
        {
          if ( v15.LowPart < SectionOffset.LowPart )
          {
            LODWORD(v12) = -1073741823;
            WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741823LL);
            return (unsigned int)v12;
          }
          LODWORD(v7) = SectionOffset.LowPart + ViewSize - v15.LowPart;
          v16 = (char *)*v10 + v15.QuadPart - SectionOffset.QuadPart;
          goto LABEL_17;
        }
LABEL_33:
        v27 = v12;
LABEL_49:
        WdLogSingleEntry1(2LL, v27);
        return (unsigned int)v12;
      }
      v26 = 1024;
    }
    v35 = v26;
    goto LABEL_37;
  }
  return (unsigned int)v12;
}
