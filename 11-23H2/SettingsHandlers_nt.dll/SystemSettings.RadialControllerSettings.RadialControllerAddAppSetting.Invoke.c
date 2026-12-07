/*
 * XREFs of ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        HWND a2)
{
  const char *v4; // r9
  __int32 v5; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  char *v9; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v11; // rax
  int v12; // eax
  unsigned int v13; // esi
  int CustomTool; // eax
  unsigned int v16; // ebp
  int v17; // eax
  unsigned int v18; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  v6 = *((_DWORD *)this + 54);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1050LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v4);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        v9 = (char *)this - 32;
      }
      else
      {
        Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
          Instance,
          *((unsigned __int16 **)this + 28));
        v11 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        v9 = (char *)this - 32;
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
          (__int64)v11,
          (__int64)this - 32);
      }
      goto LABEL_12;
    }
    *(_DWORD *)(*((_QWORD *)this + 30) + 272LL) = *((_DWORD *)this + 64);
    v12 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 30) + 208LL))(*((_QWORD *)this + 30), a2);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1036LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
    v9 = (char *)this - 32;
LABEL_11:
    v5 = 3;
LABEL_12:
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)v9, v5);
    return 2147943623LL;
  }
  v9 = (char *)this - 32;
  CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool((PCNZWCH *)this - 4);
  v16 = CustomTool;
  if ( CustomTool >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 30) + 208LL))(*((_QWORD *)this + 30), a2);
    v18 = v17;
    if ( v17 >= 0 )
    {
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1031LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1030LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)CustomTool);
    return v16;
  }
}
