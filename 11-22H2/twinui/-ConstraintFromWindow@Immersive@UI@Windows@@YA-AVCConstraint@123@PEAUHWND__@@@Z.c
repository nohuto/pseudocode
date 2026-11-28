/*
 * XREFs of ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x18041E704
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x18022EE64 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

tagRECT *__fastcall Windows::UI::Immersive::ConstraintFromWindow(tagRECT *a1, HWND a2)
{
  HWND Ancestor; // rax
  HWND v5; // rax
  HMONITOR v6; // rax
  tagRECT *result; // rax
  tagRECT v8; // [rsp+20h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-9h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp+7h] BYREF
  tagRECT rcSrc2; // [rsp+68h] [rbp+2Fh] BYREF
  tagRECT Rect; // [rsp+78h] [rbp+3Fh] BYREF

  *(_QWORD *)&a1->right = 0LL;
  *(_QWORD *)&a1->left = 0LL;
  Ancestor = GetAncestor(a2, 2u);
  GetWindowRect(Ancestor, &Rect);
  v5 = GetAncestor(a2, 3u);
  GetWindowRect(v5, &rcSrc2);
  UnionRect(&rcDst, &Rect, &rcSrc2);
  v6 = MonitorFromRect(&rcDst, 1u);
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  GetMonitorInfoW(v6, &mi);
  IntersectRect(&v8, &rcDst, &mi.rcMonitor);
  result = a1;
  *a1 = v8;
  return result;
}
