/*
 * XREFs of OlmDereferenceInterface @ 0x1C009BCFC
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C009B870 (OlmWorkQueueRoutine.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009BBFC (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0143F90 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0144244 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01447C4 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0144A9C (OlmUpdateTcpGlobalParameters.c)
 *     TcpNlClientCleanupInterface @ 0x1C0153AB0 (TcpNlClientCleanupInterface.c)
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
