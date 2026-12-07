/*
 * XREFs of ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 * Callers:
 *     ?Release@CCompositionFrame@@UEAAJXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall FlipManagerDwmProcessFlipManagerSignal(struct _LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // rsi
  CFlipManager::PresentHistory **v5; // rdi

  while ( a1->Flink != a1 )
  {
    v4 = (__int64)&a1->Flink[-1].Blink & -(__int64)(a1->Flink != 0LL);
    v5 = *(CFlipManager::PresentHistory ***)(v4 + 0x28);
    *(_QWORD *)(v4 + 40) = 0LL;
    if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)v5 + 5) >= 0 )
    {
      CFlipManager::ProcessSignal(v5 + 4, (CFlipManager::PresentHistory **)v4, a2);
      CPushLock::ReleaseLock((CPushLock *)(v5 + 5));
    }
    ObfDereferenceObject(v5);
  }
}
