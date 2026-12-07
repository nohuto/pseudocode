/*
 * XREFs of ??1DLODCOBJ@@QEAA@XZ
 * Callers:
 *     NtGdiBitBltInternal
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

void __fastcall DLODCOBJ::~DLODCOBJ(DLODCOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    DLODCOBJ::vUnlock(this);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)this + 32);
}
