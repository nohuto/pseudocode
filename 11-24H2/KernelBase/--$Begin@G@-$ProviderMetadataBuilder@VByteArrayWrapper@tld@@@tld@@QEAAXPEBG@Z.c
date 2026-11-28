/*
 * XREFs of ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z @ 0x18011E284
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x18011E2AC (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x18011E5FC (-AddU16@-$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z.c)
 */

__int64 __fastcall tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<unsigned short>(__int64 a1)
{
  _QWORD *v1; // r11

  *(_DWORD *)(*(_QWORD *)a1 + 12LL) = 0;
  tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(a1, 0LL);
  return tld::PushBackAsUtf8<tld::ByteArrayWrapper>(*v1);
}
