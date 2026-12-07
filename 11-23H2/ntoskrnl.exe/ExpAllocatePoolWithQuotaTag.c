/*
 * XREFs of ExpAllocatePoolWithQuotaTag
 * Callers:
 *     ExAllocatePool3
 *     ExAllocatePoolWithQuotaTag
 * Callees:
 *     ExFreePoolWithTag
 *     ExGetHeapFromVA
 *     ExpAllocatePoolWithTagFromNode
 *     ExpHpIsSpecialPoolHeap
 *     ExpStampPoolWithQuotaProcess
 *     ObfReferenceObjectWithTag
 *     PsChargeProcessPoolQuota
 *     RtlRaiseStatus
 */

void *__fastcall ExpAllocatePoolWithQuotaTag(unsigned int a1, __int64 a2, ULONG a3)
{
  unsigned int v3; // edi
  struct _KTHREAD *CurrentThread; // rax
  int v5; // r14d
  struct _KPROCESS *Process; // rbp
  ULONG_PTR PoolWithTagFromNode; // rax
  void *v9; // rbx
  ULONG_PTR HeapFromVA; // rax
  ULONG_PTR Amount[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(v13) = 0;
  Amount[0] = 0LL;
  v3 = a1 & 0xFFFFFFF7;
  CurrentThread = KeGetCurrentThread();
  v5 = a1 & 8;
  if ( (a1 & 8) == 0 )
  {
    v3 = a1;
  }
  Process = CurrentThread->ApcState.Process;
  if ( Process != PsInitialSystemProcess )
  {
    v3 += 8;
  }
  PoolWithTagFromNode = ExpAllocatePoolWithTagFromNode(v3);
  v9 = (void *)PoolWithTagFromNode;
  if ( PoolWithTagFromNode )
  {
    if ( (v3 & 8) == 0 )
    {
      return v9;
    }
    if ( ExpSpecialAllocations )
    {
      HeapFromVA = ExGetHeapFromVA(PoolWithTagFromNode);
      if ( (unsigned int)ExpHpIsSpecialPoolHeap(HeapFromVA) )
      {
        return v9;
      }
    }
    ExpStampPoolWithQuotaProcess((ULONG_PTR)v9, v3, 0LL, 1, Amount, &v13);
    if ( PsChargeProcessPoolQuota(Process, (POOL_TYPE)(v3 & 1), Amount[0]) >= 0 )
    {
      ExpStampPoolWithQuotaProcess((ULONG_PTR)v9, v3, (__int64)Process, 0, Amount, &v13);
      ObfReferenceObjectWithTag(Process, a3);
      return v9;
    }
    ExFreePoolWithTag(v9, a3);
    v9 = 0LL;
  }
  if ( !v5 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return v9;
}
