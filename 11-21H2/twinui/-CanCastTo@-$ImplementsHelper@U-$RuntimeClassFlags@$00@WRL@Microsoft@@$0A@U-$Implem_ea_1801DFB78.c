/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIWeakReferenceSource@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801DFB78
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1B80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_1801E1B80.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  const GUID *v10; // rcx

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v6 = 0;
  if ( IsEqualGUID )
    goto LABEL_5;
  if ( !InlineIsEqualGUID(v3, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    if ( !InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      if ( !InlineIsEqualGUID(v10, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
        return (unsigned int)-2147467262;
      goto LABEL_3;
    }
LABEL_5:
    *v4 = v5;
    return v6;
  }
LABEL_3:
  *v8 = v9 + 8;
  return v6;
}
