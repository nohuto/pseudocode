/*
 * XREFs of AuthzBasepAddSecurityAttribute
 * Callers:
 *     AuthzBasepReplaceSecurityAttribute
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepAddSecurityAttributeToLists
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepAllocateSecurityAttribute
 *     AuthzBasepFindSecurityAttribute
 */

__int64 __fastcall AuthzBasepAddSecurityAttribute(_QWORD *a1, __int64 a2)
{
  bool v2; // zf
  __int64 *SecurityAttribute; // rax
  _DWORD *p_Length; // r11
  UNICODE_STRING *v7; // rax
  __int64 v8; // r11
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a2 + 24) == 0;
  SourceString = 0LL;
  if ( v2 )
  {
    return 3221225485LL;
  }
  SourceString.Length = *(_WORD *)a2;
  SourceString.MaximumLength = SourceString.Length;
  SourceString.Buffer = *(wchar_t **)(a2 + 8);
  SecurityAttribute = AuthzBasepFindSecurityAttribute((__int64)a1, &SourceString);
  p_Length = SecurityAttribute;
  if ( SecurityAttribute )
  {
    *((_DWORD *)SecurityAttribute + 14) &= ~4u;
    goto LABEL_5;
  }
  v7 = AuthzBasepAllocateSecurityAttribute(&SourceString);
  p_Length = &v7->Length;
  if ( v7 )
  {
    *(_DWORD *)(&v7[3].MaximumLength + 1) = *(_DWORD *)(a2 + 20);
    v7[3].Length = *(_WORD *)(a2 + 16);
LABEL_5:
    AuthzBasepAddSecurityAttributeToLists(a1, p_Length, 0, 1);
    return AuthzBasepAddSecurityAttributeValues(v8, a2);
  }
  return 3221225626LL;
}
