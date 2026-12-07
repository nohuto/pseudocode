/*
 * XREFs of ViThunkFindAllSpecialTables
 * Callers:
 *     VfThunkApplyDriverAddedThunks
 *     ViThunkReplaceAllThunkedImports
 * Callees:
 *     ExAllocatePool2
 *     memset
 *     ViThunkFindNextSpecialTable
 */

_QWORD *__fastcall ViThunkFindAllSpecialTables(__int64 a1, unsigned int a2)
{
  PVOID **NextSpecialTable; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rsi

  NextSpecialTable = (PVOID **)ViThunkFindNextSpecialTable(a1, a2, 0LL);
  if ( !NextSpecialTable )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)(ViVerifierSpecialThunkTables + 1), 'tVmM');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  memset(Pool2, 0, 8LL * (unsigned int)(ViVerifierSpecialThunkTables + 1));
  v7 = 0LL;
  do
  {
    v6[v7] = NextSpecialTable;
    v7 = (unsigned int)(v7 + 1);
    NextSpecialTable = (PVOID **)ViThunkFindNextSpecialTable(a1, a2, *NextSpecialTable);
  }
  while ( NextSpecialTable );
  return v6;
}
