/*
 * XREFs of NlsConvertIntegerToHexStringW @ 0x18003C224
 * Callers:
 *     SetThreadUILanguage @ 0x18003C100 (SetThreadUILanguage.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall NlsConvertIntegerToHexStringW(unsigned int a1, __int64 a2, unsigned __int64 a3)
{
  _WORD *i; // rdx

  if ( !a3 )
    return 0LL;
  *(_WORD *)(a3 + 8) = 0;
  for ( i = (_WORD *)(a3 + 6); (unsigned __int64)i >= a3; --i )
  {
    *i = (a1 & 0xF) + ((a1 & 0xF) < 0xA ? 48 : 55);
    a1 >>= 4;
  }
  return !a1;
}
