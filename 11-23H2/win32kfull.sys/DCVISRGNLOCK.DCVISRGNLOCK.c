/*
 * XREFs of ??0DCVISRGNLOCK@@QEAA@XZ
 * Callers:
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 * Callees:
 *     <none>
 */

DCVISRGNLOCK *__fastcall DCVISRGNLOCK::DCVISRGNLOCK(DCVISRGNLOCK *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rbx

  v2 = Gre::Base::Globals(this);
  GreAcquireSemaphore(*((_QWORD *)v2 + 11));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v2 + 11), 3LL);
  return this;
}
