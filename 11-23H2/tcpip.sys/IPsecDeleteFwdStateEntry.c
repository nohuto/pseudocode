/*
 * XREFs of IPsecDeleteFwdStateEntry
 * Callers:
 *     IPsecDeleteAllFwdStateEntries
 *     IPsecUpdateFwdStateForAllowedPkt
 *     IPsecVerifyFwdStateIdleCallback
 * Callees:
 *     IPsecDestroyFwdStateTokenInfo
 *     IPsecFwdStateLogClosed
 *     WfpAcquireFastWriteLock
 *     WfpFreeToNPagedLookAsideList
 *     WfpHashtableRemove
 *     WfpReleaseFastWriteLock
 *     WfpRestructureHashtable
 *     WfpStopTimer
 */

void __fastcall IPsecDeleteFwdStateEntry(__int64 a1, int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  if ( !a2 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v7);
  }
  if ( (*(_DWORD *)(a1 + 288) & 4) == 0 )
  {
    WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    WfpRestructureHashtable(&gIPsecFwdStateTable);
    _InterlockedOr((volatile signed __int32 *)(a1 + 288), 4u);
    if ( !WfpStopTimer(dword_1C0224780, a1 + 24)
      && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF) == 1 )
    {
      v4 = *(_DWORD *)(a1 + 292);
      v6 = a1;
      IPsecDestroyFwdStateTokenInfo(a1, v4);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v6);
    }
    IPsecFwdStateLogClosed(a1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF) == 1 )
    {
      v5 = *(_DWORD *)(a1 + 292);
      v8 = a1;
      IPsecDestroyFwdStateTokenInfo(a1, v5);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v8);
    }
  }
  if ( !a2 )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v7);
  }
}
