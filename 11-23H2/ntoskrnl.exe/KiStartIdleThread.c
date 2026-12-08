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
  _QWORD v8[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v8, 0, 0x48uLL);
  v8[0] = a3;
  v8[1] = KiIdleLoop;
  v8[6] = *(_QWORD *)(a1 + 544);
  SchedulerSubNode = a2->SchedulerSubNode;
  HIDWORD(v8[7]) = 2;
  LODWORD(v8[7]) = SchedulerSubNode->Affinity.Reserved[0];
  KiInitializeContextThread(a1, (__int64)v8);
  KiStartPrcbThread(a1, (__int64)a2);
  *(_BYTE *)(a1 + 388) = 2;
  *(_BYTE *)(a1 + 113) = 1;
  KeInterlockedSetProcessorAffinityEx((__int64)&unk_140D4A0B0, a2->Number);
  return KiInitializePriorityState(&a2->PriorityState->AllFields, a2, a1);
}
