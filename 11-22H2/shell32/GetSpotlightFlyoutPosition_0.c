/*
 * XREFs of GetSpotlightFlyoutPosition_0 @ 0x18012AAFC
 * Callers:
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012B9B8 (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetDPIforPrimaryMonitor @ 0x180119F64 (GetDPIforPrimaryMonitor.c)
 *     ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x18011A070 (-GetPrimaryMonitorSize@@YA-AUtagPOINT@@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@QEAA_NXZ @ 0x18011BAE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging@@@details@wil@@QEAA_NXZ @ 0x18011BB20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLog.c)
 *     SaveFlyoutPosition_0 @ 0x18012B1CC (SaveFlyoutPosition_0.c)
 */

__int64 __fastcall GetSpotlightFlyoutPosition_0(int *a1)
{
  int v1; // r14d
  int v2; // r15d
  int v3; // r12d
  int v4; // esi
  char IsEnabled; // al
  int v6; // r13d
  int v7; // ebp
  POINT PrimaryMonitorSize; // rbx
  int v9; // eax
  int v11; // [rsp+30h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  unsigned int DPIforPrimaryMonitor; // [rsp+38h] [rbp-50h]
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v1 = a1[2];
  v2 = *a1;
  v3 = a1[3];
  v4 = a1[1];
  *(_QWORD *)&v14 = a1;
  v11 = (v4 + v3) / 2;
  DPIforPrimaryMonitor = GetDPIforPrimaryMonitor();
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::GetImpl'::`2'::impl);
  v6 = MulDiv(IsEnabled != 0 ? 366 : 314, DPIforPrimaryMonitor, 100);
  v7 = MulDiv(5, DPIforPrimaryMonitor, 100);
  PrimaryMonitorSize = GetPrimaryMonitorSize();
  if ( (v2 + v1) / 2 >= PrimaryMonitorSize.x / 2 )
  {
    if ( v11 < PrimaryMonitorSize.y / 2 )
    {
      HIDWORD(v12) = v3;
      LODWORD(v12) = v1 - v7;
      goto LABEL_9;
    }
    v9 = v1 + v7;
    HIDWORD(v12) = v4 - v6;
  }
  else
  {
    if ( v11 >= PrimaryMonitorSize.y / 2 )
    {
      LODWORD(v12) = v2 - v7;
      HIDWORD(v12) = v4 - v6;
      goto LABEL_9;
    }
    v9 = v2 + v7;
    HIDWORD(v12) = v3;
  }
  LODWORD(v12) = v9;
LABEL_9:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::GetImpl'::`2'::impl) )
  {
    v14 = *(_OWORD *)v14;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))SaveFlyoutPosition_0)(
      &v14,
      PrimaryMonitorSize,
      DPIforPrimaryMonitor,
      v12);
  }
  return v12;
}
