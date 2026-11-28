/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180202C0C
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1802037A0 (-v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180203980 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180203AE0 (-v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?GetLegacyTitlebarHeightTextScaled@@YAHXZ @ 0x1800E58F6 (-GetLegacyTitlebarHeightTextScaled@@YAHXZ.c)
 */

bool __fastcall CTitleBarInvoker::_IsPointOverTitleBarUI(CTitleBarInvoker *this, POINT a2)
{
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  rc = *(RECT *)((char *)this + 84);
  rc.bottom = *((_DWORD *)this + 26) + (int)(GetLegacyTitlebarHeightTextScaled() * *((_DWORD *)this + 66)) / 100;
  return PtInRect(&rc, a2);
}
