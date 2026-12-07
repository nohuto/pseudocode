/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@@Details@23@UIWeakReferenceSource@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@89Windows@@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@CLaunchActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@789@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsWithPrelaunchAndViewIdBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::CanCastTo(
        __int64 a1,
        struct _GUID *a2)
{
  __int64 v4; // r8
  unsigned int CanCastTo; // r9d
  BOOL IsEqualGUID; // eax
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  __int64 v9; // rax
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r10
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // r10
  unsigned int v16; // r11d

  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastTo(
                a1,
                a2);
  if ( CanCastTo == -2147467262 )
  {
    IsEqualGUID = InlineIsEqualGUID(a2, &GUID_0c44717b_19f7_48d6_b046_cf22826eaa74, v4, 2147500034LL);
    CanCastTo = 0;
    if ( IsEqualGUID )
    {
      v9 = a1 + 216;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046, v8, 0LL)
        || InlineIsEqualGUID(v10, &GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52)
        || InlineIsEqualGUID(v13, &GUID_0fd37ebc_9dc9_46b5_9ace_bd95d4565345) )
      {
        *v11 = v12;
        return CanCastTo;
      }
      if ( !InlineIsEqualGUID(v14, &GUID_2132b005_c604_4354_85bd_8f2e24181b0c) )
      {
        return v16;
      }
      v9 = v15 + 8;
    }
    *v8 = v9;
  }
  return CanCastTo;
}
