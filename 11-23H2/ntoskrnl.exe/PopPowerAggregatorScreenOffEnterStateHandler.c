/*
 * XREFs of PopPowerAggregatorScreenOffEnterStateHandler
 * Callers:
 *     PopPowerAggregatorInvokeStateMachine
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorScreenOffEnterStateHandler(__int64 a1)
{
  int v2; // ebx
  unsigned __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  int v4; // [rsp+38h] [rbp-28h]
  _DWORD v5[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v6; // [rsp+48h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 32) != *(_QWORD *)(a1 + 64) )
  {
    PopPowerAggregatorEnterScreenOff(a1);
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 88) && *(_BYTE *)(a1 + 72) )
  {
    if ( *(_DWORD *)(a1 + 16) == 1 )
    {
      PopPowerAggregatorEngageModernStandby(a1);
      return 0LL;
    }
    if ( *(_BYTE *)(a1 + 52) )
    {
      return 0LL;
    }
    v2 = *(_DWORD *)(a1 + 44);
    v3 = 0LL;
    v4 = 0;
    if ( v2 == 2 || v2 == 3 || v2 == 4 )
    {
      LODWORD(v3) = 2;
    }
    else if ( v2 == 5 )
    {
      v3 = 0x8000000400000003uLL;
LABEL_17:
      *(_BYTE *)(a1 + 52) = 1;
      v5[0] = 7;
      v6 = 0LL;
      v5[1] = 128;
      PopReleaseRwLock(&PopPowerAggregatorLock);
      PopAcquirePolicyLock();
      PopExecutePowerAction((__int64)v5, 0, (int *)&v3, v2, 1u);
      PopReleasePolicyLock();
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
      return 0LL;
    }
    HIDWORD(v3) = -2147483644;
    goto LABEL_17;
  }
  return 0LL;
}
