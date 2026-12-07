/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     McTemplateU0qzqz_EventWriteTransfer
 */

ULONG __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run(
        __int64 a1)
{
  ULONG result; // eax

  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 16) + 496LL),
             *(const WCHAR **)(a1 + 24),
             *(const unsigned __int16 **)(a1 + 64),
             2,
             1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    return McTemplateU0qzqz_EventWriteTransfer(
             *(_QWORD *)(a1 + 64),
             &ConnectedSearch_LogAppInstallStateProcessingComplete,
             result,
             *(const wchar_t **)(a1 + 24),
             2,
             *(const wchar_t **)(a1 + 64));
  }
  return result;
}
