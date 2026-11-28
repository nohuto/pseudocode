/*
 * XREFs of AuditSetGlobalSaclW @ 0x180150EA0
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
