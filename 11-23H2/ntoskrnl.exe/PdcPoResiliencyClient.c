/*
 * XREFs of PdcPoResiliencyClient
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopCheckResiliencyScenarios
 *     PopPdcIdleResiliencyCallback
 *     PopReleasePolicyLock
 */

__int64 __fastcall PdcPoResiliencyClient(int a1, unsigned __int8 a2, unsigned int a3)
{
  int v4; // ecx
  int v5; // ecx

  v4 = a1 - 1;
  if ( !v4 )
  {
    PopPdcIdleResiliencyCallback(a3, a2);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    PopAcquirePolicyLock();
    if ( !PopDeepIoCoalescingEnabled )
    {
LABEL_7:
      PopPdcIoCoalescing = a2;
      PopCheckResiliencyScenarios();
    }
LABEL_8:
    PopReleasePolicyLock();
    return 0LL;
  }
  if ( v5 == 1 )
  {
    PopAcquirePolicyLock();
    if ( PopDeepIoCoalescingEnabled )
    {
      goto LABEL_7;
    }
    goto LABEL_8;
  }
  return 0LL;
}
