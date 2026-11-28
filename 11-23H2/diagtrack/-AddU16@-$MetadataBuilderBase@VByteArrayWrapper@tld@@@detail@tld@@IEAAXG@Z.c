/*
 * XREFs of ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x1802148DC
 * Callers:
 *     ??$Begin@_W@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z @ 0x180213AC8 (--$Begin@_W@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18021486C (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(__int64 *a1, __int16 a2)
{
  __int64 *v2; // r9
  char v3; // r10^1
  unsigned int v4; // eax
  __int64 *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rcx

  v2 = (__int64 *)*a1;
  v3 = HIBYTE(a2);
  v4 = *(_DWORD *)(*a1 + 12);
  if ( v4 < *(_DWORD *)(*a1 + 8) )
    *(_BYTE *)(v4 + *v2) = a2;
  ++*((_DWORD *)v2 + 3);
  v5 = (__int64 *)*a1;
  result = *(unsigned int *)(*a1 + 12);
  if ( (unsigned int)result < *(_DWORD *)(*a1 + 8) )
  {
    v7 = (unsigned int)result;
    result = *v5;
    *(_BYTE *)(v7 + *v5) = v3;
  }
  ++*((_DWORD *)v5 + 3);
  return result;
}
