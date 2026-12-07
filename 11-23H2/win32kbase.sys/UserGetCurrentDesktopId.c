/*
 * XREFs of UserGetCurrentDesktopId
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall UserGetCurrentDesktopId(_QWORD *a1)
{
  unsigned int v2; // ebx

  *a1 = -1LL;
  v2 = 0;
  if ( *((struct tagDESKTOP **)PtiCurrentShared() + 58) == grpdeskRitInput )
  {
    v2 = 1;
    *a1 = ***(_QWORD ***)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL);
  }
  return v2;
}
