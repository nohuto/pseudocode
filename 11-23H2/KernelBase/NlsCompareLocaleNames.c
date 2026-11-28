/*
 * XREFs of NlsCompareLocaleNames @ 0x1800365C0
 * Callers:
 *     InsertSortHashNode @ 0x1800118D4 (InsertSortHashNode.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     InsertLocaleHashNode @ 0x180040AC4 (InsertLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180081B10 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180081C48 (GetTransientLCID.c)
 *     DeriveReadingLayout @ 0x1801364D8 (DeriveReadingLayout.c)
 *     NlsUpdateLocale @ 0x180137750 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x18013E538 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareLocaleNames(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // dx
  __int64 result; // rax

  for ( ; a3 > 0; ++a2 )
  {
    v7 = *a1;
    if ( !*a1 )
      break;
    v8 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      v7 |= 0x20u;
    v9 = v8 | 0x20;
    if ( (unsigned __int16)(v8 - 65) > 0x19u )
      v9 = *a2;
    if ( v7 == 95 )
      v7 = 45;
    if ( v9 == 95 )
      v9 = 45;
    result = v7 - (unsigned int)v9;
    if ( (_DWORD)result )
      return result;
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
