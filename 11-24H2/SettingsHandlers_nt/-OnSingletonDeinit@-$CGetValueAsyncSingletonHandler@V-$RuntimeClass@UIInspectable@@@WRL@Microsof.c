/*
 * XREFs of ?OnSingletonDeinit@?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@MEAAXXZ @ 0x180138BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::OnSingletonDeinit(
        __int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 - 8), 0);
}
