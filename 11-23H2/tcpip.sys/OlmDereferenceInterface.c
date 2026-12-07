/*
 * XREFs of OlmDereferenceInterface
 * Callers:
 *     OlmNotifyOffloadEventInterface
 *     OlmNotifyRscIncompatibleCallout
 *     OlmNotifyWakeEventInterface
 *     OlmSetTcpInterfaceParametersByLuid
 *     OlmUpdateTcpGlobalParameters
 *     OlmWorkQueueRoutine
 *     TcpNlClientCleanupInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmDereferenceInterface(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*((_DWORD *)a1 + 56) )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement(a1 + 56);
  if ( !v1 )
  {
    ExFreePoolWithTag((PVOID)a1, 0);
  }
  return v1;
}
