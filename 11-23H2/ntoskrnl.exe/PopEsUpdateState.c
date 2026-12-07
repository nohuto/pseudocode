/*
 * XREFs of PopEsUpdateState
 * Callers:
 *     PopEsWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopCurrentPowerState
 *     PopDiagTraceEsState
 *     PopEsPublishState
 *     PopEsSnapTelemetry
 */

char __fastcall PopEsUpdateState(char a1)
{
  unsigned int v2; // eax
  int v3; // ebx
  int v4; // ebp
  int v5; // edi
  int v6; // r14d
  unsigned __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _OWORD v14[3]; // [rsp+20h] [rbp-38h] BYREF

  memset(v14, 0, 32);
  PopCurrentPowerState(v14);
  LOBYTE(v2) = PopEsMode;
  v3 = 0;
  v4 = PopEsState;
  v5 = 0;
  v6 = PopEsReason;
  if ( PopEsMode == 1 )
  {
    v5 = 1;
LABEL_19:
    v3 = 1;
    goto LABEL_6;
  }
  if ( PopEsMode == 2 )
  {
    if ( dword_140C3D8F0 )
    {
      if ( BYTE1(v14[0]) )
      {
        if ( DWORD2(v14[0]) )
        {
          v2 = (unsigned int)(DWORD2(v14[0]) + 100 * HIDWORD(v14[0]) - 1) / DWORD2(v14[0]);
          if ( v2 <= dword_140C3D8F0 )
          {
            v5 = 2;
            goto LABEL_19;
          }
        }
      }
    }
  }
  if ( byte_140C3D8F4 && dword_140C3D8F0 && PopEsBgActivityPolicy == 1 )
  {
    v5 = 8;
    goto LABEL_19;
  }
  if ( PopEsEnabledOnHost )
  {
    v5 = 16;
    goto LABEL_19;
  }
LABEL_6:
  if ( a1 || v3 != PopEsState || v5 != PopEsReason )
  {
    PopEsSnapTelemetry((__int64)v14);
    v7 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
    PopEsState = v3;
    PopEsReason = v5;
    if ( PopCsResiliencyStats[0] && (v3 != v4 || v5 != v6) )
    {
      ++dword_140C3CB08;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&PopCsResiliencyStatsLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v7 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
        v12 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v7);
    if ( v3 != v4 )
    {
      PopEsPublishState();
    }
    LOBYTE(v2) = PopDiagTraceEsState();
  }
  return v2;
}
