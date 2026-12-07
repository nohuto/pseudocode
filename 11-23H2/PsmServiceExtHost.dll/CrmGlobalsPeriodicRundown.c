/*
 * XREFs of CrmGlobalsPeriodicRundown
 * Callers:
 *     <none>
 * Callees:
 *     CrmGlobalsRundown
 *     LookUpTableFlushComplete
 */

void __fastcall CrmGlobalsPeriodicRundown(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, __int64, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1800DB278 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    LookUpTableFlushComplete(qword_1800DB280);
  }
  CrmGlobalsRundown();
}
