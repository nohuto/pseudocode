/*
 * XREFs of ?NormalEventNotificationHandler@ContentManagement@@YAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ContentManagement::NormalEventNotificationHandler(ContentManagement *this)
{
  return RtlPublishWnfStateData(WNF_SHEL_CREATIVE_EVENT_TRIGGERED, 0LL, 0LL, 0, 0LL) | 0x10000000;
}
