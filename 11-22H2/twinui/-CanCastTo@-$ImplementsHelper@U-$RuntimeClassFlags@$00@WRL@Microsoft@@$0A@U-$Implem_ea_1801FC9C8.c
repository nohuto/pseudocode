/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIWeakReferenceSource@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801FC9C8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FE9D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_1801FE9D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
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
  unsigned int v9; // r9d
  __int64 v10; // r10
  unsigned int v11; // eax
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // r10

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v6 = 0;
  if ( IsEqualGUID )
    goto LABEL_8;
  if ( InlineIsEqualGUID(v3, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    *v8 = v10 + 8;
    v11 = v9;
  }
  else
  {
    v11 = -2147467262;
  }
  if ( v11 != -2147467262 )
    return v11;
  if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
  {
LABEL_8:
    *v4 = v5;
    return v6;
  }
  if ( InlineIsEqualGUID(v12, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
    *v13 = v14 + 8;
  else
    return (unsigned int)-2147467262;
  return v6;
}
