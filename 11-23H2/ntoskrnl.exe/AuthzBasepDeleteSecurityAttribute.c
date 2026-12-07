/*
 * XREFs of AuthzBasepDeleteSecurityAttribute
 * Callers:
 *     AuthzBasepReplaceSecurityAttribute
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepAddSecurityAttributeToLists
 *     AuthzBasepDeleteAllSecurityAttributeValues
 *     AuthzBasepDeleteSecurityAttributeValues
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepFreeSecurityAttributeValues
 *     AuthzBasepRemoveSecurityAttributeFromLists
 *     ExFreePoolWithTag
 */

__int64 __fastcall AuthzBasepDeleteSecurityAttribute(_QWORD *a1, __int64 a2)
{
  int v3; // edi
  __int64 *SecurityAttribute; // rax
  __int64 v6; // rbx
  UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v3 = 0;
  v9 = 0;
  v8.Length = *(_WORD *)a2;
  v8.MaximumLength = v8.Length;
  v8.Buffer = *(wchar_t **)(a2 + 8);
  SecurityAttribute = AuthzBasepFindSecurityAttribute((__int64)a1, &v8);
  v6 = (__int64)SecurityAttribute;
  if ( !SecurityAttribute || (SecurityAttribute[7] & 4) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    AuthzBasepAddSecurityAttributeToLists(a1, SecurityAttribute, 0, 1);
    if ( *(_DWORD *)(a2 + 24) )
    {
      v3 = AuthzBasepDeleteSecurityAttributeValues(v6, a2, &v9);
      if ( v3 < 0 )
      {
        return (unsigned int)v3;
      }
      if ( v9 )
      {
        *(_DWORD *)(v6 + 56) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 56) |= 4u;
      AuthzBasepDeleteAllSecurityAttributeValues(v6);
    }
    if ( (*(_DWORD *)(v6 + 56) & 5) == 4 )
    {
      AuthzBasepRemoveSecurityAttributeFromLists(a1, (__int64 *)v6, 0, 1);
      AuthzBasepFreeSecurityAttributeValues(v6, 0);
      ExFreePoolWithTag((PVOID)v6, 0);
    }
  }
  return (unsigned int)v3;
}
