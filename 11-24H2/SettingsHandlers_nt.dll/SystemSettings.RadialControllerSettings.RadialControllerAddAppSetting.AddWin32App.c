/*
 * XREFs of ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFriendlyNameFromPath@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z
 *     ?SetWin32AppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::AddWin32App(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        HSTRING a2,
        struct IInspectable *a3,
        __int64 a4)
{
  int Instance; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v22; // [rsp+20h] [rbp-10h] BYREF
  __int64 v23; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void (__fastcall ***v25)(_QWORD, GUID *, _QWORD *); // [rsp+60h] [rbp+30h] BYREF
  __int64 v26; // [rsp+68h] [rbp+38h] BYREF

  v25 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v22 = 0LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance((void ***)&v22);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 1162LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_14;
  }
  Instance = (*(__int64 (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, HSTRING, struct IInspectable *))(*(_QWORD *)v22 + 128LL))(
               v22,
               a2,
               a3);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 1163LL;
    goto LABEL_5;
  }
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v26, &v25);
  if ( v26 )
  {
    v23 = v26;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
    v14 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetWin32AppId(
            (__int64)this,
            &v23,
            v12,
            v13);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v17 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetFriendlyNameFromPath(
              (void **)this,
              *((const WCHAR **)this + 32),
              v15,
              v16);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v18 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
          v18,
          *((unsigned __int16 **)this + 32));
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(
          (volatile __int32 *)this,
          0,
          v19,
          v20);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
        v8 = 0;
        goto LABEL_14;
      }
      v10 = (unsigned int)v17;
      v11 = 1169LL;
    }
    else
    {
      v10 = (unsigned int)v14;
      v11 = 1167LL;
    }
  }
  else
  {
    v8 = -2147418113;
    v10 = 2147549183LL;
    v11 = 1166LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)v10);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
LABEL_14:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v22);
  return v8;
}
