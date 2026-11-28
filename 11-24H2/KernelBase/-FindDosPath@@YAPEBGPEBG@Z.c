/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002E798
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180112CEC (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002DAF0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     PathIsUNCW @ 0x18002E890 (PathIsUNCW.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x1800E4868 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800ECF44 (-CountSlashes@@YAKPEAPEBG@Z.c)
 */

unsigned __int16 *__fastcall FindDosPath(wint_t *pszStr1)
{
  wint_t *v2; // rcx
  unsigned int i; // edi
  int v4; // eax
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx
  unsigned __int16 *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( iswalpha(*pszStr1) && pszStr1[1] == 58 || PathIsUNCW(pszStr1) )
    return pszStr1;
  v2 = pszStr1;
  for ( i = 0; ; ++i )
  {
    if ( !*v2 )
      return 0LL;
    if ( *v2 == 58 )
      break;
    if ( (*v2 & 0xFF80) != 0 )
      return 0LL;
    if ( (unsigned __int16)(*(char *)v2 - 32) > 0x5Fu
      || (v4 = 1, (byte_1802A5AB0[2 * (unsigned __int16)*(char *)v2 - 64] & 5) == 0) )
    {
      v4 = 0;
    }
    if ( !v4 )
      return 0LL;
    ++v2;
  }
  if ( i <= 1 || (unsigned int)GetSchemeTypeAndFlagsW(pszStr1, i, 0LL) != 9 )
    return 0LL;
  v8 = &pszStr1[i + 1];
  v6 = CountSlashes((const unsigned __int16 **)&v8);
  if ( v6 != 2 )
  {
    if ( v6 == 4 )
      return v8 - 1;
    return 0LL;
  }
  v7 = (unsigned __int64)(v8 + 1);
  return (unsigned __int16 *)(v7 & -(__int64)((unsigned int)IsDosDrive(v8 + 1) != 0));
}
