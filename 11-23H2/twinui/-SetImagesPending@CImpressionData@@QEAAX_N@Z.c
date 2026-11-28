/*
 * XREFs of ?SetImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801D9FA4
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BB990 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BBAE0 (-LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::SetImagesPending(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = v2;
  BYTE2(this[20].Ptr) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
