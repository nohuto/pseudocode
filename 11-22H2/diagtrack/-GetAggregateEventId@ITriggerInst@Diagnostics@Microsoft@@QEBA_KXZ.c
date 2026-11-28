/*
 * XREFs of ?GetAggregateEventId@ITriggerInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802A1D20
 * Callers:
 *     ?WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802A66B0 (-WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V-$basic_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetAggregateEventId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  return **((_QWORD **)this + 104);
}
