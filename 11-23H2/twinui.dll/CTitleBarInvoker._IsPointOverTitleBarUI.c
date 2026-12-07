/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 * Callees:
 *     __security_check_cookie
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
