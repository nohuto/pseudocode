/*
 * XREFs of GetSpotlightFlyoutPosition_0 @ 0x18012BB80
 * Callers:
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012C8E0 (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetDPIforPrimaryMonitor @ 0x18011B69C (GetDPIforPrimaryMonitor.c)
 *     ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x18011B7A8 (-GetPrimaryMonitorSize@@YA-AUtagPOINT@@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@QEAA_NXZ @ 0x18011D074 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@.c)
 *     SaveFlyoutPosition_0 @ 0x18012C0F4 (SaveFlyoutPosition_0.c)
 */

__int64 __fastcall GetSpotlightFlyoutPosition_0(int *a1)
{
  int v1; // esi
  int v2; // r14d
  int v3; // r15d
  int v4; // edi
  int v5; // r13d
  char IsEnabled; // al
  int v7; // r12d
  int v8; // ebp
  POINT PrimaryMonitorSize; // rcx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-58h]
  unsigned int DPIforPrimaryMonitor; // [rsp+38h] [rbp-50h]
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v1 = a1[2];
  v2 = *a1;
  v3 = a1[3];
  v4 = a1[1];
  *(_QWORD *)&v14 = a1;
  v5 = (v4 + v3) / 2;
  DPIforPrimaryMonitor = GetDPIforPrimaryMonitor();
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::GetImpl'::`2'::impl);
  v7 = MulDiv(IsEnabled != 0 ? 366 : 314, DPIforPrimaryMonitor, 100);
  v8 = MulDiv(5, DPIforPrimaryMonitor, 100);
  PrimaryMonitorSize = GetPrimaryMonitorSize();
  if ( (v2 + v1) / 2 >= PrimaryMonitorSize.x / 2 )
  {
    if ( v5 >= PrimaryMonitorSize.y / 2 )
    {
      v10 = v1 + v8;
      HIDWORD(v12) = v4 - v7;
      goto LABEL_8;
    }
    HIDWORD(v12) = v3;
    LODWORD(v12) = v1 - v8;
  }
  else
  {
    if ( v5 < PrimaryMonitorSize.y / 2 )
    {
      v10 = v2 + v8;
      HIDWORD(v12) = v3;
LABEL_8:
      LODWORD(v12) = v10;
      goto LABEL_9;
    }
    LODWORD(v12) = v2 - v8;
    HIDWORD(v12) = v4 - v7;
  }
LABEL_9:
  v14 = *(_OWORD *)v14;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))SaveFlyoutPosition_0)(
    &v14,
    PrimaryMonitorSize,
    DPIforPrimaryMonitor,
    v12);
  return v12;
}
