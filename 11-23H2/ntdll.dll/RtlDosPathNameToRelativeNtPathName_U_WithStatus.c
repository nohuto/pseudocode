/*
 * XREFs of RtlDosPathNameToRelativeNtPathName_U_WithStatus
 * Callers:
 *     <none>
 * Callees:
 *     RtlpDosPathNameToRelativeNtPathName
 */

NTSTATUS RtlDosPathNameToRelativeNtPathName_U_WithStatus(
        PCWSTR DosFileName,
        PUNICODE_STRING NtFileName,
        PWSTR *FilePart,
        PRTL_RELATIVE_NAME_U RelativeName)
{
  unsigned __int64 v4; // rax
  UNICODE_STRING v6; // [rsp+40h] [rbp-18h] BYREF

  v6.Buffer = (wchar_t *)DosFileName;
  *(_QWORD *)&v6.Length = 0LL;
  if ( !DosFileName )
  {
    return RtlpDosPathNameToRelativeNtPathName(2, &v6, 0LL, NtFileName, 0LL, FilePart, (__int64)RelativeName);
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( DosFileName[v4] );
  if ( v4 <= 0x7FFE )
  {
    v6.Length = 2 * v4;
    v6.MaximumLength = 2 * v4 + 2;
    return RtlpDosPathNameToRelativeNtPathName(2, &v6, 0LL, NtFileName, 0LL, FilePart, (__int64)RelativeName);
  }
  return STATUS_NAME_TOO_LONG;
}
