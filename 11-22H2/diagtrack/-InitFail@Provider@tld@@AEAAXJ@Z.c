/*
 * XREFs of ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x180215B28
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x180214C38 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1801F0BCC (-MetadataFree@Provider@tld@@CAXPEAE@Z.c)
 */

void __fastcall tld::Provider::InitFail(unsigned __int8 **this, int a2)
{
  tld::Provider::MetadataFree(this[4]);
  *((_DWORD *)this + 1) = a2;
  this[4] = (unsigned __int8 *)&unk_1803B1478;
}
