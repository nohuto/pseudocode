/*
 * XREFs of ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801B5750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x1801B2420 (-DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJP.c)
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z @ 0x1801B3724 (-GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@System.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801BC52C (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1801C6F4C (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::SetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // edx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int ToolIdFromSettingItem; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rsi
  int v22; // edi
  int v23; // ebx
  const unsigned __int16 *v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // ebx
  const unsigned __int16 *v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v33; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v34; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // [rsp+38h] [rbp-19h] BYREF
  __int64 v39; // [rsp+40h] [rbp-11h] BYREF
  __int64 v40; // [rsp+48h] [rbp-9h] BYREF
  int *v41; // [rsp+50h] [rbp-1h] BYREF
  int v42; // [rsp+58h] [rbp+7h] BYREF
  __int128 v43; // [rsp+60h] [rbp+Fh]
  __int128 v44; // [rsp+70h] [rbp+1Fh]
  __int64 v45; // [rsp+80h] [rbp+2Fh]
  char v46; // [rsp+88h] [rbp+37h]
  int v47; // [rsp+8Ch] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  unsigned int v49; // [rsp+D0h] [rbp+7Fh] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2 )
  {
    v39 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v39);
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x279,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v8);
      v10 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return v9;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 96LL))(v39, &v49);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v12);
      v13 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v9;
    }
    v14 = v49;
    *((_DWORD *)this + 61) = v49;
    v40 = 0LL;
    v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            *((_QWORD *)this + 35),
            v14,
            &v40);
    v9 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x280,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v15);
      v16 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      return v9;
    }
    v41 = (int *)v40;
    if ( v40 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                              (__int64 *)&v41,
                              &v38);
    v9 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x284,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ToolIdFromSettingItem);
      v19 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      return v9;
    }
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v22 = v38;
    v23 = *((_DWORD *)this + 60);
    v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v25 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
            Instance,
            v24,
            v23,
            v22);
    v9 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v25);
      v26 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v27 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      return v9;
    }
    v28 = *((_DWORD *)this + 60);
    v29 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v30 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(v29, v28);
    v9 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x287,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v30);
      v31 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      v32 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      return v9;
    }
    v33 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v33);
    v34 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0;
    v47 = 0;
    v42 = 7;
    v41 = &v42;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      v34,
      &v41);
    v35 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0;
    v47 = 0;
    v42 = 6;
    v41 = &v42;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      v35,
      &v41);
    v36 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
  }
  return 0LL;
}
