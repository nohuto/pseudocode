/*
 * XREFs of PopFilterCapabilities
 * Callers:
 *     NtPowerInformation
 *     PopCaptureSleepStudyStatistics
 *     PopIdleArmAoAcDozeS4Timer
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateSystemIdleContext
 *     PopVerifyPowerActionPolicy
 *     PoTtmInitiatePowerStateTransition
 * Callees:
 *     EmClientQueryRuleState
 *     ExFreePoolWithTag
 *     IoGetLegacyVetoList
 *     PopCheckDisabledState
 *     PopLogDisabledSleepReason
 *     PopLogSleepDisabled
 *     PopRemoveReasonRecordByReasonCode
 */

__int64 __fastcall PopFilterCapabilities(__int128 *a1, __int64 a2)
{
  __int128 v2; // xmm0
  char v4; // di
  char v5; // r9
  char v6; // r10
  unsigned int v7; // r11d
  char v8; // cl
  __int64 v10; // r9
  char *v11; // rcx
  __int64 v12; // rax
  int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a1;
  v13 = 0;
  v4 = 0;
  *(_OWORD *)a2 = v2;
  P = 0LL;
  *(_OWORD *)(a2 + 16) = a1[1];
  *(_OWORD *)(a2 + 32) = a1[2];
  *(_OWORD *)(a2 + 48) = a1[3];
  *(_QWORD *)(a2 + 64) = *((_QWORD *)a1 + 8);
  *(_DWORD *)(a2 + 72) = *((_DWORD *)a1 + 18);
  if ( (int)IoGetLegacyVetoList((const void **)&P, &v13) < 0 )
  {
    goto LABEL_6;
  }
  if ( v13 )
  {
    v4 = 1;
    v10 = 0LL;
    v11 = (char *)P;
    if ( *(_WORD *)P )
    {
      do
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( *(_WORD *)&v11[2 * v12] );
        v10 += 2 * v12 + 2;
        v11 = (char *)P + v10;
      }
      while ( *(_WORD *)((char *)P + v10) );
    }
    PopLogSleepDisabled(4, 31, P, v10 + 2);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !v4 )
  {
LABEL_6:
    PopRemoveReasonRecordByReasonCode(4);
  }
  v14 = 1;
  EmClientQueryRuleState(EM_RULE_DISABLE_FASTS4_GUID, &v14);
  if ( v14 == 2 )
  {
    PopLogSleepDisabled(7, 16, 0LL, 0LL);
  }
  else
  {
    PopRemoveReasonRecordByReasonCode(7);
  }
  if ( byte_140C3D8BD )
  {
    PopLogSleepDisabled(14, 7, 0LL, 0LL);
  }
  else
  {
    PopRemoveReasonRecordByReasonCode(14);
  }
  PopLogDisabledSleepReason();
  if ( PopCheckDisabledState(0) )
  {
    *(_BYTE *)(a2 + 3) = 0;
  }
  if ( PopCheckDisabledState(1) )
  {
    *(_BYTE *)(a2 + 4) = 0;
  }
  if ( PopCheckDisabledState(2) )
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  if ( PopCheckDisabledState(3) )
  {
    *(_BYTE *)(a2 + 6) = 0;
  }
  if ( PopCheckDisabledState(6) )
  {
    *(_BYTE *)(a2 + 17) = 0;
  }
  v8 = *(_BYTE *)(a2 + 5);
  if ( !v8 || !v5 )
  {
    if ( !v8 )
    {
      v5 = v6;
    }
    *(_BYTE *)(a2 + 17) = 0;
    if ( !v5 )
    {
      *(_BYTE *)(a2 + 18) = 0;
    }
  }
  return v7;
}
