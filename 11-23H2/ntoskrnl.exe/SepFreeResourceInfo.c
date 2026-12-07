/*
 * XREFs of SepFreeResourceInfo
 * Callers:
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepFilterCheck
 * Callees:
 *     AuthzBasepFreeSecurityAttributesList
 *     ExFreePoolWithTag
 */

void __fastcall SepFreeResourceInfo(_DWORD *P)
{
  if ( P )
  {
    AuthzBasepFreeSecurityAttributesList(P);
    ExFreePoolWithTag(P, 0);
  }
}
