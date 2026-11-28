/*
 * XREFs of ?AreImagesPending@CImpressionData@@QEAA_NXZ @ 0x1801BD460
 * Callers:
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A0740 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall CImpressionData::AreImagesPending(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 2;
  AcquireSRWLockShared(this + 2);
  v4 = v1;
  LOBYTE(v1) = BYTE2(this[20].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v4);
  return (char)v1;
}
