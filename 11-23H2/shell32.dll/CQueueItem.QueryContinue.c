/*
 * XREFs of ?QueryContinue@CQueueItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CQueueItem::QueryContinue(CQueueItem *this)
{
  return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 48LL))((char *)this - 8);
}
