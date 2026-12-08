/*
 * XREFs of KiSetProcessorIdle
 * Callers:
 *     KiCommitRescheduleContextEntry
 *     KiCompleteKernelInit
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall KiSetProcessorIdle(struct _KPRCB *a1, int a2, char a3)
{
  unsigned __int8 GroupIndex; // r14
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  unsigned __int8 IdleState; // bl
  unsigned __int64 CoreProcessorSet; // rbp
  __int64 v8; // r15
  __int64 result; // rax
  unsigned __int8 v10; // bl
  __int64 v11; // rax
  unsigned __int64 GroupModuleProcessorSet; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int8 v14; // bl
  unsigned __int64 v15; // rax
  int v16; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+58h] [rbp+10h] BYREF

  GroupIndex = a1->GroupIndex;
  SchedulerSubNode = a1->SchedulerSubNode;
  IdleState = a1->IdleState;
  CoreProcessorSet = a1->CoreProcessorSet;
  v8 = 1LL << GroupIndex;
  if ( !a2 )
  {
    a1->IdleSchedule = 0;
    if ( (IdleState & 1) != 0 )
    {
      __fastfail(0x21u);
    }
    v14 = IdleState | 1;
    v16 = 0;
    a1->IdleState = v14;
    while ( _interlockedbittestandset64((volatile signed __int32 *)SchedulerSubNode, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( SchedulerSubNode->SubNodeLock );
    }
    if ( (v14 & 8) == 0 )
    {
      SchedulerSubNode->IdleNonParkedCpuSet &= ~(1LL << GroupIndex);
    }
    SchedulerSubNode->IdleCpuSet &= ~(1LL << GroupIndex);
    SchedulerSubNode->IdleSmtSet &= ~CoreProcessorSet;
    v15 = v8 | SchedulerSubNode->NonPairedSmtSet & ~CoreProcessorSet;
    if ( (CoreProcessorSet & ~SchedulerSubNode->IdleCpuSet) != v8 )
    {
      v15 = SchedulerSubNode->NonPairedSmtSet & ~CoreProcessorSet;
    }
    SchedulerSubNode->NonPairedSmtSet = v15;
    result = SchedulerSubNode->IdleModuleSet & ~a1->GroupModuleProcessorSet;
    SchedulerSubNode->IdleModuleSet = result;
    goto LABEL_13;
  }
  result = (__int64)a1->SchedulerAssist;
  if ( result )
  {
    *(_BYTE *)(result + 16) = 1;
  }
  a1->IdleSchedule = a3;
  if ( (IdleState & 1) != 0 )
  {
    v10 = IdleState & 0xFE;
    v17 = 0;
    a1->IdleState = v10;
    while ( _interlockedbittestandset64((volatile signed __int32 *)SchedulerSubNode, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v17);
      }
      while ( SchedulerSubNode->SubNodeLock );
    }
    if ( (v10 & 8) == 0 )
    {
      SchedulerSubNode->IdleNonParkedCpuSet |= 1LL << GroupIndex;
    }
    v11 = SchedulerSubNode->IdleCpuSet | (1LL << GroupIndex);
    SchedulerSubNode->IdleCpuSet = v11;
    if ( (CoreProcessorSet & v11) == CoreProcessorSet )
    {
      SchedulerSubNode->IdleSmtSet |= CoreProcessorSet;
    }
    else
    {
      v13 = CoreProcessorSet & ~v11;
      if ( ((v13 - 1) & v13) == 0 )
      {
        SchedulerSubNode->NonPairedSmtSet |= v13;
      }
    }
    SchedulerSubNode->NonPairedSmtSet &= ~(1LL << GroupIndex);
    GroupModuleProcessorSet = a1->GroupModuleProcessorSet;
    result = SchedulerSubNode->IdleCpuSet & GroupModuleProcessorSet;
    if ( result == GroupModuleProcessorSet )
    {
      SchedulerSubNode->IdleModuleSet |= GroupModuleProcessorSet;
    }
LABEL_13:
    _InterlockedAnd64((volatile signed __int64 *)SchedulerSubNode, 0LL);
  }
  return result;
}
