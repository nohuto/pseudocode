/*
 * XREFs of NdisMSynchronizeWithInterruptEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall NdisMSynchronizeWithInterruptEx(
        NDIS_HANDLE NdisInterruptHandle,
        ULONG MessageId,
        MINIPORT_SYNCHRONIZE_INTERRUPT_HANDLER SynchronizeFunction,
        PVOID SynchronizeContext)
{
  _KINTERRUPT *v4; // r10

  v4 = (_KINTERRUPT *)*((_QWORD *)NdisInterruptHandle + 15);
  if ( *((_BYTE *)NdisInterruptHandle + 193) != 1 )
  {
    return KeSynchronizeExecution(v4, SynchronizeFunction, SynchronizeContext);
  }
  if ( v4 && *((_DWORD *)v4 + 1) > MessageId )
  {
    v4 = (_KINTERRUPT *)*((_QWORD *)v4 + 6 * MessageId + 3);
    return KeSynchronizeExecution(v4, SynchronizeFunction, SynchronizeContext);
  }
  return 0;
}
