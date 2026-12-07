/*
 * XREFs of ??1DCOBJA@@QEAA@XZ
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     _GetDCEx
 *     GreCopyVisRgn
 *     GreGetBounds
 *     GreGetDCOrgEx
 *     GreIntersectVisRect
 *     GreIsRendering
 *     GreLockVisRgnSharedOrExclusive
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetDCOrg
 *     GreValidateVisrgn
 * Callees:
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall DCOBJA::~DCOBJA(HDC **this)
{
  if ( *this )
  {
    XDCOBJ::vAltUnlockFast(this);
  }
  PopThreadGuardedObject(this + 4);
}
