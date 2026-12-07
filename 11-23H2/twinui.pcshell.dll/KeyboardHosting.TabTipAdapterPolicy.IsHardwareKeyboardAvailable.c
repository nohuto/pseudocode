/*
 * XREFs of ?IsHardwareKeyboardAvailable@TabTipAdapterPolicy@KeyboardHosting@@AEBA_NXZ
 * Callers:
 *     ?GetShellState@TabTipAdapterPolicy@KeyboardHosting@@UEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE1PEAW4CoreKeyboardModality@45678@PEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@8@@Z
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 */

char __fastcall KeyboardHosting::TabTipAdapterPolicy::IsHardwareKeyboardAvailable(
        KeyboardHosting::TabTipAdapterPolicy *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char IsEnabled; // al
  char v6; // r8
  bool v7; // dl
  char result; // al

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v6 = 0;
  v7 = IsEnabled != 0;
  result = *((_BYTE *)this + 602);
  if ( !v7 )
  {
    if ( result || *((_BYTE *)this + 604) )
    {
      return 1;
    }
    return v6;
  }
  return result;
}
