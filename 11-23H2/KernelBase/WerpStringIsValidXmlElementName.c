/*
 * XREFs of WerpStringIsValidXmlElementName @ 0x180064F44
 * Callers:
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 * Callees:
 *     WerpStringOnlyContainsChars @ 0x180064FC8 (WerpStringOnlyContainsChars.c)
 */

__int64 __fastcall WerpStringIsValidXmlElementName(wchar_t *String1)
{
  __int64 v1; // rax
  unsigned int v3; // ebx

  v1 = -1LL;
  v3 = 0;
  do
    ++v1;
  while ( String1[v1] );
  if ( !(_DWORD)v1
    || wcscspn(String1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_")
    || !(unsigned int)WerpStringOnlyContainsChars(
                        String1,
                        L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_.") )
  {
    return 0LL;
  }
  LOBYTE(v3) = _wcsnicmp(String1, L"XML", 3uLL) != 0;
  return v3;
}
