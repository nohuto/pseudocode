/*
 * XREFs of AuthzBasepEqualUnicodeStringCaseSensitive
 * Callers:
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepFindSecurityAttribute
 * Callees:
 *     memcmp
 */

bool __fastcall AuthzBasepEqualUnicodeStringCaseSensitive(const void **a1, UNICODE_STRING *a2)
{
  return *(_WORD *)a1 == a2->Length && memcmp(a1[1], a2->Buffer, *(unsigned __int16 *)a1) == 0;
}
