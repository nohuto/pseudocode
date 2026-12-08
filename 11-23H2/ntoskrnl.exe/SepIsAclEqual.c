/*
 * XREFs of SepIsAclEqual
 * Callers:
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     RtlCompareMemory
 */

char __fastcall SepIsAclEqual(ACL *a1, PACL a2)
{
  if ( a1 )
  {
    if ( !a2 || a1->AclSize != a2->AclSize || RtlCompareMemory(a1, a2, a1->AclSize) != a1->AclSize )
    {
      return 0;
    }
  }
  else if ( a2 )
  {
    return 0;
  }
  return 1;
}
