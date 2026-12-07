/*
 * XREFs of PipDependencyCopyEdge
 * Callers:
 *     IoDuplicateDependency
 * Callees:
 *     PipAddDependencyEdgeBetweenNodes
 */

__int64 __fastcall PipDependencyCopyEdge(__int64 a1, __int64 a2)
{
  UNICODE_STRING *v2; // rdi
  UNICODE_STRING *v4; // rbx
  __int64 result; // rax
  PCUNICODE_STRING *v7; // r8

  v2 = (UNICODE_STRING *)(a1 + 56);
  v4 = *(UNICODE_STRING **)(a1 + 56);
  result = 0LL;
  do
  {
    if ( v4 == v2 )
    {
      break;
    }
    v7 = (PCUNICODE_STRING *)v4;
    v4 = *(UNICODE_STRING **)&v4->Length;
    result = PipAddDependencyEdgeBetweenNodes(*(_QWORD *)(a1 + 40), a2, v7 + 2);
  }
  while ( (int)result >= 0 );
  return result;
}
