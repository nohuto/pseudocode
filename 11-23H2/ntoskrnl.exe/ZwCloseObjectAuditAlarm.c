/*
 * XREFs of ZwCloseObjectAuditAlarm
 * Callers:
 *     DifZwCloseObjectAuditAlarmWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCloseObjectAuditAlarm(PCUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
