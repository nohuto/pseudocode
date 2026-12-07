/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z
 * Callees:
 *     ??$Make@VLockScreenStatusApp@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusApp@Personalization@SystemSettings@@@12@XZ
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@QEAAAEAV012@PEAUILockScreenSettingsTileData@lockframework@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        HSTRING a3,
        struct _GUID *a4,
        struct lockframework::ILockScreenSettingsTileData *a5,
        struct SystemSettings::Personalization::LockScreenStatusApp **a6)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  WCHAR *StringRawBuffer; // rax
  WCHAR *v12; // rbx
  unsigned __int16 **v13; // r8
  int v14; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v15; // rax
  SystemSettings::Personalization::LockScreenStatusApp *v17; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v19; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v20; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v21[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v18 = a1;
  v20 = a2;
  v19 = a3;
  *a6 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusApp,>(&v17);
  if ( v17 )
  {
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v17 + 29, &v18);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v17 + 30, &v20);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v17 + 31, &v19);
    *((struct _GUID *)v17 + 16) = *a4;
    Microsoft::WRL::ComPtr<lockframework::ILockScreenSettingsTileData>::operator=((__int64 *)v17 + 34, (__int64)a5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetImpl'::`2'::impl) )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
      std::wstring::wstring((__int64)v21, StringRawBuffer);
      if ( (std::wstring::find(v21, L"MicrosoftWindows.Dashboard") != -1
         || std::wstring::find(v21, L"MicrosoftWindows.Client.WebExperience") != -1)
        && std::wstring::find(v21, L"cw5n1h2txyewy") != -1 )
      {
        v12 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsMoniker";
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetImpl'::`2'::impl) )
        {
          v12 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsWeatherMoniker";
        }
        v18 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v18,
          0LL);
        if ( (int)SystemSettings::DataModel::GetResourceStringById(v12, (char **)&v18, v13) >= 0 )
        {
          v19 = v18;
          Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)v17 + 29, (const unsigned __int16 **)&v19);
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v18);
      }
      std::wstring::_Tidy_deallocate((__int64)v21);
    }
    v14 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(v17);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v15 = v17;
      v17 = 0LL;
      *a6 = v15;
      v8 = 0;
      goto LABEL_17;
    }
    v9 = (unsigned int)v14;
    v10 = 106LL;
  }
  else
  {
    v8 = -2147024882;
    v9 = 2147942414LL;
    v10 = 70LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v9);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v8;
}
