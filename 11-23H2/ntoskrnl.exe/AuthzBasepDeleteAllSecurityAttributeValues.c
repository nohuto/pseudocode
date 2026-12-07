/*
 * XREFs of AuthzBasepDeleteAllSecurityAttributeValues
 * Callers:
 *     AuthzBasepDeleteAllSecurityAttributes
 *     AuthzBasepDeleteSecurityAttribute
 * Callees:
 *     AuthzBasepAddSecurityAttributeValueToLists
 *     AuthzBasepFreeSecurityAttributeValues
 */

__int64 __fastcall AuthzBasepDeleteAllSecurityAttributeValues(__int64 a1)
{
  _DWORD *v2; // r11
  _DWORD *i; // rdx
  int v4; // eax
  __int64 result; // rax

  AuthzBasepFreeSecurityAttributeValues(a1, 1);
  v2 = (_DWORD *)(a1 + 72);
  for ( i = *(_DWORD **)(a1 + 72); i != v2; i = *(_DWORD **)i )
  {
    v4 = i[8];
    if ( (v4 & 2) == 0 )
    {
      i[8] = v4 | 4;
      AuthzBasepAddSecurityAttributeValueToLists(a1, i, 0, 1);
    }
  }
  result = *(unsigned int *)(a1 + 60);
  *(_DWORD *)(a1 + 64) = result;
  return result;
}
