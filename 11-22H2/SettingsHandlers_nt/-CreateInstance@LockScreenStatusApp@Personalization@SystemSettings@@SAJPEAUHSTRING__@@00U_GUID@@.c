/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180123674
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18012338C (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18005004C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010F46C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VLockScreenStatusApp@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusApp@Personalization@SystemSettings@@@12@XZ @ 0x18012262C (--$Make@VLockScreenStatusApp@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1801228C0 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??4?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@QEAAAEAV012@PEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x1801231E0 (--4-$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@QEAAAEAV012@PEAUILockScr.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x1801264F4 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NXZ @ 0x180126CCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCar_ea_180126CCC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NXZ @ 0x180126D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDee_ea_180126D88.c)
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
  PCWSTR StringRawBuffer; // rax
  wchar_t *v12; // rbx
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
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusApp,>((__int64 *)&v17);
  if ( v17 )
  {
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v17 + 29, &v18);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v17 + 30, &v20);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v17 + 31, &v19);
    *((struct _GUID *)v17 + 16) = *a4;
    Microsoft::WRL::ComPtr<lockframework::ILockScreenSettingsTileData>::operator=((__int64 *)v17 + 34, (__int64)a5);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetImpl'::`2'::impl) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      std::wstring::wstring(v21, (__int64)StringRawBuffer);
      if ( (std::wstring::find(v21, (__int64)L"MicrosoftWindows.Dashboard") != -1
         || std::wstring::find(v21, (__int64)L"MicrosoftWindows.Client.WebExperience") != -1)
        && std::wstring::find(v21, (__int64)L"cw5n1h2txyewy") != -1 )
      {
        v12 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsMoniker";
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetImpl'::`2'::impl) )
          v12 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsWeatherMoniker";
        v18 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v18,
          0LL);
        if ( (int)SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)v12,
                    (const unsigned __int16 *)&v18,
                    v13) >= 0 )
        {
          v19 = v18;
          Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)v17 + 29, (const WCHAR **)&v19);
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
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v9);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v8;
}
