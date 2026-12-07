/*
 * XREFs of IppResetPrefixPolicy
 * Callers:
 *     IppCleanupPrefixPolicyModule
 *     IppStartPrefixPolicyModule
 *     IpSetAllPrefixPolicyParameters
 * Callees:
 *     <none>
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C021E988 )
  {
    ;
  }
  if ( Src != DefaultPrefixPolicies )
  {
    v0 = Src;
    Src = DefaultPrefixPolicies;
    dword_1C021E990 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
}
