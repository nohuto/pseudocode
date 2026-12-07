/*
 * XREFs of ?vUnlock@DLODCOBJ@@QEAAXXZ
 * Callers:
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@SAXPEAX@Z
 * Callees:
 *     ?vUnlockNoNullSet@XDCOBJ@@IEAAXXZ
 */

void __fastcall DLODCOBJ::vUnlock(DLODCOBJ *this)
{
  if ( *(_QWORD *)this && *((_BYTE *)this + 64) )
  {
    *(_DWORD *)(*(_QWORD *)this + 40LL) &= ~2u;
    *((_BYTE *)this + 64) = 0;
  }
  XDCOBJ::vUnlockNoNullSet(this);
  *(_QWORD *)this = 0LL;
}
