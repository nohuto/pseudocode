/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const___::Run(
        __int64 a1)
{
  return DataPersistence::CDataPersistence::DeleteRegKey(
           *(DataPersistence::CDataPersistence **)(a1 + 16),
           *(char **)(*(_QWORD *)(a1 + 24) + 8LL),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 32) + 8LL));
}
