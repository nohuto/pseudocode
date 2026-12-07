/*
 * XREFs of Simulator_DuplicateObjData
 * Callers:
 *     Simulator_CallbackWorker
 * Callees:
 *     DupObjData
 *     FreeObjData
 */

__int64 __fastcall Simulator_DuplicateObjData(__int64 a1, __int64 a2, void *a3)
{
  __int64 v4; // rdi

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
    return 3221225485LL;
  }
  FreeObjData(*(_QWORD *)(a1 + 16), a2, a3);
  return DupObjData(gpheapGlobal, v4, *(_QWORD *)(a1 + 24));
}
