/*
 * XREFs of ?Release@CEnumThread@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVerbStateTask@@UEAAKXZ
 */

__int64 __fastcall CEnumThread::Release(__int64 a1)
{
  return CVerbStateTask::Release((CRunnableTask *)(a1 - 32));
}
