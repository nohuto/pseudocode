/*
 * XREFs of ?MarkInvalid@CInputSink@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?InvalidateAndReleaseQueues@CInputSink@@IEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall CInputSink::MarkInvalid(CInputSink *this)
{
  if ( (**(unsigned __int8 (__fastcall ***)(CInputSink *))this)(this) )
  {
    CInputSink::InvalidateAndReleaseQueues(this);
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 1);
    *((_BYTE *)this + 24) = 0;
    CPushLock::ReleaseLock((CInputSink *)((char *)this + 8));
  }
}
