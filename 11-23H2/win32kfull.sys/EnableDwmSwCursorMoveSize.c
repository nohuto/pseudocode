/*
 * XREFs of ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ChangeComposableCursor
 */

void __fastcall EnableDwmSwCursorMoveSize(int *a1)
{
  int v1; // ebx

  v1 = 0;
  if ( !gProtocolType && !gbRemoteFxSession )
  {
    v1 = 1;
    ChangeComposableCursor((CursorApiRouter *)1);
  }
  *a1 = v1;
}
