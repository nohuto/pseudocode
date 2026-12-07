/*
 * XREFs of ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall CFlipManagerToken::UnlockAndRelease(CFlipManagerToken *this)
{
  CPushLock::ReleaseLock((CFlipManagerToken *)((char *)this + 40));
  ObfDereferenceObject((char *)this - 32);
}
