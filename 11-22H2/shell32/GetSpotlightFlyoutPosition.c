/*
 * XREFs of GetSpotlightFlyoutPosition @ 0x18011A12C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetDPIforPrimaryMonitor @ 0x180119F64 (GetDPIforPrimaryMonitor.c)
 *     ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x18011A070 (-GetPrimaryMonitorSize@@YA-AUtagPOINT@@XZ.c)
 *     SaveFlyoutPosition @ 0x18011ADA8 (SaveFlyoutPosition.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@QEAA_NXZ @ 0x18011BAE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging@@@details@wil@@QEAA_NXZ @ 0x18011BB20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLog.c)
 */

__int64 __fastcall GetSpotlightFlyoutPosition(int *a1, char a2)
{
  int v2; // esi
  int v4; // r14d
  int v6; // r12d
  int v7; // edi
  int v8; // ecx
  int v9; // r13d
  int v10; // ebp
  POINT PrimaryMonitorSize; // rbx
  int v12; // eax
  __int64 v15; // [rsp+38h] [rbp-60h]
  int v16; // [rsp+40h] [rbp-58h]
  unsigned int DPIforPrimaryMonitor; // [rsp+44h] [rbp-54h]
  __int128 v18; // [rsp+50h] [rbp-48h] BYREF

  v2 = a1[2];
  v4 = *a1;
  v6 = a1[3];
  v7 = a1[1];
  v16 = (v7 + v6) / 2;
  DPIforPrimaryMonitor = GetDPIforPrimaryMonitor();
  if ( a2 )
    v8 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::GetImpl'::`2'::impl) != 0
       ? 366
       : 314;
  else
    v8 = 119;
  v9 = MulDiv(v8, DPIforPrimaryMonitor, 100);
  v10 = MulDiv(5, DPIforPrimaryMonitor, 100);
  PrimaryMonitorSize = GetPrimaryMonitorSize();
  if ( (v4 + v2) / 2 >= PrimaryMonitorSize.x / 2 )
  {
    if ( v16 < PrimaryMonitorSize.y / 2 )
    {
      HIDWORD(v15) = v6;
      LODWORD(v15) = v2 - v10;
      goto LABEL_12;
    }
    v12 = v2 + v10;
    HIDWORD(v15) = v7 - v9;
  }
  else
  {
    if ( v16 >= PrimaryMonitorSize.y / 2 )
    {
      LODWORD(v15) = v4 - v10;
      HIDWORD(v15) = v7 - v9;
      goto LABEL_12;
    }
    v12 = v4 + v10;
    HIDWORD(v15) = v6;
  }
  LODWORD(v15) = v12;
LABEL_12:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::GetImpl'::`2'::impl) )
  {
    v18 = *(_OWORD *)a1;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE))SaveFlyoutPosition)(
      &v18,
      PrimaryMonitorSize,
      DPIforPrimaryMonitor,
      v15,
      a2);
  }
  return v15;
}
