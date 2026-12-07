/*
 * XREFs of ?MSGLUA_GPQFOREGROUND@@YAXXZ
 * Callers:
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionForegroundQAccessibleToMouseProducer
 *     EditionIsGpqForegroundAccessibleCurrent
 *     EditionLLMouseButtonHook
 *     EditionLLMouseWheelHook
 *     EditionxxxReportMouseBreakToAccessibility
 *     xxxInjectTouchInput
 *     xxxInternalKeyEventDirect
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

void MSGLUA_GPQFOREGROUND(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // [rsp+20h] [rbp-18h]

  v0 = PtiCurrentShared();
  LODWORD(v1) = 1;
  EtwTraceUIPIInputError((__int64)v0, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432LL), v1);
}
