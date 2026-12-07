/*
 * XREFs of Isoch_EP_StartMapping
 * Callers:
 *     <none>
 * Callees:
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Isoch_MapTransfers
 */

void __fastcall Isoch_EP_StartMapping(__int64 a1)
{
  char v2; // si

  v2 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v2 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 328), 0);
  *(_DWORD *)(a1 + 376) = 0;
  if ( !_InterlockedExchange((volatile __int32 *)(a1 + 108), 3) )
  {
    Isoch_MapTransfers(a1);
  }
  if ( v2 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
  }
}
