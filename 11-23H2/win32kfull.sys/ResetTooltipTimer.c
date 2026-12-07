/*
 * XREFs of ?ResetTooltipTimer@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     xxxCancelMouseMoveTracking
 *     xxxTrackMouseMove
 * Callees:
 *     FindTimer
 */

void __fastcall ResetTooltipTimer(struct tagDESKTOP *a1)
{
  FindTimer(0LL, *((_QWORD *)a1 + 15), 4u, 1, 0LL);
  *((_QWORD *)a1 + 15) = 0LL;
}
