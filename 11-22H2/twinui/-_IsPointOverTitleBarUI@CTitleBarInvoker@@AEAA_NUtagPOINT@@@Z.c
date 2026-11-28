/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18010729C
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18021E2D0 (-v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18021E4B0 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18021E610 (-v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

bool __fastcall CTitleBarInvoker::_IsPointOverTitleBarUI(CTitleBarInvoker *this, POINT a2)
{
  int v3; // edx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned __int64)(43980465120LL * *((_DWORD *)this + 66)) >> 32;
  rc = *(RECT *)((char *)this + 84);
  rc.bottom = *((_DWORD *)this + 26) + ((unsigned int)v3 >> 31) + (v3 >> 5);
  return PtInRect(&rc, a2);
}
