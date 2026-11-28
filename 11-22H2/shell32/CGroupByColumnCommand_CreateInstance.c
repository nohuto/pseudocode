/*
 * XREFs of CGroupByColumnCommand_CreateInstance @ 0x1800662E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGroupByColumnCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  else
    return CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___(a2, a3);
}
