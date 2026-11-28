/*
 * XREFs of IppResetPrefixPolicy @ 0x1C00D0284
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00D0190 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C01A1130 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C01A1280 (IppCleanupPrefixPolicyModule.c)
 * Callees:
 *     <none>
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C021D9C8 )
    ;
  if ( Src != DefaultPrefixPolicies )
  {
    v0 = Src;
    Src = DefaultPrefixPolicies;
    dword_1C021D9D0 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
