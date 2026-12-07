/*
 * XREFs of InternalFindFirstFileExW
 * Callers:
 *     GetLongPathNameW
 * Callees:
 *     __security_check_cookie
 *     BaseFindFirstDevice
 *     BasepInitializeFindFileHandle
 *     BaseSetLastNTError
 *     memcpy_0
 */

__int64 __fastcall InternalFindFirstFileExW(PCWSTR DosName, __int64 a2, __int64 a3)
{
  char v5; // r15
  ULONG v6; // ecx
  PWCH Buffer; // r14
  ULONG IsDosDeviceName_U; // ebx
  __int64 result; // rax
  USHORT Length; // ax
  USHORT v11; // cx
  unsigned int v12; // edx
  char v13; // di
  NTSTATUS v14; // eax
  NTSTATUS v15; // ebx
  NTSTATUS v16; // ecx
  unsigned int v17; // edx
  PWCH v18; // rcx
  int v19; // edi
  unsigned int v20; // eax
  bool v21; // cc
  unsigned __int64 v22; // rbx
  unsigned int v23; // eax
  unsigned __int64 v24; // rbx
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING NtName; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING FileName; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-78h] BYREF
  const void *v30[2]; // [rsp+A8h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE FileInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v34; // [rsp+108h] [rbp+8h]
  __int64 v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  int v37; // [rsp+128h] [rbp+28h]
  int v38; // [rsp+12Ch] [rbp+2Ch]
  int v39; // [rsp+138h] [rbp+38h]
  unsigned int v40; // [rsp+13Ch] [rbp+3Ch]
  int v41; // [rsp+140h] [rbp+40h]
  unsigned __int8 v42; // [rsp+144h] [rbp+44h]
  _BYTE v43[24]; // [rsp+146h] [rbp+46h] BYREF
  _BYTE Src[530]; // [rsp+15Eh] [rbp+5Eh] BYREF

  RtlInitUnicodeString(&DestinationString, DosName);
  if ( !DestinationString.Length
    || (v5 = 1, DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 46) )
  {
    v5 = 0;
  }
  if ( !RtlDosPathNameToRelativeNtPathName_U(DosName, &NtName, (PCWSTR *)&FileName.Buffer, &RelativeName) )
  {
    v6 = 3;
LABEL_64:
    RtlSetLastWin32Error(v6);
    return -1LL;
  }
  Buffer = NtName.Buffer;
  IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
  if ( IsDosDeviceName_U )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Buffer);
    LOWORD(v30[0]) = IsDosDeviceName_U;
    v30[1] = (char *)DestinationString.Buffer + ((unsigned __int64)IsDosDeviceName_U >> 16);
    WORD1(v30[0]) = IsDosDeviceName_U;
    return BaseFindFirstDevice(v30, a3);
  }
  Length = NtName.Length;
  if ( FileName.Buffer )
  {
    v11 = NtName.Length + LOWORD(NtName.Buffer) - LOWORD(FileName.Buffer);
  }
  else
  {
    v11 = 0;
  }
  FileName.Length = v11;
  FileName.MaximumLength = v11;
  if ( !RelativeName.RelativeName.Length || RelativeName.RelativeName.Buffer == FileName.Buffer )
  {
    RelativeName.ContainingDirectory = 0LL;
    if ( FileName.Buffer )
    {
      Length = LOWORD(FileName.Buffer) - LOWORD(NtName.Buffer);
      goto LABEL_17;
    }
  }
  else if ( FileName.Buffer )
  {
    NtName.Buffer = RelativeName.RelativeName.Buffer;
    Length = LOWORD(FileName.Buffer) - LOWORD(RelativeName.RelativeName.Buffer);
LABEL_17:
    NtName.MaximumLength = Length;
    NtName.Length = Length;
  }
  v12 = Length >> 1;
  if ( v12 < 2 || NtName.Buffer[v12 - 2] == 58 || (v13 = 1, NtName.Buffer[v12 - 1] != 92) )
  {
    v13 = 0;
  }
  ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v14 = NtOpenFile(
          &FileHandle,
          0x100001u,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
          FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT);
  v15 = v14;
  if ( v13 && (v14 == STATUS_INVALID_PARAMETER || v14 == STATUS_NOT_A_DIRECTORY) )
  {
    NtName.Length -= 2;
    v15 = NtOpenFile(
            &FileHandle,
            0x100001u,
            &ObjectAttributes,
            &IoStatusBlock,
            FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
            FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT);
  }
  if ( v15 < 0 )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Buffer);
    v16 = STATUS_OBJECT_PATH_NOT_FOUND;
    if ( v15 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
LABEL_31:
      BaseSetLastNTError(v16);
      return -1LL;
    }
    if ( v15 == STATUS_OBJECT_TYPE_MISMATCH )
    {
      v15 = STATUS_OBJECT_PATH_NOT_FOUND;
    }
