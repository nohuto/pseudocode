/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801D674C
 * Callers:
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801D3FC8 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D9750 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r11
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r11
  __int64 result; // rax
  const GUID *v15; // rcx

  if ( InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    goto LABEL_11;
  if ( InlineIsEqualGUID(v2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
LABEL_3:
    *v6 = v7 + 8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
  {
    *v9 = v10;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v8, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
  {
    *v12 = v13 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046) )
    {
LABEL_11:
      *v3 = v4;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v15, &GUID_290b2e5f_e401_48dd_a86b_694d4839f734) )
      goto LABEL_3;
    return 2147500034LL;
  }
  return result;
}
