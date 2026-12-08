/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z
 * Callees:
 *     ??$Make@VLockScreenStatusApp@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusApp@Personalization@SystemSettings@@@12@XZ
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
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
  SystemSettings::Personalization::LockScreenStatusApp *v11; // rdi
  WCHAR *StringRawBuffer; // rax
  wchar_t *v13; // rbx
  void **v14; // rax
  unsigned __int16 **v15; // r8
  int v16; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v17; // rax
  SystemSettings::Personalization::LockScreenStatusApp *v19; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v20; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v21; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v22; // [rsp+38h] [rbp-38h] BYREF
  struct _SP_DEVINFO_DATA v23; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v20 = a1;
  v22 = a2;
  v21 = a3;
  *a6 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusApp,>(&v19);
  if ( v19 )
  {
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v19 + 29, &v20);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v19 + 30, &v22);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v19 + 31, &v21);
    *((struct _GUID *)v19 + 16) = *a4;
    v11 = v19;
    if ( *((struct lockframework::ILockScreenSettingsTileData **)v19 + 34) != a5 )
    {
      if ( a5 )
      {
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)a5 + 8LL))(a5);
      }
      v21 = (HSTRING)*((_QWORD *)v11 + 34);
      *((_QWORD *)v11 + 34) = a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetImpl'::`2'::impl) )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
      std::wstring::wstring(&v23, StringRawBuffer);
      if ( (std::wstring::find(&v23, L"MicrosoftWindows.Dashboard") != -1
         || std::wstring::find(&v23, L"MicrosoftWindows.Client.WebExperience") != -1)
        && std::wstring::find(&v23, L"cw5n1h2txyewy") != -1 )
      {
        v13 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsMoniker";
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetImpl'::`2'::impl) )
        {
          v13 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsWeatherMoniker";
        }
        v20 = 0LL;
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v20);
        if ( (int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v13, (char **)v14, v15) >= 0 )
        {
          v21 = v20;
          Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)v19 + 29, (const WCHAR **)&v21);
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v20);
      }
      std::wstring::_Tidy_deallocate((void **)&v23);
    }
    v16 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(v19);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v17 = v19;
      v19 = 0LL;
      *a6 = v17;
      v8 = 0;
      goto LABEL_21;
    }
    v9 = (unsigned int)v16;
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
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v8;
}
