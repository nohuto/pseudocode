/*
 * XREFs of Control_EvtDmaCallback
 * Callers:
 *     <none>
 * Callees:
 *     Control_Transfer_MapIntoRing
 */

void __fastcall Control_EvtDmaCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_QWORD *)(*(_QWORD *)(a4 + 360) + 96LL) = a3;
  Control_Transfer_MapIntoRing(a4, a2, a3, a4);
}
