/*
 * XREFs of ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 * Callers:
 *     NtUserGetCursorInfo
 * Callees:
 *     UsingPenCursors
 */

void __fastcall _GetCursorInfo(struct tagCURSORINFO *a1)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v3; // rax
  struct tagCURSOR *v4; // rdx
  int v5; // eax

  *(_OWORD *)&a1->cbSize = 0LL;
  a1->ptScreenPos = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v3 = LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
  v4 = 0LL;
  a1->ptScreenPos = (POINT)v3;
  v5 = gCursorSuppressionState;
  a1->flags = 0;
  if ( v5 > 0 && v5 != 4 && v5 < 7 || (unsigned int)UsingPenCursors() && Feedback::gfInRange == (_DWORD)v4 )
  {
    a1->flags = 2;
  }
  else if ( gpcurPhysCurrent != v4 )
  {
    a1->flags = 1;
  }
  if ( gpcurLogCurrent )
  {
    v4 = *(struct tagCURSOR **)gpcurLogCurrent;
  }
  a1->hCursor = (HCURSOR)v4;
}
