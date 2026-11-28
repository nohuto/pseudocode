/*
 * XREFs of ?QueryContinue@CQueueItem@@UEAAJXZ @ 0x180558110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::QueryContinue(CQueueItem *this)
{
  return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 48LL))((char *)this - 8);
}
