/*
 * XREFs of PfpScenCtxStart
 * Callers:
 *     PfInitializeSuperfetch
 * Callees:
 *     PfpCreateEvent
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfpScenCtxStart(__int64 a1)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\SuperfetchScenarioNotify");
  return PfpCreateEvent(&DestinationString, NotificationEvent, (PVOID *)(a1 + 64));
}
