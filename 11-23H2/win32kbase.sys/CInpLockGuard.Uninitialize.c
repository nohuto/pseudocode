/*
 * XREFs of ?Uninitialize@CInpLockGuard@@QEAAXXZ
 * Callers:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ?CleanupDomainLocks@@YAXXZ
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 *     UnInitializeInputComponents
 * Callees:
 *     <none>
 */

void __fastcall CInpLockGuard::Uninitialize(PVOID *this)
{
  _ERESOURCE *v2; // rcx

  v2 = (_ERESOURCE *)*this;
  if ( v2 )
  {
    ExDeleteResourceLite(v2);
    ExFreePoolWithTag(*this, 0);
    *this = 0LL;
  }
}
