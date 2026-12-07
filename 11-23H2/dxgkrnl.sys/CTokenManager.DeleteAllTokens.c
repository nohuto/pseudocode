/*
 * XREFs of ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?DeleteAllCompositionTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllLegacyTokenBuffers@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokenQueues@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokens@CTokenQueue@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall CTokenManager::DeleteAllTokens(CTokenManager *this)
{
  CTokenManager::AcquireTokenManagerLock(this);
  CTokenManager::DeleteAllLegacyTokenBuffers(this);
  CTokenManager::DeleteAllTokenQueues(this);
  CTokenQueue::DeleteAllTokens((CTokenManager *)((char *)this + 344));
  (*(void (__fastcall **)(CTokenManager *))(*(_QWORD *)this + 144LL))(this);
  CTokenManager::DeleteAllCompositionTokens(this);
  CTokenManager::DeleteAllFlipManagerTokens(this);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
}
