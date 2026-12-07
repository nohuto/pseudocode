/*
 * XREFs of AuthzBasepDeleteAllSecurityAttributes
 * Callers:
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepAddSecurityAttributeToLists
 *     AuthzBasepDeleteAllSecurityAttributeValues
 */

__int64 __fastcall AuthzBasepDeleteAllSecurityAttributes(_QWORD *a1)
{
  _DWORD *v1; // rdi
  _DWORD *i; // rbx
  __int64 result; // rax

  v1 = a1 + 1;
  for ( i = (_DWORD *)a1[1]; i != v1; i = *(_DWORD **)i )
  {
    i[14] |= 4u;
    AuthzBasepAddSecurityAttributeToLists(a1, i, 0, 1);
    result = AuthzBasepDeleteAllSecurityAttributeValues((__int64)i);
  }
  return result;
}
