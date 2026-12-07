/*
 * XREFs of ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 *     zzzReattachThreads
 * Callees:
 *     ?IsPackedQueueRecalc@@YAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_LIST_ENTRY *__fastcall GetRecalcPtiFromListEntry(struct _LIST_ENTRY *a1)
{
  _LIST_ENTRY *Flink; // rbx

  if ( IsPackedQueueRecalc() )
  {
    Flink = a1[1].Flink;
  }
  else
  {
    Flink = a1 - 47;
  }
  if ( Flink && !Flink[29].Flink )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10723);
  }
  return Flink;
}
