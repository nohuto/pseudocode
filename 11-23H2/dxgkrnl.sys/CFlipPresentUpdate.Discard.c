/*
 * XREFs of ?Discard@CFlipPresentUpdate@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessDiscardedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall CFlipPresentUpdate::Discard(CFlipPresentUpdate *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 1);
  if ( v1 && (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v1 + 40)) >= 0 )
  {
    CFlipManager::ProcessDiscardedProducerPresentUpdate((CFlipManager *)(v1 + 32), this);
    CPushLock::ReleaseLock((CPushLock *)(v1 + 40));
  }
  (*(void (__fastcall **)(CFlipPresentUpdate *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
}
