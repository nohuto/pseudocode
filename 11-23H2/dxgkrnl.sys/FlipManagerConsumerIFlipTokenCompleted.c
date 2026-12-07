/*
 * XREFs of ?FlipManagerConsumerIFlipTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 * Callers:
 *     ?Discard@CFlipManagerToken@@UEAAXXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerIFlipTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerConsumerIFlipTokenCompleted(struct CFlipManagerToken *a1, _LIST_ENTRY ***a2)
{
  __int64 v2; // rsi
  int v5; // ebx

  v2 = *((_QWORD *)a1 + 9);
  v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)(v2 + 40));
  if ( v5 >= 0 )
  {
    CFlipManager::ConsumerIFlipTokenCompleted((CFlipManager::PresentHistory **)(v2 + 32), a1, a2);
    CPushLock::ReleaseLock((CPushLock *)(v2 + 40));
  }
  return (unsigned int)v5;
}
