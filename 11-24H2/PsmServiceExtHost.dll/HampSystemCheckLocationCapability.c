/*
 * XREFs of ?HampSystemCheckLocationCapability@@YAJPEAXPEAE@Z
 * Callers:
 *     ?HampExtendedExecutionCheckPolicy@@YAJPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEAU_RM_PSM_HOST_INFO@@W4_HAM_EXTENDED_EXECUTION_REASON@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall HampSystemCheckLocationCapability(HANDLE TokenHandle, PBOOLEAN HasCapability)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"location");
  return RtlCapabilityCheck(TokenHandle, &DestinationString, HasCapability);
}
