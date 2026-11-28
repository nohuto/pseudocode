/*
 * XREFs of NtfsWalkDownTreeOnDisk @ 0x1C021F31C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsInheritStorageReserveId @ 0x1C0264450 (NtfsInheritStorageReserveId.c)
 */

__int64 __fastcall NtfsWalkDownTreeOnDisk(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PLARGE_INTEGER AllocationSize)
{
  __int64 v7; // r14
  unsigned int v8; // esi
  int v9; // r13d
  int v10; // eax
  NTSTATUS v11; // ebx
  unsigned int v12; // r8d
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // r14
  HANDLE *v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // rcx
  int v19; // edx
  char v20; // r15
  __int64 v21; // rdi
  unsigned int v22; // eax
  NTSTATUS v23; // eax
  __int64 v24; // r14
  unsigned int v25; // eax
  int v26; // eax
  int v27; // ecx
  unsigned int v28; // r8d
  __int64 v29; // rdi
  HANDLE *v30; // rsi
  unsigned int v32; // [rsp+80h] [rbp-B8h]
  unsigned int v33; // [rsp+88h] [rbp-B0h]
  void *Src; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-78h] BYREF
  unsigned int v38; // [rsp+F0h] [rbp-48h]
  __int64 v39; // [rsp+F8h] [rbp-40h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-38h] BYREF
  unsigned int NumberOfBytes; // [rsp+158h] [rbp+20h]

  v7 = a1;
  v39 = *(_QWORD *)(a1 + 96);
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  Handle = 0LL;
  Src = 0LL;
  v33 = 0;
  NumberOfBytes = 0x10000;
  v8 = 0;
  v9 = 0;
  v10 = *(_DWORD *)(a1 + 4);
  if ( (v10 & 0x200) == 0 )
  {
    v9 = 512;
    *(_DWORD *)(a1 + 4) = v10 | 0x200;
  }
  if ( !a3 || !*(_BYTE *)(a3 + 68) )
  {
    v11 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle);
    v32 = v11;
    if ( v11 < 0 )
      goto LABEL_95;
LABEL_10:
    if ( a3 && *(_BYTE *)(a3 + 68) )
    {
      v11 = -1073741536;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_95;
      v12 = 1004346;
      goto LABEL_7;
    }
    if ( v33 == v8 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 8LL * (v33 + 3), 0x4646744Eu);
      v14 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v11 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_94;
        v17 = 1004365;
        goto LABEL_29;
      }
      if ( v33 )
      {
        memmove(PoolWithTag, Src, 8LL * v33);
        ExFreePoolWithTag(Src, 0);
      }
      *(_OWORD *)&v14[v33] = 0LL;
      v14[v33 + 2] = 0LL;
      Src = v14;
      v33 += 3;
    }
    v15 = (HANDLE *)*((_QWORD *)Src + v8);
    if ( v15 )
    {
LABEL_25:
      if ( ++v8 == 1 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Attributes = 512;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      }
      else
      {
        v15 = (HANDLE *)*((_QWORD *)Src + v8 - 2);
        v18 = *((unsigned int *)v15 + 4);
        DestinationString.Buffer = (PWCH)((char *)v15 + v18 + 88);
        DestinationString.MaximumLength = *(_WORD *)((char *)v15 + v18 + 80);
        DestinationString.Length = DestinationString.MaximumLength;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = *v15;
        ObjectAttributes.Attributes = 512;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v19 = *(_DWORD *)((char *)v15 + v18 + 20);
        if ( v19 )
          *((_DWORD *)v15 + 4) += v19;
        else
          *((_DWORD *)v15 + 4) = *((_DWORD *)v15 + 3);
      }
      v7 = a1;
      if ( v8 != 1 )
      {
        v11 = NtfsInheritStorageReserveId(a1, (int)*v15, (int)&DestinationString, 4, AllocationSize);
        v32 = v11;
      }
      if ( v11 >= 0 )
      {
        v11 = IoCreateFileSpecifyDeviceObjectHint(
                *((PHANDLE *)Src + v8 - 1),
                0x100001u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                7u,
                1u,
                0x200021u,
                0LL,
                0,
                CreateFileTypeNone,
                0LL,
                0x900u,
                *(PVOID *)(*(_QWORD *)(v39 + 248) + 8LL));
        v32 = v11;
        if ( v11 >= 0 )
        {
          v20 = 0;
          while ( !a3 || !*(_BYTE *)(a3 + 68) )
          {
            v21 = *((_QWORD *)Src + v8 - 1);
            v22 = *(_DWORD *)(v21 + 16);
            if ( v22 != *(_DWORD *)(v21 + 12) )
            {
LABEL_52:
              while ( !a3 || !*(_BYTE *)(a3 + 68) )
              {
                v24 = v22;
                v25 = *(_DWORD *)(v22 + v21 + 80);
                if ( v25 > 4 || *(_WORD *)(v24 + v21 + 88) != 46 || v25 == 4 && *(_WORD *)(v24 + v21 + 90) != 46 )
                {
                  v26 = *(_DWORD *)(v24 + v21 + 76);
                  if ( (v26 & 0x10) != 0
                    && ((v26 & 0x400) == 0
                     || (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v24 + v21 + 84))) )
                  {
                    v20 = 1;
                    goto LABEL_69;
                  }
                  DestinationString.Buffer = (PWCH)(v24 + v21 + 88);
                  DestinationString.MaximumLength = *(_WORD *)(v24 + v21 + 80);
                  DestinationString.Length = DestinationString.MaximumLength;
                  v11 = NtfsInheritStorageReserveId(a1, *(_QWORD *)v21, (int)&DestinationString, 16, AllocationSize);
                  v32 = v11;
                  if ( v11 < 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)v11 < 0xFFFFFFED
                      && v11 != -1073741802
                      && v11 != -1073741807
                      && (unsigned int)(v11 + 2147483643) > 1
                      && v11 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v11, 0xF5485u);
                    }
                    goto LABEL_94;
                  }
                }
                v27 = *(_DWORD *)(v24 + v21 + 20);
                if ( v27 )
                  v22 = v27 + *(_DWORD *)(v21 + 16);
                else
                  v22 = *(_DWORD *)(v21 + 12);
                *(_DWORD *)(v21 + 16) = v22;
                if ( !*(_DWORD *)(v24 + v21 + 20) )
                  goto LABEL_69;
              }
              v11 = -1073741536;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_94;
              v17 = 1004636;
              goto LABEL_29;
            }
            v23 = ZwQueryDirectoryFile(
                    *(HANDLE *)v21,
                    0LL,
                    0LL,
                    0LL,
                    &IoStatusBlock,
                    (PVOID)(v21 + 20),
                    *(_DWORD *)(v21 + 8),
                    FileFullDirectoryInformation,
                    0,
                    0LL,
                    0);
            v11 = v23;
            v32 = v23;
            if ( v23 == -1073741809 || v23 == -2147483642 )
            {
              v11 = 0;
              v32 = 0;
            }
            if ( v11 < 0 )
              goto LABEL_94;
            *(_DWORD *)(v21 + 12) = IoStatusBlock.Information;
            *(_DWORD *)(v21 + 16) = 0;
            v22 = 0;
            if ( *(_DWORD *)(v21 + 12) )
              goto LABEL_52;
            ZwClose(*(HANDLE *)v21);
            *(_QWORD *)v21 = 0LL;
            --v8;
