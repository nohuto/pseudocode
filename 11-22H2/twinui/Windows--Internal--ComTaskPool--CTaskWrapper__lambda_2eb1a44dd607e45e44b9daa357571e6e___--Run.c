/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___::Run @ 0x1801BF1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801D7C50 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___::Run(
        __int64 a1)
{
  char v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  return CUploadQueueManager::EnqueueLayoutEvent(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 496LL),
           *(_QWORD *)(a1 + 24),
           L"Charm.Local,102.2",
           1LL,
           v2);
}
