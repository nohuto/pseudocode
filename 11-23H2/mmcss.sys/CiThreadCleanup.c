/*
 * XREFs of CiThreadCleanup
 * Callers:
 *     CiDispatchCleanup
 *     CiThreadCreate
 *     CiThreadNotification
 * Callees:
 *     CiDecrementTotalThreadCount
 *     CiLogThreadLeave
 *     CiProcessDereference
 *     CiProcessRemoveThread
 *     CiSchedulerRemoveThread
 *     CiTaskIndexDereference
 *     CiThreadDecrementScheduledCount
 *     CiThreadRemoveFromTree
 */

void __fastcall CiThreadCleanup(__int64 a1)
{
  bool v2; // zf
  _QWORD *v3; // rbp
  __int64 v4; // rsi
  _KTHREAD *v5; // rdi
  char v6; // al
  __int64 ThreadInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(_BYTE *)(a1 + 148) & 2) == 0;
  v3 = 0LL;
  ThreadInformation = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( v2 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 16), 0);
    *(_QWORD *)(a1 + 24) = KeGetCurrentThread();
    v6 = *(_BYTE *)(a1 + 148);
    if ( (v6 & 2) == 0 )
    {
      v4 = *(_QWORD *)(a1 + 128);
      v3 = *(_QWORD **)(a1 + 72);
      *(_BYTE *)(a1 + 148) = v6 | 2;
      CiDecrementTotalThreadCount((volatile signed __int32 *)(v4 + 92));
      v5 = *(_KTHREAD **)(a1 + 96);
      if ( v5 )
      {
        CiThreadRemoveFromTree(a1);
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 3LL) & 1) != 0 )
        {
          CiSchedulerRemoveThread(a1);
        }
        CiProcessRemoveThread(a1);
        if ( (*(_BYTE *)(a1 + 148) & 1) == 0 )
        {
          CiThreadDecrementScheduledCount(a1);
        }
        KeSetBasePriorityThread(v5, *(_DWORD *)(a1 + 144));
        KeSetPriorityThread(v5, *(_DWORD *)(a1 + 108));
        ThreadInformation = *(_QWORD *)(a1 + 136);
        if ( v5 == KeGetCurrentThread() )
        {
          ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadAffinityMask, &ThreadInformation, 8u);
        }
        if ( byte_1C00073F0 )
        {
          CiLogThreadLeave(a1);
        }
      }
      CiDecrementTotalThreadCount(&CiTotalThreads);
    }
    *(_QWORD *)(a1 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 16), 0);
    if ( v5 )
    {
      ObfDereferenceObject(v5);
    }
    if ( v4 )
    {
      CiProcessDereference((char *)v4);
    }
    if ( v3 )
    {
      CiTaskIndexDereference(v3);
    }
  }
}
