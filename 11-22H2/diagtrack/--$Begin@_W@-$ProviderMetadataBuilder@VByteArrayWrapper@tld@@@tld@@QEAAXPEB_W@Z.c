/*
 * XREFs of ??$Begin@_W@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z @ 0x180214C08
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x180214C38 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x180215A1C (-AddU16@-$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z.c)
 */

__int64 __fastcall tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<wchar_t>(_QWORD *a1)
{
  __int64 v2; // r11

  *(_DWORD *)(*a1 + 12LL) = 0;
  tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(a1, 0LL);
  return tld::PushBackAsUtf8<tld::ByteArrayWrapper>(*a1, v2);
}
