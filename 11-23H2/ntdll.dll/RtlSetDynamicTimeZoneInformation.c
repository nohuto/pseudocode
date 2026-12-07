/*
 * XREFs of RtlSetDynamicTimeZoneInformation
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSetTimeZoneInformationWorker
 */

int __fastcall RtlSetDynamicTimeZoneInformation(wchar_t *a1)
{
  return RtlpSetTimeZoneInformationWorker(a1, 0x1B0u);
}
