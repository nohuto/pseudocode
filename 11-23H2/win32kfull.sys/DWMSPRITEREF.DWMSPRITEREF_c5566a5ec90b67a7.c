/*
 * XREFs of ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     GreCancelSynchronizedWindowResize
 *     GreConfirmWindowResizeCommit
 *     GreGetSprite
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreIsWindowResizeInProgress
 *     GreProtectSpriteContent
 *     GreUpdateSpriteClipRgn
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?LockSpriteObj@DWMSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 */

DWMSPRITEREF *__fastcall DWMSPRITEREF::DWMSPRITEREF(DWMSPRITEREF *this, Gre::Base *a2)
{
  __int64 v4; // rax

  UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(this);
  *((_QWORD *)this + 4) = 0LL;
  v4 = DWMSPRITEREF::hspLookupWindow(a2);
  DWMSPRITEREF::LockSpriteObj(this, v4);
  return this;
}
