/*
 * XREFs of ?AERTDestroyZoneHeap@@YAXPEAX@Z
 * Callers:
 *     ??1CCrossProcessBaseEndpoint@@UEAA@XZ
 *     ??1CSpatialCrossProcessBaseEndpoint@@UEAA@XZ
 *     ??1CSpatialCrossProcessClientEndpoint@@UEAA@XZ
 *     ??1CSpatialCrossProcessServerEndpoint@@UEAA@XZ
 *     ?SetMapSize@CSparseIndexMapRT@@QEAAJI@Z
 *     wil::details::lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___::_lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___
 *     wil::details::lambda_call__lambda_add5652c2373d1431c22ec933018652d___::_lambda_call__lambda_add5652c2373d1431c22ec933018652d___
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

void __fastcall AERTDestroyZoneHeap(void *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v4; // al
  int v5; // [rsp+40h] [rbp-28h]

  v3 = (char)a1;
  if ( a1 )
  {
    v4 = RtlDestroyMemoryZone(a1);
  }
  else
  {
    v4 = 0;
  }
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer((__int64)a1, a2, a3, 4, v3, 0, 0, 0, v5, 0, v4);
  }
}
