/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 *     SHRunDLLProcessEx @ 0x18010F390 (SHRunDLLProcessEx.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z @ 0x18010F5FC (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIUnknown@@@Z @ 0x18010F778 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIU.c)
 *     CPL_LaunchRunDLLProcess @ 0x1802D687C (CPL_LaunchRunDLLProcess.c)
 *     CPL_Open @ 0x1802D69A0 (CPL_Open.c)
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047D2F0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804AE230 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010F00C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010F2EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
