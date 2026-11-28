/*
 * XREFs of ?push_back@ByteArrayWrapper@tld@@QEAAXE@Z @ 0x18020C6D8
 * Callers:
 *     ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z @ 0x18020AEAC (--$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18020B7CC (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 *     ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x18020B814 (-AddU16@-$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::ByteArrayWrapper::push_back(tld::ByteArrayWrapper *this, char a2)
{
  unsigned int v2; // eax

  v2 = *((_DWORD *)this + 3);
  if ( v2 < *((_DWORD *)this + 2) )
  {
    *(_BYTE *)(v2 + *(_QWORD *)this) = a2;
    v2 = *((_DWORD *)this + 3);
  }
  *((_DWORD *)this + 3) = v2 + 1;
}
