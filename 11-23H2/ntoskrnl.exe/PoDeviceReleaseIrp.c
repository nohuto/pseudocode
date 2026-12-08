/*
 * XREFs of PoDeviceReleaseIrp
 * Callers:
 *     IopfCompleteRequest
 *     PoHandleIrp
 * Callees:
 *     PopDiagTraceDeviceReleaseIrp
 */

void __fastcall PoDeviceReleaseIrp(PIRP a1, char a2, __int64 a3)
{
  __int64 v3; // rbx

  if ( (unsigned __int8)(a2 - 2) <= 1u )
  {
    v3 = *((_QWORD *)&a1->Tail.CompletionKey + 9 * a1->StackCount + 10);
    PopDiagTraceDeviceReleaseIrp((__int64)a1, a3);
    *(_QWORD *)(v3 + 40) = 0LL;
  }
}
