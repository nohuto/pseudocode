/*
 * XREFs of _RtlpMuiRegInitPartialLanguage
 * Callers:
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _RtlpMuiRegPopulateBaseLanguages
 */

__int64 __fastcall RtlpMuiRegInitPartialLanguage(__int64 a1, __int64 a2, _WORD *a3)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( !a1 || !a2 || !a3 || (*(_BYTE *)a3 & 2) == 0 )
  {
    return 3221225485LL;
  }
  if ( RtlpMuiRegPopulateBaseLanguages(a1, a2, a3, (__int64)&v5) < 0 )
  {
    *a3 |= 0x1000u;
  }
  if ( !v5 )
  {
    *a3 |= 0x1000u;
  }
  return 0LL;
}
