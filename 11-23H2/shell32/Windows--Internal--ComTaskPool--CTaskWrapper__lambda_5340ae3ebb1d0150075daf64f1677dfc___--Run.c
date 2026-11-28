/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5340ae3ebb1d0150075daf64f1677dfc___::Run @ 0x1802B6790
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802B6560 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5340ae3ebb1d0150075daf64f1677dfc___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker(
             *(HSTRING **)(a1 + 24),
             **(bool ***)(a1 + 32));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
