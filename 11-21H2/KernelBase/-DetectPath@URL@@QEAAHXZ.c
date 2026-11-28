/*
 * XREFs of ?DetectPath@URL@@QEAAHXZ @ 0x18003B110
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003ABE8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18003C660 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectPath(const unsigned __int16 **this)
{
  URL *v1; // r9
  unsigned int v2; // ebx

  v2 = 0;
  if ( *URL::NextChar((URL *)this, this[1]) )
    return (unsigned int)URL::DetectSymbols(v1, 0x3Fu, 0x23u, (unsigned __int16)v1) == 0;
  return v2;
}
