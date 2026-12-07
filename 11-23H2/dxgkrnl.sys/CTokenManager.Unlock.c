/*
 * XREFs of ?Unlock@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::Unlock(CTokenManager *this)
{
  *((_QWORD *)this + 13) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
}
