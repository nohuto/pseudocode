/*
 * XREFs of GetSpotlightFlyoutPosition @ 0x18011B864
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetDPIforPrimaryMonitor @ 0x18011B69C (GetDPIforPrimaryMonitor.c)
 *     ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x18011B7A8 (-GetPrimaryMonitorSize@@YA-AUtagPOINT@@XZ.c)
 *     SaveFlyoutPosition @ 0x18011C340 (SaveFlyoutPosition.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@QEAA_NXZ @ 0x18011D074 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@.c)
 */

__int64 __fastcall GetSpotlightFlyoutPosition(int *a1, char a2)
{
  int v2; // edi
  int v4; // esi
  int v6; // r15d
  int v7; // ebx
  int v8; // r13d
  int v9; // ecx
  int v10; // r12d
  int v11; // ebp
  POINT PrimaryMonitorSize; // rcx
  int v13; // eax
  __int64 v16; // [rsp+38h] [rbp-60h]
  unsigned int nNumerator; // [rsp+40h] [rbp-58h]
  __int128 v18; // [rsp+50h] [rbp-48h] BYREF

  v2 = a1[2];
  v4 = *a1;
  v6 = a1[3];
  v7 = a1[1];
  v8 = (v7 + v6) / 2;
  nNumerator = GetDPIforPrimaryMonitor();
  if ( a2 )
    v9 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::GetImpl'::`2'::impl) != 0
       ? 366
       : 314;
  else
    v9 = 119;
  v10 = MulDiv(v9, nNumerator, 100);
  v11 = MulDiv(5, nNumerator, 100);
  PrimaryMonitorSize = GetPrimaryMonitorSize();
  if ( (v4 + v2) / 2 >= PrimaryMonitorSize.x / 2 )
  {
    if ( v8 >= PrimaryMonitorSize.y / 2 )
    {
      v13 = v2 + v11;
      HIDWORD(v16) = v7 - v10;
      goto LABEL_11;
    }
    HIDWORD(v16) = v6;
    LODWORD(v16) = v2 - v11;
  }
  else
  {
    if ( v8 < PrimaryMonitorSize.y / 2 )
    {
      v13 = v4 + v11;
      HIDWORD(v16) = v6;
LABEL_11:
      LODWORD(v16) = v13;
      goto LABEL_12;
    }
    LODWORD(v16) = v4 - v11;
    HIDWORD(v16) = v7 - v10;
  }
LABEL_12:
  v18 = *(_OWORD *)a1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE))SaveFlyoutPosition)(
    &v18,
    PrimaryMonitorSize,
    nNumerator,
    v16,
    a2);
  return v16;
}
