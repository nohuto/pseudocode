/*
 * XREFs of GetTransientLCID @ 0x180080520
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800360EC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18008000C (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x18004DCA0 (NlsCompareLocaleNames.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  unsigned int v2; // ecx

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientRoot, 85, 1) )
    return (unsigned int)g_lcidTransientRoot;
  v2 = dword_1803383A0;
  if ( (unsigned int)dword_1803383A0 > 0x4C00 )
    return 3072;
  else
    dword_1803383A0 += 1024;
  return v2;
}
