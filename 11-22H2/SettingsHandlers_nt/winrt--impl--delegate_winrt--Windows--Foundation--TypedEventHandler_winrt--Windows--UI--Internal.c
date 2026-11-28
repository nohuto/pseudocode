/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke @ 0x180195A50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z @ 0x180190688 (--$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@-$CSingletonHelper@W4TouchKeyboardNotifi.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801935CC (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 *     ?IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x180195AC8 (-IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AE.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke(
        __int64 a1)
{
  SystemSettings::Personalization::InputProfileAvailabilityManager *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v5; // [rsp+48h] [rbp+20h] BYREF

  v1 = *(SystemSettings::Personalization::InputProfileAvailabilityManager **)(a1 + 8);
  try
  {
    *((_BYTE *)v1 + 40) = SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
                            v1,
                            L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411F-A5AC-CA038EC515D7}");
    *((_BYTE *)v1 + 41) = SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
                            v1,
                            L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}");
    v4 = 4;
    v5 = &v4;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
      (__int64)&SystemSettings::Personalization::g_touchKeyboardSingleton,
      &v5);
    v4 = 26;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
      v2,
      &v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v4);
  }
  return result;
}
