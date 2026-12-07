/*
 * XREFs of TelemetryData_pInitWerContext
 * Callers:
 *     TelemetryData_SubmitReport
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RegRetrieveValueInfo
 *     RtlStringCbPrintfW
 */

__int64 __fastcall TelemetryData_pInitWerContext(__int64 a1)
{
  int v2; // ebx
  WCHAR *v3; // rbx
  unsigned int v4; // eax
  size_t v5; // r8
  __int64 v6; // r14
  WCHAR *v7; // rcx
  NTSTATUS PersistedStateLocation; // ebx
  WCHAR *TargetPath; // rsi
  NTSTATUS v10; // eax
  ULONG BufferLengthOut[2]; // [rsp+78h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-88h] BYREF
  WCHAR *v14; // [rsp+88h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v16[2]; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING ValueName; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES v21; // [rsp+108h] [rbp+0h] BYREF
  wchar_t pszDest[264]; // [rsp+138h] [rbp+30h] BYREF

  v16[0] = 2883628LL;
  *(_QWORD *)&ValueName.Length = 2883628LL;
  v16[1] = L"LiveKernelReportsPath";
  ValueName.Buffer = L"LiveKernelReportsPath";
  FileHandle = 0LL;
  *(&v21.Length + 1) = 0;
  *(&v21.Attributes + 1) = 0;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(pszDest, 0, 0x208uLL);
  BufferLengthOut[0] = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v16;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0
    && (v14 = 0LL, v2 = RegRetrieveValueInfo(KeyHandle, &ValueName, &v14), ZwClose(KeyHandle), v2 >= 0)
    && (v3 = v14) != 0LL
    && *((_DWORD *)v14 + 1) == 1 )
  {
    v4 = *((_DWORD *)v14 + 2);
    v5 = 518LL;
    if ( v4 <= 0x206 )
    {
      v5 = v4;
    }
    v6 = a1 + 104;
    memmove((void *)(a1 + 104), v14 + 6, v5);
    v7 = v3;
  }
  else
  {
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"LiveKernelReports",
                               0LL,
                               L"\\SystemRoot\\LiveKernelReports",
                               LocationTypeFileSystem,
                               0LL,
                               0,
                               BufferLengthOut);
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW || BufferLengthOut[0] > 0x104 )
    {
      return (unsigned int)PersistedStateLocation;
    }
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, BufferLengthOut[0], 'taDT');
    if ( !TargetPath )
    {
      return (unsigned int)-1073741670;
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"LiveKernelReports",
                               0LL,
                               L"\\SystemRoot\\LiveKernelReports",
                               LocationTypeFileSystem,
                               TargetPath,
                               BufferLengthOut[0],
                               BufferLengthOut);
    if ( PersistedStateLocation < 0 )
    {
      ExFreePoolWithTag(TargetPath, 'taDT');
      return (unsigned int)PersistedStateLocation;
    }
    v6 = a1 + 104;
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)(a1 + 104), 0x208uLL, L"%ws", TargetPath);
    v7 = TargetPath;
  }
  ExFreePoolWithTag(v7, 'taDT');
  *(_WORD *)(a1 + 622) = 0;
  PersistedStateLocation = RtlStringCbPrintfW(pszDest, 0x208uLL, L"%ws\\%ws", v6, a1 + 624);
  if ( PersistedStateLocation >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, pszDest);
    v21.Length = 48;
    v21.RootDirectory = 0LL;
    v21.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v21.ObjectName = &DestinationString;
    *(_OWORD *)&v21.SecurityDescriptor = 0LL;
    v10 = IoCreateFile(
            &FileHandle,
            GENERIC_ALL,
            &v21,
            &IoStatusBlock,
            0LL,
            0x80u,
            FILE_SHARE_READ|FILE_SHARE_WRITE,
            FILE_CREATE,
            FILE_DIRECTORY_FILE,
            0LL,
            0,
            CreateFileTypeNone,
            0LL,
            0x100u);
    PersistedStateLocation = v10;
    if ( v10 < 0 )
    {
      if ( v10 == STATUS_OBJECT_NAME_COLLISION || IoStatusBlock.Information == 4 )
      {
        return 0;
      }
    }
    else
    {
      ZwClose(FileHandle);
    }
  }
  return (unsigned int)PersistedStateLocation;
}
