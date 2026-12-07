/*
 * XREFs of ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     GreAddBitmapD3DDirtyRgn
 *     GreAdjustSpriteDirtyAccum
 *     GreNotifyDirtySprite
 *     GreSetLWContentOwner
 * Callees:
 *     ?AltLockSpriteObj@DWMALTSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 *     ?hspLookupWindow@DWMALTSPRITEREF@@QEAAPEAUHSPRITE__@@PEAUHWND__@@@Z
 */

DWMALTSPRITEREF *__fastcall DWMALTSPRITEREF::DWMALTSPRITEREF(DWMALTSPRITEREF *this, HWND a2)
{
  __int64 v3; // rax

  *(_QWORD *)this = 0LL;
  v3 = DWMALTSPRITEREF::hspLookupWindow(this, a2);
  DWMALTSPRITEREF::AltLockSpriteObj(this, v3);
  return this;
}
