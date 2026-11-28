/*
 * XREFs of ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x18020B8D8
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x18020ABB0 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1801E3FF4 (-MetadataFree@Provider@tld@@CAXPEAE@Z.c)
 */

void __fastcall tld::Provider::InitFail(unsigned __int8 **this, int a2)
{
  tld::Provider::MetadataFree(this[4]);
  *((_DWORD *)this + 1) = a2;
  this[4] = (unsigned __int8 *)&unk_18036F194;
}
