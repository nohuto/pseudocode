/*
 * XREFs of RtlDeleteElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     FindNodeOrParent_0
 *     RtlDeleteElementGenericTableAvlEx
 */

BOOLEAN RtlDeleteElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _QWORD *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned int)FindNodeOrParent_0((__int64)Table, (__int64)Buffer, &v4) != 1 )
  {
    return 0;
  }
  RtlDeleteElementGenericTableAvlEx((__int64)Table, v4);
  return 1;
}
