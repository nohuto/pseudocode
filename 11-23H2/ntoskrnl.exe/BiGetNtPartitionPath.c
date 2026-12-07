/*
 * XREFs of BiGetNtPartitionPath
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     BiGetDriveLayoutBlock
 *     BiGetPartitionVhdFilePath
 *     BiIsValidDiskDevice
 *     BiTranslateSymbolicLink
 *     BiVerifyBootPartition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     swprintf_s
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwOpenFile
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall BiGetNtPartitionPath(_DWORD *a1, wchar_t **a2)
{
  ULONG *v2; // r14
  wchar_t **v3; // r15
  int v4; // eax
  wchar_t *v5; // r13
  NTSTATUS v6; // ebx
  wchar_t *Pool2; // rdi
  bool v8; // r12
  ULONG v9; // esi
  SIZE_T i; // rdx
  char v11; // si
  wchar_t **v12; // rbx
  unsigned __int64 v13; // rcx
  int v14; // r13d
  _QWORD *v15; // rbx
  unsigned int v16; // ecx
  __int64 v17; // r12
  __int64 v18; // rcx
  bool v19; // zf
  ULONG *PartitionVhdFilePath; // rax
  ULONG *v22; // rax
  BOOLEAN RestartScan[8]; // [rsp+20h] [rbp-E0h]
  bool v24; // [rsp+40h] [rbp-C0h]
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t **v26; // [rsp+50h] [rbp-B0h]
  ULONG Context; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v28; // [rsp+5Ch] [rbp-A4h]
  HANDLE DirectoryHandle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v30; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *Str1; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v33; // [rsp+80h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *v35; // [rsp+90h] [rbp-70h] BYREF
  wchar_t **v36; // [rsp+98h] [rbp-68h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES v38; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  UNICODE_STRING v40; // [rsp+110h] [rbp+10h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v42[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v43; // [rsp+150h] [rbp+50h]

  v36 = a2;
  v33 = 0LL;
  v43 = 0LL;
  v2 = 0LL;
  FileHandle = 0LL;
  v3 = 0LL;
  memset(v42, 0, sizeof(v42));
  Context = 0;
  P = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v30 = 0LL;
  v32 = 0LL;
  DestinationString = 0LL;
  DirectoryHandle = 0LL;
  memset(&v38, 0, 44);
  v35 = 0LL;
  Str1 = 0LL;
  IoStatusBlock = 0LL;
  v40 = 0LL;
  v4 = BiVerifyBootPartition(a1, &v30, &v33, &v32, &Str1, 0LL);
  v5 = Str1;
  v6 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_50;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x58uLL, 'KDCB');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v8 = 0;
  v24 = 0;
  if ( v5 && !v30 )
  {
    v8 = v33 == 0LL;
    v24 = v33 == 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v6 < 0 )
  {
    goto LABEL_80;
  }
  v9 = 4096;
  for ( i = 4096LL; ; i = v9 )
  {
    v3 = (wchar_t **)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, i, 'KDCB');
    if ( !v3 )
    {
      v6 = STATUS_NO_MEMORY;
      goto LABEL_80;
    }
    Context = 0;
    v6 = ZwQueryDirectoryObject(DirectoryHandle, v3, v9, 0, 1u, &Context, 0LL);
    if ( v6 != STATUS_MORE_ENTRIES )
    {
      break;
    }
    ExFreePoolWithTag(v3, 'KDCB');
    v9 += 4096;
  }
  ZwClose(DirectoryHandle);
  v11 = 0;
  DirectoryHandle = 0LL;
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != STATUS_NO_MORE_ENTRIES )
  {
LABEL_80:
    ExFreePoolWithTag(Pool2, 'KDCB');
    goto LABEL_48;
  }
  if ( !*(_WORD *)v3 )
  {
    goto LABEL_79;
  }
  v12 = v3 + 1;
  v26 = v3 + 1;
  while ( 1 )
  {
    if ( !BiIsValidDiskDevice(*v12, v12[2], 0LL) )
    {
      goto LABEL_14;
    }
    swprintf_s(Pool2, 0x2CuLL, L"\\Device\\%s\\Partition%lu", *v12, 0LL);
    if ( (int)BiGetDriveLayoutBlock(Pool2, &P, (__int64)v42) < 0 )
    {
      goto LABEL_14;
    }
    if ( !v5 )
    {
      v13 = *(_QWORD *)(v32 + 4) - *(_QWORD *)((char *)v42 + 4);
      if ( !v13 )
      {
        v13 = *(_QWORD *)(v32 + 12) - *(_QWORD *)((char *)v42 + 12);
        if ( !v13 )
        {
          v13 = *(unsigned int *)(v32 + 20) - (unsigned __int64)DWORD1(v42[1]);
        }
      }
      if ( v13 )
      {
        ExFreePoolWithTag(P, 'KDCB');
        goto LABEL_14;
      }
    }
    v14 = *(_DWORD *)(v32 + 4);
    if ( v33 )
    {
      if ( v14 == 1 )
      {
        *(_DWORD *)RestartScan = *v33;
        swprintf_s(Pool2, 0x2CuLL, L"\\Device\\%s\\Partition%lu", *v12, *(_QWORD *)RestartScan);
        RtlInitUnicodeString(&v40, Pool2);
        v38.Length = 48;
        v38.ObjectName = &v40;
        v38.RootDirectory = 0LL;
        v38.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&v38.SecurityDescriptor = 0LL;
        if ( ZwOpenFile(&FileHandle, GENERIC_READ, &v38, &IoStatusBlock, FILE_SHARE_READ|FILE_SHARE_WRITE, 0) >= 0 )
        {
          ZwClose(FileHandle);
          v11 = 1;
        }
        goto LABEL_43;
      }
LABEL_24:
      if ( v14 )
      {
        goto LABEL_43;
      }
      goto LABEL_25;
    }
    if ( v14 != 1 )
    {
      goto LABEL_24;
    }
LABEL_25:
    v15 = 0LL;
    if ( !v14 )
    {
      if ( v33 )
      {
        v15 = v33;
      }
      else if ( v30 )
      {
        v15 = v30;
      }
    }
    v16 = 0;
    v28 = 0;
    if ( !*((_DWORD *)P + 1) )
    {
      goto LABEL_42;
    }
    while ( 1 )
    {
      v17 = 144LL * v16;
      if ( !*(_DWORD *)((char *)P + v17 + 72) )
      {
        goto LABEL_38;
      }
      *(_DWORD *)RestartScan = *(_DWORD *)((char *)P + v17 + 72);
      swprintf_s(Pool2, 0x2CuLL, L"\\Device\\%s\\Partition%lu", *v26, *(_QWORD *)RestartScan);
      if ( v24 )
      {
        PartitionVhdFilePath = BiGetPartitionVhdFilePath(Pool2);
        v2 = PartitionVhdFilePath;
        if ( PartitionVhdFilePath )
        {
          break;
        }
      }
LABEL_32:
      if ( v14 == 1 )
      {
        if ( !v30 )
        {
          goto LABEL_38;
        }
        v19 = *v30 == *(_QWORD *)((char *)P + v17 + 56);
      }
      else
      {
        if ( !v15 )
        {
          goto LABEL_38;
        }
        v18 = *v15 - *(_QWORD *)((char *)P + v17 + 96);
        if ( *v15 == *(_QWORD *)((char *)P + v17 + 96) )
        {
          v18 = v15[1] - *(_QWORD *)((char *)P + v17 + 104);
        }
        v19 = v18 == 0;
      }
      if ( v19 )
      {
        v11 = 1;
        goto LABEL_41;
      }
LABEL_38:
      v16 = v28 + 1;
      v28 = v16;
      if ( v16 >= *((_DWORD *)P + 1) )
      {
        goto LABEL_41;
      }
    }
    if ( wcsicmp(Str1, (const wchar_t *)PartitionVhdFilePath) )
    {
      ExFreePoolWithTag(v2, 'KDCB');
      v2 = 0LL;
      goto LABEL_32;
    }
    v11 = 1;
LABEL_41:
    v8 = v24;
LABEL_42:
    v12 = v26;
LABEL_43:
    ExFreePoolWithTag(P, 'KDCB');
    v5 = Str1;
    if ( !Str1 )
    {
LABEL_44:
      if ( v11 )
      {
        goto LABEL_45;
      }
LABEL_79:
      v6 = STATUS_INVALID_PARAMETER;
      goto LABEL_80;
    }
    if ( v11 )
    {
      v11 = 0;
      if ( v8 )
      {
        goto LABEL_45;
      }
      v22 = BiGetPartitionVhdFilePath(Pool2);
      v2 = v22;
      if ( v22 )
      {
        break;
      }
    }
LABEL_14:
    v12 += 4;
    v26 = v12;
    if ( !*((_WORD *)v12 - 4) )
    {
      goto LABEL_44;
    }
  }
  if ( wcsicmp(v5, (const wchar_t *)v22) )
  {
    ExFreePoolWithTag(v2, 'KDCB');
    v2 = 0LL;
    goto LABEL_14;
  }
LABEL_45:
  if ( BiTranslateSymbolicLink(Pool2, &v35) >= 0 )
  {
    ExFreePoolWithTag(Pool2, 'KDCB');
    Pool2 = v35;
  }
  v6 = 0;
  *v36 = Pool2;
LABEL_48:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'KDCB');
  }
LABEL_50:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KDCB');
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  return (unsigned int)v6;
}
