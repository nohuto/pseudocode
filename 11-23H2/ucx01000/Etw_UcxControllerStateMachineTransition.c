/*
 * XREFs of Etw_UcxControllerStateMachineTransition @ 0x1C0004BC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0005880 (McTemplateK0ppqq_EtwWriteTransfer.c)
 */

char __fastcall Etw_UcxControllerStateMachineTransition(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppqq_EtwWriteTransfer(a1, "C", a1, a2, a3, a4, a5);
  return result;
}
