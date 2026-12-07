/*
 * XREFs of PopEsWnfSubscriptionOverrideCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueryWnfStateData
 *     PopAcquireRwLockExclusive
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsWnfSubscriptionOverrideCallback(__int64 a1)
{
  int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v4[5]; // [rsp+24h] [rbp-14h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v4[0] = 4;
  if ( (int)ExQueryWnfStateData(a1, &v5, &v3, v4) >= 0 )
  {
    v1 = v3;
    if ( v3 <= 2 )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
      PopEsMode = v1;
      PopReleaseRwLock(&PopEsLock);
      PopEsWorkItemSchedule(2);
    }
  }
  return 0LL;
}
