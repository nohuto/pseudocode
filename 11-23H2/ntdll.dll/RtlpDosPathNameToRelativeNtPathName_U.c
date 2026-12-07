/*
 * XREFs of RtlpDosPathNameToRelativeNtPathName_U
 * Callers:
 *     EtwpCreateFile
 *     LdrpCnvrtShortToLongFileName
 *     LdrpMapResourceFile
 *     RtlDosLongPathNameToNtPathName_U_WithStatus
 *     RtlDosLongPathNameToRelativeNtPathName_U_WithStatus
 *     RtlDosPathNameToNtPathName_U
 *     RtlDosPathNameToNtPathName_U_WithStatus
 *     RtlDosPathNameToRelativeNtPathName_U
 *     RtlGetImageFileMachines
 * Callees:
 *     RtlInitUnicodeStringEx
 *     RtlpDosPathNameToRelativeNtPathName
 */

NTSTATUS __fastcall RtlpDosPathNameToRelativeNtPathName_U(
        int a1,
        const WCHAR *a2,
        _UNICODE_STRING *a3,
        _QWORD *a4,
        __int64 a5)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    return RtlpDosPathNameToRelativeNtPathName(a1, &DestinationString, 0LL, a3, 0LL, a4, a5);
  }
  return result;
}
