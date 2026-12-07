/*
 * XREFs of FreeObjOwnerWorker
 * Callers:
 *     <none>
 * Callees:
 *     AMLIRestartContext
 *     FreeObjOwner
 */

void __fastcall FreeObjOwnerWorker(_EX_RUNDOWN_REF *StartContext)
{
  __int64 Count; // rbx

  Count = StartContext[7].Count;
  FreeObjOwner(0LL, StartContext);
  AMLIRestartContext(Count);
}
