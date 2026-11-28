/*
 * XREFs of ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x1800C079C
 * Callers:
 *     ?CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ @ 0x1800C0724 (-CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180226D2C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetNumberOfCores(void)
{
  _SYSTEM_INFO v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  GetSystemInfo(&v1);
  return v1.dwNumberOfProcessors;
}
