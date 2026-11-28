/*
 * XREFs of NlsCompareLocaleNames @ 0x180096B10
 * Callers:
 *     ValidateLocaleFile @ 0x180096138 (ValidateLocaleFile.c)
 *     NlsUpdateLocale @ 0x1800B5920 (NlsUpdateLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7ECC (MakeConstructedLocaleFromHashNode.c)
 *     GetReadingLayoutFromStringMatch @ 0x1801337A0 (GetReadingLayoutFromStringMatch.c)
 *     Internal_EnumSystemCodePages @ 0x180134720 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareLocaleNames(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  __int64 result; // rax
  unsigned __int16 v6; // r10
  unsigned __int16 v7; // r9
  unsigned int v8; // r9d

  while ( a3 > 0 )
  {
    v6 = *a1;
    if ( !*a1 )
      break;
    v7 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      v7 |= 0x20u;
    if ( v6 == 95 )
      v6 = 45;
    if ( v7 == 95 )
      v7 = 45;
    v8 = v6 - v7;
    if ( v8 )
      return v8;
    --a3;
    ++a1;
    ++a2;
  }
  if ( !a4 && !a3 || !*a1 && !*a2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( *a1 )
    return 1LL;
  return result;
}
