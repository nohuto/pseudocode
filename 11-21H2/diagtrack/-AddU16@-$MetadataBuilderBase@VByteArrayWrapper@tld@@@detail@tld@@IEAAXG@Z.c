/*
 * XREFs of ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x18020B814
 * Callers:
 *     ??$Begin@_W@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z @ 0x18020AB80 (--$Begin@_W@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18020B7CC (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 * Callees:
 *     ?push_back@ByteArrayWrapper@tld@@QEAAXE@Z @ 0x18020C6D8 (-push_back@ByteArrayWrapper@tld@@QEAAXE@Z.c)
 */

void __fastcall tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(
        tld::ByteArrayWrapper **a1,
        unsigned __int8 a2)
{
  tld::ByteArrayWrapper **v2; // r10
  unsigned __int8 v3; // r9^1

  tld::ByteArrayWrapper::push_back(*a1, a2);
  tld::ByteArrayWrapper::push_back(*v2, v3);
}
