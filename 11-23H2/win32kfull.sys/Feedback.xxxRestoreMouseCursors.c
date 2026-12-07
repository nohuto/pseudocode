/*
 * XREFs of ?xxxRestoreMouseCursors@Feedback@@YAXXZ
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 * Callees:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     SetPointerMetaVisibility
 */

void __fastcall Feedback::xxxRestoreMouseCursors(Feedback *this)
{
  __int64 v1; // rbx

  EtwTraceContactVisualizationInfo(3LL);
  Feedback::gfUsingPenCursors = 0;
  Feedback::gfUsingTouchCursors = 0;
  v1 = (grpWinStaList + 200LL) & ((unsigned __int128)-(__int128)grpWinStaList >> 64);
  if ( *(_QWORD *)(v1 + 8) )
  {
    xxxUpdateSystemCursorFromRegistry(v1, 0, 4);
    xxxUpdateSystemCursorFromRegistry(v1, 2u, 4);
    xxxUpdateSystemCursorFromRegistry(v1, 0xBu, 4);
    xxxUpdateSystemCursorFromRegistry(v1, 0xCu, 4);
  }
  if ( gCursorSuppressionState != 1 )
  {
    SetPointerMetaVisibility(1);
  }
}
