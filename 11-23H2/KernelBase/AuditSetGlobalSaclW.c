/*
 * XREFs of AuditSetGlobalSaclW @ 0x18017E170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall AuditSetGlobalSaclW(PCWSTR ObjectTypeName, PACL Acl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
