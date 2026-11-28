/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run @ 0x1801BED10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qzqz_EventWriteTransfer @ 0x1801C1AD4 (McTemplateU0qzqz_EventWriteTransfer.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801D76E0 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run(
        _QWORD *a1)
{
  __int64 result; // rax
  char v3; // [rsp+20h] [rbp-18h]

  v3 = 1;
  result = CUploadQueueManager::EnqueueLayoutEvent(*(_QWORD *)(a1[2] + 496LL), a1[3], a1[8], 2LL, v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0qzqz_EventWriteTransfer(
             a1[8],
             (unsigned int)&ConnectedSearch_LogAppInstallStateProcessingComplete,
             result,
             a1[3],
             2,
             a1[8]);
  return result;
}
