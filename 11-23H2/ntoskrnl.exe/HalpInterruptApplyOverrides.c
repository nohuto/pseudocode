/*
 * XREFs of HalpInterruptApplyOverrides
 * Callers:
 *     ExtEnvSetVpptTarget
 *     HalDisableInterrupt
 *     HalpInterruptConnect
 *     HalpInterruptMaskAcpi
 *     HalpInterruptRemap
 *     HalpInterruptRestoreClock
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpTimerConfigureInterrupt
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall HalpInterruptApplyOverrides(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  char v6; // bp
  unsigned __int8 v7; // al
  __int64 *v8; // r9
  unsigned __int64 v9; // rsi
  __int64 *v10; // rcx
  int v11; // ecx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  unsigned int v17; // edi
  _DWORD *LinesForGsiRange; // rax

  v6 = 0;
  v7 = HalpAcquireHighLevelLock(&HalpInterruptOverridesLock);
  v8 = (__int64 *)HalpInterruptOverrides;
  v9 = v7;
  if ( (__int64 *)HalpInterruptOverrides != &HalpInterruptOverrides )
  {
    while ( 1 )
    {
      v10 = v8;
      v8 = (__int64 *)*v8;
      if ( *((_DWORD *)v10 + 4) == *a1 && *((_DWORD *)v10 + 5) == a1[1] )
      {
        break;
      }
      if ( v8 == &HalpInterruptOverrides )
      {
        goto LABEL_4;
      }
    }
    *(_QWORD *)a1 = v10[3];
    if ( a2 )
    {
      *a2 = *((_DWORD *)v10 + 9);
    }
    if ( a3 )
    {
      *a3 = *((_DWORD *)v10 + 8);
    }
    v6 = 1;
  }
LABEL_4:
  KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptOverridesLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  if ( !v6 && *(_DWORD *)(HalpInterruptController + 240) == 2 )
  {
    v11 = *a1;
    if ( *a1 == 45056 || v11 == 45057 )
    {
      v17 = a1[1] + 8;
      if ( v11 != 45057 )
      {
        v17 = a1[1];
      }
      LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v17, v17 + 1);
      if ( LinesForGsiRange )
      {
        a1[1] = v17 + LinesForGsiRange[5] - LinesForGsiRange[7];
        *a1 = LinesForGsiRange[4];
      }
    }
  }
}
