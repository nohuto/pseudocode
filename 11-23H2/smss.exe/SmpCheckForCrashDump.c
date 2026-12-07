/*
 * XREFs of SmpCheckForCrashDump
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     SmpGetCrashParameters
 *     SmpGetDumpDestination
 *     SmpSavePageFile
 *     SmpSetPagefileTooSmallForDump
 */

char __fastcall SmpCheckForCrashDump(const UNICODE_STRING *a1)
{
  char v2; // bl
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING KeyHandle_8; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString_8; // [rsp+70h] [rbp-90h] BYREF
  __int64 Data; // [rsp+80h] [rbp-80h] BYREF
  int v9; // [rsp+88h] [rbp-78h] BYREF
  const wchar_t *v10; // [rsp+90h] [rbp-70h]
  _UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v12; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD Buffer[1000]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v16; // [rsp+10A0h] [rbp+FA0h]
  char v17; // [rsp+1150h] [rbp+1050h]

  ObjectAttributes.ObjectName = a1;
  v10 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\MachineCrash";
  v9 = 10092696;
  v12.Buffer = L"TempDestination";
  *(_DWORD *)&v12.Length = 2097182;
  ValueName.Buffer = L"DumpFile";
  *(_DWORD *)&ValueName.Length = 1179664;
  Data = 0LL;
  FileHandle = (HANDLE)-1LL;
  KeyHandle = -1LL;
  v2 = 0;
  UnicodeString_8 = 0LL;
  ObjectAttributes.Length = 48;
  KeyHandle_8 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenFile(
         &FileHandle,
         0xC0150000,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NO_INTERMEDIATE_BUFFERING|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
  {
    if ( NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x2000u, 0LL, 0LL) >= 0
      && Buffer[0] == 1162297680
      && Buffer[1] == 875976004 )
    {
      if ( (v17 & 4) != 0 )
      {
        SmpSetPagefileTooSmallForDump();
      }
      if ( SmpGetCrashParameters((__int64)&UnicodeString_8) >= 0
        && SmpGetDumpDestination((__int64)Buffer, (__int64)&UnicodeString_8, FileHandle, (__int64)a1, &KeyHandle_8) >= 0
        && SmpSavePageFile(FileHandle, &KeyHandle_8, v16, SmpForceCopyDumpFile == 0) >= 0 )
      {
        v2 = 1;
      }
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( v2 )
    {
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v9;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      if ( NtCreateKey((PHANDLE)&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL) >= 0 )
      {
        NtSetValueKey((HANDLE)KeyHandle, &ValueName, 0, 1u, KeyHandle_8.Buffer + 4, KeyHandle_8.Length - 6);
        NtSetValueKey((HANDLE)KeyHandle, &v12, 0, 4u, (char *)&Data + 4, 4u);
        NtClose((HANDLE)KeyHandle);
        KeyHandle = -1LL;
      }
    }
  }
  else
  {
    v2 = 0;
  }
  if ( UnicodeString_8.Length )
  {
    RtlFreeUnicodeString(&UnicodeString_8);
  }
  return v2;
}
