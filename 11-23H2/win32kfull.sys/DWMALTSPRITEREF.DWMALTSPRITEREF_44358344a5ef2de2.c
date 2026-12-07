/*
 * XREFs of ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 * Callers:
 *     GreGetDxSharedSurface
 *     GreGetHwndUpdateIds
 *     GreSetHwndPresentFlags
 * Callees:
 *     ?AltLockSpriteObj@DWMALTSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 *     ?hspLookupWindow@DWMALTSPRITEREF@@QEAAPEAUHSPRITE__@@PEAUHWND__@@@Z
 */

DWMALTSPRITEREF *__fastcall DWMALTSPRITEREF::DWMALTSPRITEREF(DWMALTSPRITEREF *this, HWND a2, __int64 a3)
{
  *(_QWORD *)this = 0LL;
  if ( a2 )
  {
    a3 = DWMALTSPRITEREF::hspLookupWindow(this, a2);
  }
  if ( a3 )
  {
    DWMALTSPRITEREF::AltLockSpriteObj(this, a3);
  }
  return this;
}
