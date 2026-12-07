/*
 * XREFs of ?_IsMultiMon@CDesktopManager@@AEBA_NXZ
 * Callers:
 *     ?FreezeDesktopThumbnail@CPerMonitorDesktopThumbnail@@QEAAJ_N@Z
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall CDesktopManager::_IsMultiMon(CDesktopManager *this)
{
  LONG v1; // r8d
  int v2; // edx
  RECT rc1; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 98);
  rc1.left = *((_DWORD *)this + 97);
  rc1.right = *((_DWORD *)this + 99) + rc1.left;
  v2 = *((_DWORD *)this + 100);
  rc1.top = v1;
  rc1.bottom = v1 + v2;
  return !EqualRect(&rc1, (const RECT *)((char *)this + 404));
}
