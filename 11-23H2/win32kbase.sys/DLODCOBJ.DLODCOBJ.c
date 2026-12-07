/*
 * XREFs of ??0DLODCOBJ@@QEAA@XZ
 * Callers:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     GreGetClipBox
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     PushThreadGuardedObject
 */

DLODCOBJ *__fastcall DLODCOBJ::DLODCOBJ(DLODCOBJ *this)
{
  DLODCOBJ *result; // rax

  XDCOBJ::XDCOBJ(this);
  *((_OWORD *)this + 2) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  PushThreadGuardedObject(
    (_QWORD *)this + 4,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 32) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  result = this;
  *((_WORD *)this + 32) = 256;
  return result;
}
