/*
 * XREFs of KiStartIdleThread
 * Callers:
 *     KiInitializeAndStartInitialThread
 *     KiInitializeKernel
 * Callees:
 *     KeInterlockedSetProcessorAffinityEx
 *     KiInitializeContextThread
 *     KiInitializePriorityState
 *     KiStartPrcbThread
 *     memset
 */

__int64 __fastcall KiStartIdleThread(__int64 a1, struct _KPRCB *a2, __int64 a3)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rax
  __int64 v7; // r8
  _QWORD v9[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v9, 0, 0x48uLL);
  v9[0] = a3;
  v9[1] = KiIdleLoop;
  v9[6] = *(_QWORD *)(a1 + 544);
  SchedulerSubNode = a2->SchedulerSubNode;
  HIDWORD(v9[7]) = 2;
  v7 = SchedulerSubNode->Affinity.Reserved[0];
  LODWORD(v9[7]) = SchedulerSubNode->Affinity.Reserved[0];
  KiInitializeContextThread(a1, (__int64)v9, v7);
  KiStartPrcbThread(a1, (__int64)a2);
  *(_BYTE *)(a1 + 388) = 2;
  *(_BYTE *)(a1 + 113) = 1;
  KeInterlockedSetProcessorAffinityEx((__int64)&unk_140D4A0B0, a2->Number);
  return KiInitializePriorityState(&a2->PriorityState->AllFields, a2, a1);
}
