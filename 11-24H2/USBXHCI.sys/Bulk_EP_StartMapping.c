/*
 * XREFs of Bulk_EP_StartMapping
 * Callers:
 *     TR_StartMapping
 * Callees:
 *     Bulk_MapTransfers
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     TR_AttemptStateChange
 */

void __fastcall Bulk_EP_StartMapping(__int64 a1)
{
  char v2; // si

  v2 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v2 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 332), 0);
  *(_DWORD *)(a1 + 360) = 0;
  if ( !(unsigned int)TR_AttemptStateChange(a1, 5, 3) )
  {
    Bulk_MapTransfers((volatile signed __int32 *)a1);
  }
  if ( v2 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
  }
}
