/*
 * XREFs of OlmDereferenceInterface @ 0x1C009C47C
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C009BFF0 (OlmWorkQueueRoutine.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009C37C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0144AB0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0144D64 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01452E4 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01455BC (OlmUpdateTcpGlobalParameters.c)
 *     TcpNlClientCleanupInterface @ 0x1C0154230 (TcpNlClientCleanupInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmDereferenceInterface(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*((_DWORD *)a1 + 56) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1 + 56);
  if ( !v1 )
    ExFreePoolWithTag((PVOID)a1, 0);
  return v1;
}
