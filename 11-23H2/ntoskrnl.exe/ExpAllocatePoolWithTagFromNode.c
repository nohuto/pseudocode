/*
 * XREFs of ExpAllocatePoolWithTagFromNode
 * Callers:
 *     CcAsyncCopyRead
 *     CcFlushCachePriv
 *     CcInitializeAsyncLazywriteForNodeHelper
 *     CcInitializeAsyncReadForNodeHelper
 *     CcInitializeNumaNode
 *     CcInitializeNumaNodeForVolume
 *     CcInitializePartition
 *     CcInitializeQuickLWSThreadItem
 *     CcPostWorkQueueAsyncRead
 *     CcWriteBehind
 *     CcWriteBehindAsyncPreProcess
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 *     ExAllocatePoolWithTag
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagPriority
 *     MiAllocatePool
 * Callees:
 *     ExAllocateHeapPool
 *     KeBugCheckEx
 *     MmGetNextNode
 *     RtlRaiseStatus
 */

PVOID __fastcall ExpAllocatePoolWithTagFromNode(unsigned int a1, ULONG_PTR a2, ULONG a3, int a4, __int16 a5)
{
  int v8; // r14d
  __int16 v9; // r15
  int v10; // ebx
  unsigned int NextNode; // eax
  PVOID result; // rax
  _QWORD *v13; // rcx
  int v14; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = (unsigned __int16)KeNumberNodes;
  }
  v9 = a5;
  v10 = a4 & 0x7FFFFFFF;
  v14 = 0;
  if ( a4 >= 0 )
  {
    v10 = a4;
  }
  NextNode = v10;
  while ( 1 )
  {
    result = ExAllocateHeapPool(a1, a2, a3, NextNode, v9);
    if ( result )
    {
      break;
    }
    if ( --v8 )
    {
      NextNode = MmGetNextNode(v10, &v14);
      if ( NextNode != -1 )
      {
        continue;
      }
    }
    ++ExPoolFailures;
    if ( (a1 & 2) != 0 )
    {
      v13 = (_QWORD *)qword_140C74AC0[0];
      if ( (a1 & 0x200) != 0 )
      {
        v13 = (_QWORD *)qword_140C74AC8;
      }
      KeBugCheckEx(0x41u, a2, (unsigned int)v13[17], (unsigned int)v13[21] + (unsigned int)v13[23], 0LL);
    }
    if ( (a1 & 0x10) != 0 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    return 0LL;
  }
  return result;
}
