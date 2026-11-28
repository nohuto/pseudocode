/*
 * XREFs of ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18003E164
 * Callers:
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x18003D61C (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     UrlIsW @ 0x18003DB00 (UrlIsW.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003DD88 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18006CD48 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     UrlGetLocationW @ 0x180100640 (UrlGetLocationW.c)
 * Callees:
 *     StrCmpNICW @ 0x18003BEC0 (StrCmpNICW.c)
 *     StrCmpNCW @ 0x18003E230 (StrCmpNCW.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsW(LPCWSTR pszStr1, int nChar, unsigned int *a3)
{
  __int64 v3; // rbx
  wchar_t **i; // rsi

  v3 = (unsigned int)g_iScheme;
  if ( nChar != *((_DWORD *)&off_1801F11E0 + 6 * (unsigned int)g_iScheme + 3)
    || StrCmpNCW(pszStr1, (&off_1801F11E0)[3 * (unsigned int)g_iScheme], nChar) )
  {
    v3 = 0LL;
    for ( i = &off_1801F11E0; nChar != *((_DWORD *)i + 3) || StrCmpNICW(pszStr1, *i, nChar); i += 3 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 0x18 )
      {
        if ( a3 )
          *a3 = 0;
        return 0LL;
      }
    }
  }
  if ( a3 )
    *a3 = (unsigned int)(&off_1801F11E0)[3 * v3 + 1];
  g_iScheme = v3;
  return *((unsigned int *)&off_1801F11E0 + 6 * v3 + 2);
}
