/*
 * XREFs of ?EnsureTokenQueueForPresent@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?EnsureTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAUTokenQueueTableEntry@1@@Z
 */

__int64 __fastcall CTokenManager::EnsureTokenQueueForPresent(CTokenManager *this, struct CompositionSurfaceObject *a2)
{
  int v4; // eax

  CTokenManager::AcquireTokenManagerLock(this);
  v4 = CTokenManager::EnsureTokenQueue(this, a2, 0LL);
  *((_QWORD *)this + 13) = 0LL;
  LODWORD(a2) = v4;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  return (unsigned int)a2;
}
