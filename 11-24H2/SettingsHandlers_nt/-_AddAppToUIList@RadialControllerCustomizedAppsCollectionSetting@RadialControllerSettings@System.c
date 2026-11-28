/*
 * XREFs of ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x18023CCB4
 * Callers:
 *     ?HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x18023AF10 (-HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sys.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C9A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002E43C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180087B9C (-InternalRelease@-$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Micros.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18008AA08 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1802388CC (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 *     ?_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@PEA_N@Z @ 0x18023D4A4 (-_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Syst.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_AddAppToUIList(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  unsigned __int128 v2; // rdi
  int AppUIIndex; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char v6; // bl
  int v7; // eax
  __int64 v8; // rdx
  struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v9; // rdi
  __int64 (__fastcall *v10)(char *, GUID *, volatile signed __int32 **); // rbx
  __int64 v12; // rbx
  BOOL v13; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v15; // [rsp+50h] [rbp+20h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp+28h] BYREF

  v2 = __PAIR128__((unsigned __int64)this, (unsigned __int64)a2);
  v13 = *((_QWORD *)this + 30) != 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x9Du,
    "_AddAppToUIList: notNull=%d, appId=%ws",
    v13,
    *((_QWORD *)a2 + 1));
  if ( *(_QWORD *)(*((_QWORD *)&v2 + 1) + 240LL) )
  {
    v16 = 0LL;
    LOBYTE(v15) = 0;
    AppUIIndex = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_TryGetAppUIIndex(
                   *((SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting **)&v2
                   + 1),
                   (struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *)v2,
                   (bool *)&v15);
    v4 = AppUIIndex;
    if ( AppUIIndex < 0 )
    {
      v5 = 164LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)AppUIIndex);
      goto LABEL_14;
    }
    v6 = (char)v15;
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      "na",
      0xA6u,
      "_AddAppToUIList: found=%d, index=%d",
      (unsigned __int8)v15,
      *(_DWORD *)(v2 + 52));
    if ( v6 )
    {
      v12 = *(_QWORD *)(*((_QWORD *)&v2 + 1) + 240LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      AppUIIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                     v12,
                     *(_DWORD *)(v2 + 52),
                     &v16);
      v4 = AppUIIndex;
      if ( AppUIIndex < 0 )
      {
        v5 = 176LL;
        goto LABEL_13;
      }
      AppUIIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                     *(_QWORD *)(*((_QWORD *)&v2 + 1) + 240LL),
                     *(_DWORD *)(v2 + 52),
                     0);
      v4 = AppUIIndex;
      if ( AppUIIndex < 0 )
      {
        v5 = 177LL;
        goto LABEL_13;
      }
    }
    else
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&v15);
      v7 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateInstance(
             (struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *)v2,
             &v15);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 171LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&v15);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        return v4;
      }
      v9 = v15;
      v10 = (__int64 (__fastcall *)(char *, GUID *, volatile signed __int32 **))**((_QWORD **)v15 + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v7 = v10((char *)v9 + 32, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v16);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 172LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&v15);
    }
    AppUIIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *(_QWORD *)(*((_QWORD *)&v2 + 1) + 240LL),
                   0,
                   v16,
                   1);
    v4 = AppUIIndex;
    if ( AppUIIndex < 0 )
    {
      v5 = 180LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  return 0LL;
}
