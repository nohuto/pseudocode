/*
 * XREFs of RtlDosPathNameToNtPathName_U_WithStatus
 * Callers:
 *     <none>
 * Callees:
 *     RtlpDosPathNameToRelativeNtPathName_U
 */

NTSTATUS RtlDosPathNameToNtPathName_U_WithStatus(
        PCWSTR DosFileName,
        PUNICODE_STRING NtFileName,
        PWSTR *FilePart,
        PRTL_RELATIVE_NAME_U RelativeName)
{
  return RtlpDosPathNameToRelativeNtPathName_U(0, DosFileName, NtFileName, FilePart, (__int64)RelativeName);
}
