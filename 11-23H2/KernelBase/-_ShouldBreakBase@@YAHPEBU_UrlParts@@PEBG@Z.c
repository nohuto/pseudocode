/*
 * XREFs of ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800231F4
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800230C8 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180023468 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800245F0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 */

__int64 __fastcall _ShouldBreakBase(const struct _UrlParts *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  const WCHAR *SchemeW; // rax
  unsigned int *v6; // r8
  unsigned int nChar; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    return 0LL;
  if ( !*((_QWORD *)a1 + 1) )
    return 1LL;
  SchemeW = FindSchemeW(a2, &nChar, 0);
  if ( !SchemeW )
    return 0LL;
  LOBYTE(v2) = *((_DWORD *)a1 + 4) == GetSchemeTypeAndFlagsW(SchemeW, nChar, v6);
  return v2;
}
