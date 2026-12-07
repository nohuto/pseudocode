/*
 * XREFs of ?Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        HWND a2)
{
  const char *v4; // r9
  __int32 v5; // ebx
  int v6; // r8d
  int v7; // r8d
  char *v8; // rsi
  int v9; // eax
  unsigned int v10; // esi
  int CustomTool; // eax
  unsigned int v13; // ebp
  int v14; // eax
  unsigned int v15; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl) )
  {
    return 2147549183LL;
  }
  v6 = *((_DWORD *)this + 72);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          711LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v4);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
      v8 = (char *)this - 32;
      goto LABEL_10;
    }
    *(_DWORD *)(*((_QWORD *)this + 37) + 272LL) = *((_DWORD *)this + 78);
    v9 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 37) + 208LL))(*((_QWORD *)this + 37), a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        702LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    v8 = (char *)this - 32;
LABEL_9:
    v5 = 3;
LABEL_10:
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState((__int64)v8, v5);
    return 2147943623LL;
  }
  v8 = (char *)this - 32;
  CustomTool = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateCustomTool((unsigned __int16 **)this - 4);
  v13 = CustomTool;
  if ( CustomTool >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 37) + 208LL))(*((_QWORD *)this + 37), a2);
    v15 = v14;
    if ( v14 >= 0 )
    {
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      697LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      696LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)CustomTool);
    return v13;
  }
}
