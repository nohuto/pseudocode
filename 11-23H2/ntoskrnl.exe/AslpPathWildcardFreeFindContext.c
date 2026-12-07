/*
 * XREFs of AslpPathWildcardFreeFindContext
 * Callers:
 *     AslPathWildcardFindClose
 *     AslPathWildcardFindFirst
 * Callees:
 *     AslpPathWildcardFreeMatchNode
 *     ExFreePoolWithTag
 */

void __fastcall AslpPathWildcardFreeFindContext(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int64 i; // rdi
  _QWORD *v5; // rax
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  if ( a1 )
  {
    v1 = *a1;
    if ( *a1 )
    {
      v3 = *(_QWORD *)(v1 + 32);
      for ( i = 0LL; i < v3; ++i )
      {
        v5 = 0LL;
        if ( i < v3 )
        {
          if ( !is_mul_ok(*(_QWORD *)(v1 + 24), i)
            || (v6 = *(_QWORD *)(v1 + 56), v5 = (_QWORD *)(v6 + *(_QWORD *)(v1 + 24) * i), (unsigned __int64)v5 < v6) )
          {
            v5 = 0LL;
          }
        }
        AslpPathWildcardFreeMatchNode(v5);
        v3 = *(_QWORD *)(v1 + 32);
      }
      v7 = *(void **)(v1 + 56);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 'raTR');
      }
      *(_OWORD *)(v1 + 16) = 0LL;
      *(_OWORD *)(v1 + 32) = 0LL;
      *(_OWORD *)(v1 + 48) = 0LL;
      v8 = *(void **)(v1 + 8);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'tpPA');
        *(_QWORD *)(v1 + 8) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v1, 'tpPA');
      *a1 = 0LL;
    }
  }
}
