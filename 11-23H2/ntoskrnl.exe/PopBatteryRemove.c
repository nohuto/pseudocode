/*
 * XREFs of PopBatteryRemove
 * Callers:
 *     <none>
 * Callees:
 *     IoCancelIrp
 *     KeWaitForSingleObject
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopResetCurrentPolicies
 */

void __fastcall PopBatteryRemove(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rcx
  __int64 **v4; // rax

  IoCancelIrp(*(PIRP *)(a1 + 56));
  KeWaitForSingleObject((PVOID)(a1 + 80), Executive, 0, 0, 0LL);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
  v2 = (__int64 *)(a1 + 64);
  v3 = *v2;
  if ( *v2 )
  {
    if ( *(__int64 **)(v3 + 8) != v2 || (v4 = (__int64 **)v2[1], *v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = (__int64 *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    *v2 = 0LL;
    --dword_140C3CEF4;
    ++dword_140C3CF58;
    byte_140C3CEF8 = 1;
    PopBatteryQueueWork(3u);
  }
  PopBatteryQueueWork(8u);
  PopReleaseRwLock(&PopCB);
  if ( !--dword_140C3CEF0 )
  {
    PopAcquirePolicyLock();
    if ( byte_140C3DABE )
    {
      byte_140C3DABE = 0;
      PopResetCurrentPolicies();
    }
    PopReleasePolicyLock();
  }
}
