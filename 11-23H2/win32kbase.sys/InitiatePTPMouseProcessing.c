/*
 * XREFs of InitiatePTPMouseProcessing
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?PostProcessInput@CHidInput@@EEAAJXZ
 * Callees:
 *     <none>
 */

LONG __fastcall InitiatePTPMouseProcessing(__int64 a1)
{
  __int64 v1; // rax

  v1 = SGDGetUserSessionState(a1);
  return KeSetEvent(*(PRKEVENT *)(v1 + 16824), 1, 0);
}
