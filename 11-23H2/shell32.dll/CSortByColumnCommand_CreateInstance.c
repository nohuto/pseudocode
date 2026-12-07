/*
 * XREFs of CSortByColumnCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___
 */

__int64 __fastcall CSortByColumnCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___(a2, a3);
  }
}
