/*
 * XREFs of AuthzBasepFreeSecurityAttributesList
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     AuthzBasepSetSecurityAttributesToken
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeExamineSacl
 *     SepCleanupMarkedForDeletionEntries
 *     SepCreateClaimAttributes
 *     SepDeleteClaimAttributes
 *     SepDuplicateClaimAttributes
 *     SepExamineSaclEx
 *     SepFreeResourceInfo
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepTokenDeleteMethod
 *     SepVerifyDesktopAppxPackageName
 * Callees:
 *     AuthzBasepFreeSecurityAttributeValues
 *     ExFreePoolWithTag
 */

void __fastcall AuthzBasepFreeSecurityAttributesList(_DWORD *a1)
{
  void **v2; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  void **v5; // rax

  v2 = (void **)(a1 + 2);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (v3[7] & 1) != 0 )
    {
      v4 = (_QWORD *)*v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (void **)v3[1], *v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      v4[1] = v5;
      *((_DWORD *)v3 + 14) &= ~1u;
      if ( a1 )
      {
        --*a1;
      }
    }
    AuthzBasepFreeSecurityAttributeValues((__int64)v3, 0);
    ExFreePoolWithTag(v3, 0);
  }
}
