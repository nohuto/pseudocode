/*
 * XREFs of ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18020B7CC
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x18020ABB0 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x18020B814 (-AddU16@-$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z.c)
 *     ?push_back@ByteArrayWrapper@tld@@QEAAXE@Z @ 0x18020C6D8 (-push_back@ByteArrayWrapper@tld@@QEAAXE@Z.c)
 */

void __fastcall tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(tld::ByteArrayWrapper **a1)
{
  unsigned __int8 *v2; // r11
  __int64 v3; // r11
  __int64 v4; // r9

  tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(a1, 19LL);
  tld::ByteArrayWrapper::push_back(*a1, 1u);
  do
  {
    tld::ByteArrayWrapper::push_back(*a1, *v2);
    v2 = (unsigned __int8 *)(v3 + 1);
  }
  while ( v4 != 1 );
}
