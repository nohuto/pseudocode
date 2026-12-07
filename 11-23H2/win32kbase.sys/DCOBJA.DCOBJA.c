/*
 * XREFs of ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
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
 *     ??0XDCOBJ@@QEAA@XZ
 *     HmgShareLockEx
 *     PushThreadGuardedObject
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this, struct HOBJ__ *a2)
{
  XDCOBJ::XDCOBJ(this);
  *((_OWORD *)this + 2) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  PushThreadGuardedObject(
    (_QWORD *)this + 4,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 32) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  *(_QWORD *)this = HmgShareLockEx(a2, 1, 0);
  return this;
}
