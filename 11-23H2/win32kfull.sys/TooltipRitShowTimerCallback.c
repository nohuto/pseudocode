/*
 * XREFs of ?TooltipRitShowTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     FindTimer
 */

void __fastcall TooltipRitShowTimerCallback(struct tagWND *a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(gptiCurrent + 464LL);
  FindTimer(0LL, *(_QWORD *)(v1 + 120), 4u, 1, 0LL);
  *(_QWORD *)(v1 + 120) = 0LL;
  PostEventMessageWindow(*(struct tagTHREADINFO ***)(v1 + 192), 0x1Au, *(int *)(v1 + 200), 0LL);
}
