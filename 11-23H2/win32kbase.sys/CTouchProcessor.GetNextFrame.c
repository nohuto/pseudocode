/*
 * XREFs of ?GetNextFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 *     ?DispatchFramePostDelayZoneProcessingAndGetNext@CTouchProcessor@@QEAAPEAXPEAX@Z
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?SuppressDeadzoneContactsInFrameAndGetNext@CTouchProcessor@@QEAAPEAXPEAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 * Callees:
 *     ?CTouchProcessorLocked@CTouchProcessor@@QEAAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_LIST_ENTRY **__fastcall CTouchProcessor::GetNextFrame(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2,
        struct _LIST_ENTRY *a3)
{
  __int64 v5; // rbx
  struct _LIST_ENTRY *v6; // rax

  v5 = 0LL;
  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLocked(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8689);
  }
  v6 = (struct _LIST_ENTRY *)*((_QWORD *)a2 + 2);
  if ( v6 && v6 != a3 )
  {
    return &v6[-1].Blink;
  }
  return (_LIST_ENTRY **)v5;
}
