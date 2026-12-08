/*
 * XREFs of PoDeviceAcquireIrp
 * Callers:
 *     IopfCompleteRequest
 *     PoHandleIrp
 *     PopIrpWorker
 * Callees:
 *     PopDiagTraceDeviceAcquireIrp
 */

char __fastcall PoDeviceAcquireIrp(PIRP a1, char a2, __int64 a3)
{
  char result; // al

  if ( (unsigned __int8)(a2 - 2) <= 1u )
  {
    if ( a3 )
    {
      *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 9 * a1->StackCount + 10) + 40LL) = a3;
      return PopDiagTraceDeviceAcquireIrp((__int64)a1, a3);
    }
  }
  return result;
}
