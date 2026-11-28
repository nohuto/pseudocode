/*
 * XREFs of WerpStringOnlyContainsChars @ 0x180064FC8
 * Callers:
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerpStringIsValidXmlElementName @ 0x180064F44 (WerpStringIsValidXmlElementName.c)
 * Callees:
 *     <none>
 */

bool WerpStringOnlyContainsChars(const wchar_t *a1, const wchar_t *a2, ...)
{
  size_t v3; // rax
  __int64 v4; // rdx

  v3 = wcsspn(a1, a2);
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  return v3 == v4;
}
