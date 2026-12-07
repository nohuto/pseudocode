/*
 * XREFs of SepGetScopedPolicySid
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeComputeCreatorDeniedRights
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     RtlFindAceByType
 */

_BYTE *__fastcall SepGetScopedPolicySid(PACL Acl)
{
  _BYTE *result; // rax
  ULONG Index; // [rsp+38h] [rbp+10h] BYREF

  Index = 0;
  while ( 1 )
  {
    result = RtlFindAceByType(Acl, 0x13u, &Index);
    if ( result )
    {
      if ( (result[1] & 8) == 0 )
      {
        break;
      }
    }
    ++Index;
    if ( !result )
    {
      return result;
    }
  }
  result += 8;
  return result;
}
