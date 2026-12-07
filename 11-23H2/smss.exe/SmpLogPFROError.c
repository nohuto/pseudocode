/*
 * XREFs of SmpLogPFROError
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfExW
 *     SmpGetTime
 */

bool __fastcall SmpLogPFROError(__int64 a1, const wchar_t *a2, __int64 a3, LARGE_INTEGER *a4)
{
  int v4; // r15d
  ULONG v7; // ebx
  NTSTATUS v9; // eax
  HANDLE v10; // rcx
  const wchar_t *v11; // r11
  wchar_t *v12; // rdi
  __int64 ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG CreateDisposition[2]; // [rsp+38h] [rbp-C8h]
  ULONG CreateOptions[2]; // [rsp+40h] [rbp-C0h]
  PVOID EaBuffer; // [rsp+48h] [rbp-B8h]
  __int64 EaLength; // [rsp+50h] [rbp-B0h]
  size_t pcbRemaining; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE FileInformation[8]; // [rsp+D8h] [rbp-28h] BYREF
  size_t v23; // [rsp+E0h] [rbp-20h]
  wchar_t pszDest[256]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = a3;
  v7 = 48;
  if ( !SmpLogFileHandle )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)L"(*";
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtCreateFile(
           &SmpLogFileHandle,
           0x120002u,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           0,
           FILE_OPEN_IF,
           FILE_SEQUENTIAL_ONLY|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0) < 0 )
    {
LABEL_3:
      SmpLogFileHandle = 0LL;
      return 0;
    }
    v9 = NtQueryInformationFile(SmpLogFileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v10 = SmpLogFileHandle;
    if ( v9 < 0 )
    {
LABEL_5:
      NtClose(v10);
      goto LABEL_3;
    }
    pcbRemaining = v23;
    if ( NtSetInformationFile(SmpLogFileHandle, &IoStatusBlock, &pcbRemaining, 8u, FilePositionInformation) < 0 )
    {
      v10 = SmpLogFileHandle;
      goto LABEL_5;
    }
  }
  SmpGetTime(&TimeFields, (__int64)a2, a3, a4);
  v11 = L"$&";
  v12 = pszDest;
  if ( *a2 )
  {
    v11 = a2;
  }
  LODWORD(EaLength) = TimeFields.Minute;
  LODWORD(EaBuffer) = TimeFields.Hour;
  CreateOptions[0] = TimeFields.Year;
  CreateDisposition[0] = TimeFields.Day;
  LODWORD(ShareAccess) = TimeFields.Month;
  if ( RtlStringCbPrintfExW(
         pszDest,
         0x200uLL,
         0LL,
         &pcbRemaining,
         0,
         L"%d/%d/%d %d:%d:%d - PFRO Error: %wZ, %wZ, 0x%x\r\n",
         ShareAccess,
         *(_QWORD *)CreateDisposition,
         *(_QWORD *)CreateOptions,
         EaBuffer,
         EaLength,
         TimeFields.Second,
         a1,
         v11,
         v4) >= 0 )
  {
    v7 = 512 - pcbRemaining;
  }
  else
  {
    v12 = L"Error logging PFRO error";
  }
  return NtWriteFile(SmpLogFileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, v12, v7, 0LL, 0LL) >= 0;
}
