/*
 * XREFs of RtlDosPathNameToNtPathName_U
 * Callers:
 *     LdrpResValidateFilePath
 * Callees:
 *     RtlpDosPathNameToRelativeNtPathName_U
 */

BOOLEAN RtlDosPathNameToNtPathName_U(
        PCWSTR DosFileName,
        PUNICODE_STRING NtFileName,
        PWSTR *FilePart,
        PRTL_RELATIVE_NAME_U RelativeName)
{
  return RtlpDosPathNameToRelativeNtPathName_U(0, DosFileName, NtFileName, FilePart, (__int64)RelativeName) >= 0;
}
