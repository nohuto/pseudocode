/*
 * XREFs of ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180027FE0 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_180027FE0.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z @ 0x180190688 (--$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@-$CSingletonHelper@W4TouchKeyboardNotifi.c)
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x180190FA8 (-GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801917B0 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::SetValue(
        SystemSettings::Personalization::TextInput_ThemeList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  struct IInspectableVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v12; // rcx
  struct IInspectableVtbl *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v16; // rcx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v22; // [rsp+78h] [rbp+38h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0A0, (const unsigned __int16 *)a3) )
  {
    lpVtbl = a3->lpVtbl;
    v19 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v19);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 601LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v8);
LABEL_7:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v19);
      return v9;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 88LL))(v19, &v22);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 602LL;
      goto LABEL_6;
    }
    if ( (v22 & 0x80000000) == 0
      && (int)v22 < (int)SystemSettings::Personalization::c_textinputCustomThemeIndex
      && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
            (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
            v22) )
    {
      SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(v12, v22, 0);
      v18 = 3;
      v20[0] = &v18;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
        &SystemSettings::Personalization::g_touchKeyboardSingleton,
        v20);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v19);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0C0, v6) )
  {
    v13 = a3->lpVtbl;
    v19 = 0LL;
    v14 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))v13->QueryInterface)(
            a3,
            &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
            &v19);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 618LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_7;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 88LL))(v19, &v22);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 619LL;
      goto LABEL_19;
    }
    if ( !v22
      && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
            (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
            SystemSettings::Personalization::c_textinputCustomThemeIndex) )
    {
      SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
        v16,
        SystemSettings::Personalization::c_textinputCustomThemeIndex,
        1);
      v18 = 3;
      v20[0] = &v18;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
        &SystemSettings::Personalization::g_touchKeyboardSingleton,
        v20);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v19);
  }
  else
  {
    v17 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
            (__int64)this,
            a2,
            (const unsigned __int16 *)a3);
    v9 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v17);
      return v9;
    }
  }
  return 0LL;
}
