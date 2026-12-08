/*
 * XREFs of KiConfigureSchedulingInformation
 * Callers:
 *     KiConfigureAllSchedulingInformation
 *     KiInitializeDynamicProcessorDpc
 * Callees:
 *     KeDoesSystemHaveHeterogeneousCoreTypes
 *     KeEnumerateNextProcessor
 *     KiConfigureCpuSetSchedulingInformation
 *     KiFreeLocalSharedReadyQueue
 *     KiInitializePriorityState
 *     KiQuerySubNodeActiveAffinity
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiConfigureSchedulingInformation(struct _KPRCB *a1, char a2)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r14
  struct _KPRCB *v4; // rdi
  unsigned int CacheCount; // r10d
  unsigned __int8 *p_Group; // r8
  unsigned __int64 Mask; // r12
  __int64 v8; // rdx
  char *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned int v12; // edx
  __int64 v13; // r11
  char *v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned int v18; // ebx
  unsigned __int8 CurrentIrql; // si
  unsigned int v20; // r8d
  int v21; // r14d
  unsigned int v22; // eax
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  int v24; // r13d
  int v25; // r12d
  struct _KPRCB *v26; // rdx
  unsigned __int64 GroupSetMember; // rax
  __int64 NextThread; // r8
  _KPRIORITY_STATE *v29; // rcx
  __int64 v30; // rcx
  _BYTE *v31; // r8
  unsigned __int8 v32; // al
  unsigned __int64 *v33; // rdx
  char v34; // r9
  _DWORD *SchedulerAssist; // r9
  __int64 v36; // rax
  unsigned __int8 v37; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v39; // r8
  int v40; // eax
  bool v41; // zf
  _GROUP_AFFINITY v42; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v43; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v44; // [rsp+48h] [rbp-20h]
  unsigned __int16 Group; // [rsp+50h] [rbp-18h]
  int v46; // [rsp+52h] [rbp-16h]
  __int16 v47; // [rsp+56h] [rbp-12h]
  unsigned __int16 v49; // [rsp+B8h] [rbp+50h] BYREF
  int v50; // [rsp+C0h] [rbp+58h] BYREF
  int v51; // [rsp+C8h] [rbp+60h]

  SchedulerSubNode = a1->SchedulerSubNode;
  v4 = a1;
  v46 = 0;
  v47 = 0;
  v49 = 0;
  v50 = 0;
  v42 = 0LL;
  KiQuerySubNodeActiveAffinity((__int64)SchedulerSubNode, &v42, &v49);
  CacheCount = v4->CacheCount;
  p_Group = &v4->Group;
  Mask = v42.Mask;
  if ( CacheCount )
  {
    v8 = *p_Group;
    v9 = (char *)v4 + 264 * CacheCount - 264;
    if ( (unsigned __int16)v8 >= *((_WORD *)v9 + 20316) )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = *(_QWORD *)&v9[8 * v8 + 40640];
    }
    v4->LLCMask = v42.Mask & v10;
  }
  if ( !v4->LLCMask )
  {
    v4->LLCMask = v4->GroupSetMember;
  }
  LODWORD(v11) = v4->GroupIndex;
  v12 = 0;
  if ( CacheCount )
  {
    v13 = *p_Group;
    while ( 1 )
    {
      v14 = (char *)v4 + 264 * v12;
      v15 = (unsigned __int16)v13 >= *((_WORD *)v14 + 20316) ? 0LL : *(_QWORD *)&v14[8 * v13 + 40640];
      v16 = Mask & v15;
      if ( (~v4->CoreProcessorSet & v16) != 0 )
      {
        break;
      }
      if ( ++v12 >= CacheCount )
      {
        goto LABEL_15;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v11, v16);
    v4->ScanSiblingMask = v16;
    v51 = v11;
  }
LABEL_15:
  v4->ScanSiblingIndex = v11;
  if ( a2 || v4->Number != SchedulerSubNode->Lowest )
  {
    return KiConfigureCpuSetSchedulingInformation((__int64)v4);
  }
  v18 = KiMaximumSharedReadyQueueSize;
  if ( KiMaximumSharedReadyQueueSize )
  {
    if ( (KiMaximumSharedReadyQueueSize & 0x100) != 0 )
    {
      v18 = KiMaximumSharedReadyQueueSize & 0xFFFFFEFF;
      if ( (unsigned int)KeDoesSystemHaveHeterogeneousCoreTypes() )
      {
        v18 *= 2;
      }
    }
    if ( v18 > 0x40 )
    {
      v18 = 64;
    }
  }
  else
  {
    v18 = 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v36) = 4;
    if ( CurrentIrql != 2 )
    {
      v36 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    Mask = v42.Mask;
    SchedulerAssist[5] |= v36;
  }
  v20 = v49;
  SchedulerSubNode->SharedReadyQueueMask = 0LL;
  v21 = 0;
  v44 = Mask;
  v43 = 0LL;
  v22 = (v18 + v20 - 1) / v18;
  SharedReadyQueue = v4->SharedReadyQueue;
  v24 = v20 / v22;
  v25 = v20 % v22;
  Group = v42.Group;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v50, &v43) )
  {
    v26 = (struct _KPRCB *)KiProcessorBlock[v50];
    if ( v21 == SharedReadyQueue->ProcCount )
    {
      SharedReadyQueue = v26->SharedReadyQueue;
      v21 = 0;
    }
    else if ( v21 )
    {
      goto LABEL_29;
    }
    SharedReadyQueue->ProcCount = v24;
    if ( v25 )
    {
      --v25;
      SharedReadyQueue->ProcCount = v24 + 1;
    }
LABEL_29:
    GroupSetMember = v26->GroupSetMember;
    ++v21;
    v26->SharedReadyQueue = SharedReadyQueue;
    SharedReadyQueue->Affinity |= GroupSetMember;
    NextThread = (__int64)v26->NextThread;
    v29 = &SharedReadyQueue->RunningSummary[v26->GroupIndex - SharedReadyQueue->LowProcIndex];
    v26->PriorityState = v29;
    if ( !NextThread )
    {
      NextThread = (__int64)v26->CurrentThread;
    }
    KiInitializePriorityState(v29, v26, NextThread);
  }
  v43 = 0LL;
  v4 = a1;
  Group = v42.Group;
  v44 = v42.Mask;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v50, &v43) )
  {
    v30 = KiProcessorBlock[v50];
    v31 = *(_BYTE **)(v30 + 34888);
    v32 = v31[660];
    v33 = (unsigned __int64 *)(v31 + 664);
    if ( v32 > 1u )
    {
      *(_QWORD *)(v30 + 34880) = *v33;
      v32 = v31[660];
    }
    v34 = *(_BYTE *)(v30 + 209);
    if ( v34 == v31[657] && v32 > 1u )
    {
      *(_DWORD *)(v30 + 34896) = 1;
      _BitScanReverse64((unsigned __int64 *)&v33, *v33);
      v31[661] = v34;
      v31[656] = (_BYTE)v33 - v31[657] + 1;
    }
    if ( *(_QWORD *)(v30 + 34888) != *(_QWORD *)(v30 + 35968) )
    {
      KiFreeLocalSharedReadyQueue(v30);
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && CurrentIrql <= 0xFu && v37 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v39 = CurrentPrcb->SchedulerAssist;
      v40 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v41 = (v40 & v39[5]) == 0;
      v39[5] &= v40;
      if ( v41 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return KiConfigureCpuSetSchedulingInformation((__int64)v4);
}
