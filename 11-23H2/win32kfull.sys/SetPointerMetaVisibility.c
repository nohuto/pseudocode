/*
 * XREFs of SetPointerMetaVisibility
 * Callers:
 *     ?xxxRestoreMouseCursors@Feedback@@YAXXZ
 *     TransitionCursorSuppressionState
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     zzzEnableDwmPointerSupport
 */

char __fastcall SetPointerMetaVisibility(int a1)
{
  CursorApiRouter *v2; // rcx

  zzzEnableDwmPointerSupport(a1, 1);
  return CursorApiRouter::HidePointer(v2, a1 == 0);
}
