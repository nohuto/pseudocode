/*
 * XREFs of ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x1802149E8
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x180213AF8 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1801EFA98 (-MetadataFree@Provider@tld@@CAXPEAE@Z.c)
 */

void __fastcall tld::Provider::InitFail(unsigned __int8 **this, int a2)
{
  tld::Provider::MetadataFree(this[4]);
  *((_DWORD *)this + 1) = a2;
  this[4] = (unsigned __int8 *)&unk_1803AF4A4;
}
