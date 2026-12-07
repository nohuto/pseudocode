/*
 * XREFs of AuthzBasepFinaliseSecurityAttributesList
 * Callers:
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepCommitSecurityAttributeChanges
 *     AuthzBasepRollbackSecurityAttributeChanges
 *     ExFreePoolWithTag
 */

_QWORD *__fastcall AuthzBasepFinaliseSecurityAttributesList(_DWORD *a1, char a2)
{
  _QWORD *v3; // rsi
  _QWORD *result; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  char v8; // al

  v3 = a1 + 8;
  while ( 1 )
  {
    result = (_QWORD *)*v3;
    if ( (_QWORD *)*v3 == v3 )
    {
      break;
    }
    v6 = result - 2;
    v7 = (__int64)(result - 2);
    if ( a2 )
    {
      v8 = AuthzBasepCommitSecurityAttributeChanges((__int64)a1, v7);
    }
    else
    {
      v8 = AuthzBasepRollbackSecurityAttributeChanges(a1, v7);
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  return result;
}
