/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x18005BA84
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BA14 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005C64C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180023468 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800245F0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800246E8 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     PathIsUNCW @ 0x180026B30 (PathIsUNCW.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18005BAE4 (-IsDosDrive@@YAHPEBG@Z.c)
 */

unsigned __int16 *__fastcall FindDosPath(unsigned __int16 *a1)
{
  unsigned __int16 *SchemeW; // rax
  unsigned int *v3; // r8
  int v5; // eax
  unsigned __int64 v6; // rbx
  unsigned __int16 *nChar; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&nChar, 0);
  if ( !SchemeW || (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, (int)nChar, v3) != 9 )
    return 0LL;
  nChar = &a1[(unsigned int)nChar + 1];
  v5 = CountSlashes((const unsigned __int16 **)&nChar);
  if ( v5 != 2 )
  {
    if ( v5 == 4 )
      return nChar - 1;
    return 0LL;
  }
  v6 = (unsigned __int64)(nChar + 1);
  return (unsigned __int16 *)(v6 & -(__int64)((unsigned int)IsDosDrive(nChar + 1) != 0));
}
