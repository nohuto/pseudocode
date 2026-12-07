/*
 * XREFs of ?GetMetricsForCaptionBar@CWindowData@@QEBAHH_N@Z
 * Callers:
 *     ?DoHitTest@CTopLevelWindow@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 *     ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 *     ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

int __fastcall CWindowData::GetMetricsForCaptionBar(CWindowData *this, int a2, char a3)
{
  UINT v4; // edx

  if ( a3 )
  {
    v4 = *((_DWORD *)this + 82);
  }
  else
  {
    v4 = *((_DWORD *)this + 87);
  }
  return GetSystemMetricsForDpi(a2, v4);
}
