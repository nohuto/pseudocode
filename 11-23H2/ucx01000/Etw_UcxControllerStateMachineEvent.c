/*
 * XREFs of Etw_UcxControllerStateMachineEvent @ 0x1C0004F70
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C00057B0 (McTemplateK0ppq_EtwWriteTransfer.c)
 */

char __fastcall Etw_UcxControllerStateMachineEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq_EtwWriteTransfer(a1, "D", a1, a2, a3, a4);
  return result;
}
