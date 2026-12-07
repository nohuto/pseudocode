/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CUploadQueueManager::_FlushAndUploadUserEvents(*(RTL_SRWLOCK **)(a1 + 16));
  if ( (int)result >= 0 )
  {
    return CUploadQueueManager::_FlushAndUploadErrors(*(RTL_SRWLOCK **)(a1 + 16));
  }
  return result;
}
