/*
 * XREFs of LeaveRenderCrit
 * Callers:
 *     SetSysColor
 * Callees:
 *     <none>
 */

__int64 __fastcall LeaveRenderCrit(__int64 a1)
{
  __int64 v1; // rax

  v1 = SGDGetUserSessionState(a1);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v1 + 16));
  return PsLeavePriorityRegion();
}
