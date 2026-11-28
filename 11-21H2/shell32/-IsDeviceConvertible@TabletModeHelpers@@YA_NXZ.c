/*
 * XREFs of ?IsDeviceConvertible@TabletModeHelpers@@YA_NXZ @ 0x1800ACAE0
 * Callers:
 *     ?IsFileExplorerInSlateMode@@YA_NXZ @ 0x1800ACA44 (-IsFileExplorerInSlateMode@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Rtmep@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800ACB3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Rtmep@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall TabletModeHelpers::IsDeviceConvertible(TabletModeHelpers *this, __int64 a2)
{
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Rtmep>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Rtmep>::GetImpl'::`2'::impl,
    a2);
  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                L"DeviceConvertible",
                0,
                &v3) >= 0
      && v3;
}
