/*
 * XREFs of ?Release@CEnumThread@@WFA@EAAKXZ @ 0x18017D860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CEnumThread::Release(__int64 a1)
{
  return CVerbStateTask::Release((CVerbStateTask *)(a1 - 80));
}
