/*
 * XREFs of Bulk_EvtDmaCallback
 * Callers:
 *     <none>
 * Callees:
 *     Bulk_MapTransfers
 *     Bulk_Stage_MapIntoRing
 *     TR_AttemptStateChange
 */

void __fastcall Bulk_EvtDmaCallback(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)(*a4 + 56LL);
  a4[7] = a3;
  Bulk_Stage_MapIntoRing((__int64)a4);
  if ( !_InterlockedXor((volatile signed __int32 *)(v4 + 336), 1u) && (unsigned int)TR_AttemptStateChange(v4, 3, 3) == 3 )
  {
    Bulk_MapTransfers(v4);
  }
}
