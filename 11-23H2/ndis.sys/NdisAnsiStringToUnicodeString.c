/*
 * XREFs of NdisAnsiStringToUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NdisAnsiStringToUnicodeString(UNICODE_STRING *a1, STRING *a2)
{
  return RtlAnsiStringToUnicodeString(a1, a2, 0);
}
