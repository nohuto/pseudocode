/*
 * XREFs of GetSpotlightFlyoutPosition
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@QEAA_NXZ
 *     ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ
 *     __security_check_cookie
 *     GetDPIforPrimaryMonitor
 *     SaveFlyoutPosition
 */

struct winrt::impl::hstring_header *__fastcall GetSpotlightFlyoutPosition(int *a1, char a2)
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
  int v16; // [rsp+38h] [rbp-60h]
  struct winrt::impl::hstring_header *v17; // [rsp+38h] [rbp-60h]
  int nNumerator; // [rsp+40h] [rbp-58h]
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF

  v2 = a1[2];
  v4 = *a1;
  v6 = a1[3];
  v7 = a1[1];
  v16 = (*a1 + v2) / 2;
  v8 = (v7 + v6) / 2;
  nNumerator = GetDPIforPrimaryMonitor();
  if ( a2 )
  {
    v9 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::GetImpl'::`2'::impl) != 0
       ? 366
       : 314;
  }
  else
  {
    v9 = 119;
  }
  v10 = MulDiv(v9, nNumerator, 100);
  v11 = MulDiv(5, nNumerator, 100);
  PrimaryMonitorSize = GetPrimaryMonitorSize();
  if ( v16 >= PrimaryMonitorSize.x / 2 )
  {
    if ( v8 >= PrimaryMonitorSize.y / 2 )
    {
      v13 = v2 + v11;
      HIDWORD(v17) = v7 - v10;
      goto LABEL_11;
    }
    HIDWORD(v17) = v6;
    LODWORD(v17) = v2 - v11;
  }
  else
  {
    if ( v8 < PrimaryMonitorSize.y / 2 )
    {
      v13 = v4 + v11;
      HIDWORD(v17) = v6;
LABEL_11:
      LODWORD(v17) = v13;
      goto LABEL_12;
    }
    LODWORD(v17) = v4 - v11;
    HIDWORD(v17) = v7 - v10;
  }
LABEL_12:
  v19 = *(_OWORD *)a1;
  SaveFlyoutPosition((int *)&v19, *(_QWORD *)&PrimaryMonitorSize, nNumerator, v17, a2);
  return v17;
}
