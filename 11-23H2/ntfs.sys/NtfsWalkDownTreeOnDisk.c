/*
 * XREFs of NtfsWalkDownTreeOnDisk
 * Callers:
 *     NtfsCommonSetInformation
 *     NtfsPreRequestProcessingExtend
 * Callees:
 *     memmove
 *     memset
 *     NtfsInheritStorageReserveId
 *     NtfsStatusTraceAndDebugInternal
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
  unsigned int v8; // r13d
  unsigned int v9; // esi
  int v10; // eax
  signed int v11; // ebx
  unsigned int v12; // r8d
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // r14
  __int64 v15; // r15
  HANDLE *v16; // rdi
  HANDLE *v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // rcx
  int v20; // edx
  char v21; // r15
  __int64 v22; // rdi
  unsigned int v23; // ecx
  NTSTATUS v24; // eax
  int Information; // eax
  __int64 v26; // r14
  unsigned int v27; // eax
  int v28; // eax
  int v29; // ecx
  unsigned int v30; // r8d
  unsigned int v31; // edi
  HANDLE *v32; // rsi
  unsigned int v34; // [rsp+80h] [rbp-B8h]
  unsigned int v35; // [rsp+88h] [rbp-B0h]
  void *Src; // [rsp+90h] [rbp-A8h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-68h] BYREF
  unsigned int v41; // [rsp+100h] [rbp-38h]
  __int64 v42; // [rsp+108h] [rbp-30h]
  int v44; // [rsp+158h] [rbp+20h]
  int v45; // [rsp+160h] [rbp+28h]

  v7 = a1;
  v42 = *(_QWORD *)(a1 + 96);
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  Handle = 0LL;
  Src = 0LL;
  v35 = 0;
  v8 = 0x10000;
  v44 = 0x10000;
  v9 = 0;
  v45 = 0;
  v10 = *(_DWORD *)(a1 + 4);
  if ( (v10 & 0x200) == 0 )
  {
    v45 = 512;
    *(_DWORD *)(a1 + 4) = v10 | 0x200;
  }
  if ( !a3 || !*(_BYTE *)(a3 + 68) )
  {
    v11 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle);
    v34 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_95;
    }
LABEL_10:
    if ( a3 && *(_BYTE *)(a3 + 68) )
    {
      v11 = -1073741536;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_95;
      }
      v12 = 1004333;
      goto LABEL_7;
    }
    if ( v35 == v9 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 8LL * (v35 + 3), 'FFtN');
      v14 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v11 = -1073741670;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_94;
        }
        v18 = 1004352;
        goto LABEL_29;
      }
      if ( v35 )
      {
        v15 = v35;
        memmove(PoolWithTag, Src, 8LL * v35);
        ExFreePoolWithTag(Src, 0);
      }
      else
      {
        v15 = 0LL;
      }
      *(_OWORD *)&v14[v15] = 0LL;
      v14[v15 + 2] = 0LL;
      Src = v14;
      v35 += 3;
      v8 = v44;
    }
    v16 = (HANDLE *)*((_QWORD *)Src + v9);
    if ( v16 )
    {
LABEL_25:
      if ( ++v9 == 1 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      }
      else
      {
        v16 = (HANDLE *)*((_QWORD *)Src + v9 - 2);
        v19 = *((unsigned int *)v16 + 4);
        DestinationString.Buffer = (PWCH)((char *)v16 + v19 + 88);
        DestinationString.MaximumLength = *(_WORD *)((char *)v16 + v19 + 80);
        DestinationString.Length = DestinationString.MaximumLength;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = *v16;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v20 = *(_DWORD *)((char *)v16 + v19 + 20);
        if ( v20 )
        {
          *((_DWORD *)v16 + 4) += v20;
        }
        else
        {
          *((_DWORD *)v16 + 4) = *((_DWORD *)v16 + 3);
        }
      }
      v7 = a1;
      if ( v9 != 1 )
      {
        v11 = NtfsInheritStorageReserveId(a1, *v16, &DestinationString, 4LL, AllocationSize);
        v34 = v11;
      }
      if ( v11 >= 0 )
      {
        v11 = IoCreateFileSpecifyDeviceObjectHint(
                *((PHANDLE *)Src + v9 - 1),
                0x100001u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                FILE_OPEN,
                FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_REPARSE_POINT,
                0LL,
                0,
                CreateFileTypeNone,
                0LL,
                0x900u,
                *(PVOID *)(*(_QWORD *)(v42 + 248) + 8LL));
        v34 = v11;
        if ( v11 >= 0 )
        {
          v21 = 0;
          while ( !a3 || !*(_BYTE *)(a3 + 68) )
          {
            v22 = *((_QWORD *)Src + v9 - 1);
            v23 = *(_DWORD *)(v22 + 16);
            if ( v23 != *(_DWORD *)(v22 + 12) )
            {
LABEL_52:
              while ( !a3 || !*(_BYTE *)(a3 + 68) )
              {
                v26 = v23;
                v27 = *(_DWORD *)(v23 + v22 + 80);
                if ( v27 > 4 || *(_WORD *)(v23 + v22 + 88) != 46 || v27 == 4 && *(_WORD *)(v23 + v22 + 90) != 46 )
                {
                  v28 = *(_DWORD *)(v23 + v22 + 76);
                  if ( (v28 & 0x10) != 0
                    && ((v28 & 0x400) == 0 || FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(v23 + v22 + 84))) )
                  {
                    v21 = 1;
                    goto LABEL_69;
                  }
                  DestinationString.Buffer = (PWCH)(v26 + v22 + 88);
                  DestinationString.MaximumLength = *(_WORD *)(v26 + v22 + 80);
                  DestinationString.Length = DestinationString.MaximumLength;
                  v11 = NtfsInheritStorageReserveId(a1, *(void **)v22, &DestinationString, 16LL, AllocationSize);
                  v34 = v11;
                  if ( v11 < 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)v11 < 0xFFFFFFED
                      && v11 != -1073741802
                      && v11 != -1073741807
                      && (unsigned int)(v11 + 2147483643) > 1
                      && v11 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v11, 0xF5478u);
                    }
                    goto LABEL_94;
                  }
                }
                v29 = *(_DWORD *)(v26 + v22 + 20);
                if ( v29 )
                {
                  v23 = *(_DWORD *)(v22 + 16) + v29;
                }
                else
                {
                  v23 = *(_DWORD *)(v22 + 12);
                }
                *(_DWORD *)(v22 + 16) = v23;
                if ( !*(_DWORD *)(v26 + v22 + 20) )
                {
                  goto LABEL_69;
                }
              }
              v11 = -1073741536;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_94;
              }
              v18 = 1004623;
              goto LABEL_29;
            }
            v24 = ZwQueryDirectoryFile(
                    *(HANDLE *)v22,
                    0LL,
                    0LL,
                    0LL,
                    &IoStatusBlock,
                    (PVOID)(v22 + 20),
                    *(_DWORD *)(v22 + 8),
                    FileFullDirectoryInformation,
                    0,
                    0LL,
                    0);
            v11 = v24;
            v34 = v24;
            if ( v24 == STATUS_NO_SUCH_FILE || v24 == STATUS_NO_MORE_FILES )
            {
              v11 = 0;
              v34 = 0;
            }
            if ( v11 < 0 )
            {
              goto LABEL_94;
            }
            *(_DWORD *)(v22 + 12) = IoStatusBlock.Information;
            Information = IoStatusBlock.Information;
            *(_DWORD *)(v22 + 16) = 0;
            v23 = 0;
            if ( Information )
            {
              goto LABEL_52;
            }
            ZwClose(*(HANDLE *)v22);
            *(_QWORD *)v22 = 0LL;
            --v9;
LABEL_69:
            if ( !v9 )
            {
              goto LABEL_94;
            }
            v7 = a1;
            if ( v21 )
            {
              v8 = v44;
              goto LABEL_10;
            }
          }
          v11 = -1073741536;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_95;
          }
          v12 = 1004524;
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
        v30 = 1004510;
        goto LABEL_86;
      }
      v11 = v34;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_95;
      }
      if ( v34 < 0xFFFFFFED && v34 != -1073741802 && v34 != -1073741807 && v34 + 2147483643 > 1 && v34 != -1073741608 )
      {
        v30 = 1004477;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v30);
        goto LABEL_95;
      }
LABEL_94:
      v7 = a1;
      goto LABEL_95;
    }
    do
    {
      v17 = (HANDLE *)ExAllocatePoolWithTag(PoolType, v8, 'FFtN');
      v16 = v17;
      if ( v17 )
      {
        break;
      }
      v8 >>= 1;
      v44 = v8;
      v41 = v8;
    }
    while ( v8 > 0x1000 );
    if ( v17 )
    {
      memset(v17, 0, v8);
      *((_DWORD *)v16 + 2) = v8 - 20;
      *((_QWORD *)Src + v9) = v16;
      goto LABEL_25;
    }
    v11 = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_94;
    }
    v18 = 1004390;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v18);
    goto LABEL_94;
  }
  v11 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1004308;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, v12);
  }
LABEL_95:
  v31 = v35;
  while ( v31 )
  {
    v32 = (HANDLE *)*((_QWORD *)Src + --v31);
    if ( v32 )
    {
      if ( *v32 )
      {
        ZwClose(*v32);
      }
      ExFreePoolWithTag(v32, 0);
    }
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v45 )
  {
    *(_DWORD *)(v7 + 4) &= ~v45;
  }
  return (unsigned int)v11;
}
