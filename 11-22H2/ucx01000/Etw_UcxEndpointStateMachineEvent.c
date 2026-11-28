/*
 * XREFs of Etw_UcxEndpointStateMachineEvent @ 0x1C0005130
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C00057B0 (McTemplateK0ppq_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxEndpointStateMachineEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  result = LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink);
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq_EtwWriteTransfer(a1, &UCX_ETW_EVENT_UCX_ENDPOINT_STATE_MACHINE_EVENT, a1, a2, a3 - 272, a4);
  return result;
}
