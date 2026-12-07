/*
 * XREFs of TelemetryData_pInitWerContext
 * Callers:
 *     TelemetryData_SubmitReport
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RegFreeInfo
 *     RegRetrieveValueInfo
 *     RtlStringCbPrintfW
 */

__int64 __fastcall TelemetryData_pInitWerContext(__int64 a1)
{
  int v2; // ebx
  void *v3; // rbx
  unsigned int v4; // eax
  size_t v5; // r8
  __int64 v6; // rsi
  NTSTATUS PersistedStateLocation; // ebx
  WCHAR *TargetPath; // rdi
  NTSTATUS v9; // eax
  ULONG BufferLengthOut[2]; // [rsp+78h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v13; // [rsp+88h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v15[2]; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING ValueName; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES v20; // [rsp+108h] [rbp+0h] BYREF
  wchar_t pszDest[264]; // [rsp+138h] [rbp+30h] BYREF

  v15[0] = 2883628LL;
  *(_QWORD *)&ValueName.Length = 2883628LL;
  v15[1] = L"LiveKernelReportsPath";
  ValueName.Buffer = L"LiveKernelReportsPath";
  FileHandle = 0LL;
  *(&v20.Length + 1) = 0;
  *(&v20.Attributes + 1) = 0;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(pszDest, 0, 0x208uLL);
  BufferLengthOut[0] = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0
    && (v13 = 0LL, v2 = RegRetrieveValueInfo(KeyHandle, &ValueName, &v13), ZwClose(KeyHandle), v2 >= 0)
    && (v3 = v13) != 0LL
    && v13[1] == 1 )
  {
    v4 = v13[2];
    v5 = 518LL;
    if ( v4 <= 0x206 )
    {
      v5 = v4;
    }
    v6 = a1 + 104;
    memmove((void *)(a1 + 104), v13 + 3, v5);
    RegFreeInfo(v3);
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
    ExFreePoolWithTag(TargetPath, 'taDT');
  }
  *(_WORD *)(a1 + 622) = 0;
  PersistedStateLocation = RtlStringCbPrintfW(pszDest, 0x208uLL, L"%ws\\%ws", v6, a1 + 624);
  if ( PersistedStateLocation >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, pszDest);
    v20.Length = 48;
    v20.RootDirectory = 0LL;
    v20.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v20.ObjectName = &DestinationString;
    *(_OWORD *)&v20.SecurityDescriptor = 0LL;
    v9 = IoCreateFile(
           &FileHandle,
           GENERIC_ALL,
           &v20,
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
    PersistedStateLocation = v9;
    if ( v9 < 0 )
    {
      if ( v9 == STATUS_OBJECT_NAME_COLLISION || IoStatusBlock.Information == 4 )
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
