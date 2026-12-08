/*
 * XREFs of RtlLookupFirstMatchingElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FindNodeOrParent_0
 *     RealPredecessor
 */

PVOID __stdcall RtlLookupFirstMatchingElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer, PVOID *RestartKey)
{
  _RTL_BALANCED_LINKS *v7; // rbx
  _RTL_BALANCED_LINKS *v8; // rsi
  _RTL_BALANCED_LINKS *v9; // rbp
  _RTL_BALANCED_LINKS *v10; // rax
  _RTL_BALANCED_LINKS *v11; // [rsp+50h] [rbp+18h] BYREF

  *RestartKey = 0LL;
  v11 = 0LL;
  if ( (unsigned int)FindNodeOrParent_0(Table, (__int64)Buffer, &v11) != 1 )
  {
    return 0LL;
  }
  v7 = v11;
  do
  {
    v8 = v7;
    v9 = v7;
    v10 = (_RTL_BALANCED_LINKS *)RealPredecessor(v7);
    v7 = v10;
  }
  while ( v10 && Table->CompareRoutine(Table, Buffer, &v10[1]) == GenericEqual );
  *RestartKey = v9;
  return &v8[1];
}
