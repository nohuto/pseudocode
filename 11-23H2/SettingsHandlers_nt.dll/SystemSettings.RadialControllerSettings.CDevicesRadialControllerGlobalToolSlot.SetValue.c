/*
 * XREFs of ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::SetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  int ToolIdFromSettingItem; // eax
  __int64 v11; // rdx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rsi
  int v13; // edi
  int v14; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  int v16; // ebx
  const unsigned __int16 *v17; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v19; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v20; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v21; // rax
  int v22; // [rsp+20h] [rbp-60h] BYREF
  void *v23; // [rsp+28h] [rbp-58h] BYREF
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  RTL_SRWLOCK v25; // [rsp+38h] [rbp-48h] BYREF
  int v26; // [rsp+40h] [rbp-40h] BYREF
  __int128 v27; // [rsp+48h] [rbp-38h]
  __int128 v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+68h] [rbp-18h]
  char v30; // [rsp+70h] [rbp-10h]
  int v31; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v33; // [rsp+B8h] [rbp+38h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v24 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v24);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 789LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v6);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 96LL))(v24, &v33);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 791LL;
      goto LABEL_6;
    }
    *((_DWORD *)this + 61) = v33;
    v23 = 0LL;
    v9 = *((_QWORD *)this + 35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    ToolIdFromSettingItem = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                              v9,
                              v33,
                              (__int64 *)&v23);
    v7 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v11 = 796LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ToolIdFromSettingItem);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      goto LABEL_16;
    }
    v25.Ptr = v23;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                              (__int64 *)&v25,
                              &v22);
    v7 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v11 = 800LL;
      goto LABEL_15;
    }
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v13 = v22;
    v14 = *((_DWORD *)this + 60);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
                              Instance,
                              StringRawBuffer,
                              v14,
                              v13);
    v7 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v11 = 802LL;
      goto LABEL_15;
    }
    v16 = *((_DWORD *)this + 60);
    v17 = WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(
                              v17,
                              v16);
    v7 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v11 = 803LL;
      goto LABEL_15;
    }
    v19 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v19);
    v20 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0;
    v31 = 0;
    v26 = 7;
    v25.Ptr = &v26;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      (__int64)v20,
      &v25);
    v21 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0;
    v31 = 0;
    v26 = 6;
    v25.Ptr = &v26;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      (__int64)v21,
      &v25);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180310D38);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  return 0LL;
}