LABEL_30:
    v16 = v15;
    goto LABEL_31;
  }
  if ( !FileName.Length )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Buffer);
    NtClose(FileHandle);
    v6 = 2;
    goto LABEL_64;
  }
  if ( FileName.Length == 6 && RtlCompareMemory(FileName.Buffer, L"*.*", 6uLL) == 6 )
  {
    FileName.Length = 2;
    goto LABEL_53;
  }
  v17 = 0;
  v18 = FileName.Buffer;
  if ( (FileName.Length & 0xFFFE) != 0 )
  {
    while ( 1 )
    {
      if ( v17 && *v18 == 46 && *(v18 - 1) == 42 )
      {
        *(v18 - 1) = 60;
      }
      if ( *v18 == 63 )
      {
        break;
      }
      if ( *v18 == 42 )
      {
        goto LABEL_46;
      }
LABEL_49:
      ++v17;
      ++v18;
      if ( v17 >= FileName.Length >> 1 )
      {
        goto LABEL_50;
      }
    }
    *v18 = 62;
LABEL_46:
    if ( v17 && *(v18 - 1) == 46 )
    {
      *(v18 - 1) = 34;
    }
    goto LABEL_49;
  }
LABEL_50:
  if ( v5 && *(v18 - 1) == 42 )
  {
    *(v18 - 1) = 60;
  }
LABEL_53:
  v15 = NtQueryDirectoryFileEx(
          FileHandle,
          0LL,
          0LL,
          0LL,
          &IoStatusBlock,
          FileInformation,
          0x268u,
          FileBothDirectoryInformation,
          2u,
          &FileName);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Buffer);
  if ( v15 < 0 )
  {
    NtClose(FileHandle);
    goto LABEL_30;
  }
  v19 = v39;
  *(_QWORD *)(a3 + 4) = v34;
  *(_QWORD *)(a3 + 12) = v35;
  *(_QWORD *)(a3 + 20) = v36;
  *(_DWORD *)(a3 + 28) = v38;
  *(_DWORD *)(a3 + 32) = v37;
  v20 = v40;
  v21 = v40 <= 0x206;
  *(_DWORD *)a3 = v19;
  if ( !v21 )
  {
    v20 = 518;
  }
  v22 = v20;
  memcpy_0((void *)(a3 + 44), Src, v20);
  v21 = v42 <= 0x1Au;
  *(_WORD *)(a3 + 2 * (v22 >> 1) + 44) = 0;
  if ( !v21 || (v23 = (char)v42, (unsigned int)(char)v42 >= 0x18) )
  {
    v23 = 24;
  }
  v24 = v23;
  memcpy_0((void *)(a3 + 564), v43, v23);
  *(_WORD *)(a3 + 2 * (v24 >> 1) + 564) = 0;
  if ( (v19 & 0x400) != 0 )
  {
    *(_DWORD *)(a3 + 36) = v41;
  }
  result = (__int64)BasepInitializeFindFileHandle((_RTL_CRITICAL_SECTION_DEBUG *)FileHandle);
  if ( !result )
  {
    NtClose(FileHandle);
    v6 = 8;
    goto LABEL_64;
  }
  return result;
}
