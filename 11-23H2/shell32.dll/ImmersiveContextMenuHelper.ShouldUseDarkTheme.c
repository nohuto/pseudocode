/*
 * XREFs of ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldAppUseDarkTheme@ImmersiveContextMenuHelper@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall ImmersiveContextMenuHelper::ShouldUseDarkTheme(
        ImmersiveContextMenuHelper *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // r8
  int *v6; // r9
  int BOOLWithREGSAM; // eax
  int v8; // ecx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  if ( byte_18082C559 )
  {
    return ImmersiveContextMenuHelper::ShouldAppUseDarkTheme(a1);
  }
  if ( ((unsigned __int8)a1 & 8) == 0 )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"SystemUsesLightTheme",
                     0,
                     &v9);
  v8 = v9;
  if ( BOOLWithREGSAM < 0 )
  {
    v8 = 0;
  }
  return v8 == 0;
}
