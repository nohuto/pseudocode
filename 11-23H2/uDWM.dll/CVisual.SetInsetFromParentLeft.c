/*
 * XREFs of ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 * Callers:
 *     ?PlaceVisuals@CPenBarrelKeyVisual@@IEAAJXZ
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateLocation@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::SetInsetFromParentLeft(CVisual *this, int a2)
{
  __int64 v2; // rax

  if ( *((_DWORD *)this + 34) != a2 )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 34) = a2;
    (*(void (__fastcall **)(CVisual *, __int64))(v2 + 24))(this, 2LL);
  }
}