LABEL_69:
            if ( !v8 )
              goto LABEL_94;
            v7 = a1;
            if ( v20 )
              goto LABEL_10;
          }
          v11 = -1073741536;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_95;
          v12 = 1004537;
          goto LABEL_7;
        }
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v11 >= 0xFFFFFFED
          || v11 == -1073741802
          || v11 == -1073741807
          || (unsigned int)(v11 + 2147483643) <= 1
          || v11 == -1073741608 )
        {
          goto LABEL_95;
        }
        v28 = 1004523;
        goto LABEL_86;
      }
      v11 = v32;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_95;
      if ( v32 < 0xFFFFFFED && v32 != -1073741802 && v32 != -1073741807 && v32 + 2147483643 > 1 && v32 != -1073741608 )
      {
        v28 = 1004490;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v28);
        goto LABEL_95;
      }
LABEL_94:
      v7 = a1;
      goto LABEL_95;
    }
    v16 = NumberOfBytes;
    do
    {
      v15 = (HANDLE *)ExAllocatePoolWithTag(PoolType, v16, 0x4646744Eu);
      v16 = NumberOfBytes;
      if ( v15 )
        break;
      v16 = NumberOfBytes >> 1;
      NumberOfBytes = v16;
      v38 = v16;
    }
    while ( v16 > 0x1000 );
    if ( v15 )
    {
      memset(v15, 0, v16);
      *((_DWORD *)v15 + 2) = NumberOfBytes - 20;
      *((_QWORD *)Src + v8) = v15;
      goto LABEL_25;
    }
    v11 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_94;
    v17 = 1004403;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v17);
    goto LABEL_94;
  }
  v11 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1004321;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, v12);
  }
LABEL_95:
  LODWORD(v29) = v33;
  while ( (_DWORD)v29 )
  {
    v29 = (unsigned int)(v29 - 1);
    v30 = (HANDLE *)*((_QWORD *)Src + v29);
    if ( v30 )
    {
      if ( *v30 )
        ZwClose(*v30);
      ExFreePoolWithTag(v30, 0);
    }
  }
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( Handle )
    ZwClose(Handle);
  if ( v9 )
    *(_DWORD *)(v7 + 4) &= ~v9;
  return (unsigned int)v11;
}
