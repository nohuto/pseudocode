/*
 * XREFs of ?WerpStringIsValidXmlElementName@@YAHPEBG@Z @ 0x18002CEE4
 * Callers:
 *     WerpRegisterMetadata @ 0x18002B2EC (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpStringOnlyContainsChars@@YAHPEBG0@Z @ 0x18002CF6C (-WerpStringOnlyContainsChars@@YAHPEBG0@Z.c)
 */

_BOOL8 __fastcall WerpStringIsValidXmlElementName(const unsigned __int16 *a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( a1[v1] );
  return (_DWORD)v1
      && !wcscspn(a1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_")
      && (unsigned int)WerpStringOnlyContainsChars(
                         a1,
                         L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_.")
      && _wcsnicmp(a1, L"XML", 3uLL);
}
