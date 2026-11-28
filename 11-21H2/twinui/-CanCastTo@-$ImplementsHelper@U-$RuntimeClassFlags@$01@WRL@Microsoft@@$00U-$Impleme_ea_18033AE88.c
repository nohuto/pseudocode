/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UIPickerInternal@@UIEnumerationBlockOptions@@@WRL@Microsoft@@@Details@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18033AE88
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@UIPickerController@@UIAppInstanceViewCache@@@WRL@Microsoft@@@Details@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UIPickerInternal@@UIEnumerationBlockOptions@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800EC9D6 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@U-$.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18033AF34 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UISortHintProvider@@UIA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 result; // rax
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r11
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r11
  const GUID *v12; // rcx
  __int64 v13; // r9

  if ( InlineIsEqualGUID(a2, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad) )
    goto LABEL_2;
  if ( InlineIsEqualGUID(v2, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9) )
  {
    *v7 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v6, &GUID_e9faf793_31c2_406a_8096_da07bf7de0a4) )
  {
    *v10 = v11 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v9, &GUID_1bb12a62_2ad8_432b_8ccf_0c2c52afcd5b)
      || InlineIsEqualGUID(v12, &GUID_b755e6e0_b048_49cc_8911_11a041216f5f) )
    {
LABEL_2:
      *v3 = v4;
      return 0LL;
    }
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISortHintProvider,IApplicationHost,IPickerPrivate>::CanCastTo(
               v4 + 8,
               v13);
    if ( (_DWORD)result == -2147467262 )
      return 2147500034LL;
  }
  return result;
}
