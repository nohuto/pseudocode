/*
 * XREFs of NlsCompareLocaleNames @ 0x18004DCA0
 * Callers:
 *     InsertLocaleHashNode @ 0x180036218 (InsertLocaleHashNode.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18008000C (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180080520 (GetTransientLCID.c)
 *     InsertSortHashNode @ 0x18008E49C (InsertSortHashNode.c)
 *     DeriveReadingLayout @ 0x180103A64 (DeriveReadingLayout.c)
 *     NlsUpdateLocale @ 0x180104C60 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x18010B754 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareLocaleNames(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // r9
  unsigned __int16 v8; // r11
  unsigned __int16 v9; // dx
  unsigned int v10; // edx
  __int64 result; // rax

  for ( ; a3 > 0; ++a2 )
  {
    v6 = *a1;
    if ( !*a1 )
      break;
    v7 = *a2;
    if ( !*a2 )
      break;
    v8 = v6 | 0x20;
    if ( (unsigned __int16)(v6 - 65) > 0x19u )
      v8 = *a1;
    v9 = v7 | 0x20;
    if ( (unsigned __int16)(v7 - 65) > 0x19u )
      v9 = *a2;
    if ( v8 == 95 )
      v8 = 45;
    if ( v9 == 95 )
      v9 = 45;
    v10 = v8 - v9;
    if ( v10 )
      return v10;
    --a3;
    ++a1;
  }
  if ( !a4 && !a3 || !*a1 && !*a2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( *a1 )
    return 1LL;
  return result;
}
