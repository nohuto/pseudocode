/*
 * XREFs of Control_EP_StartMapping
 * Callers:
 *     <none>
 * Callees:
 *     Control_MapTransfer
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     TR_QueueDpcForTransferCompletion
 */

void __fastcall Control_EP_StartMapping(__int64 a1)
{
  char v2; // si
  KIRQL v3; // al
  __int64 v4; // rcx
  bool v5; // zf
  KSPIN_LOCK *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  v2 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v2 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
  }
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v4 = *(_QWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 368) = 0;
  *(_DWORD *)(a1 + 372) = 0;
  *(_BYTE *)(a1 + 104) = v3;
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 112) == 3;
    v6 = (KSPIN_LOCK *)(a1 + 96);
    if ( v5 )
    {
      *(_DWORD *)(a1 + 108) = 2;
      KeReleaseSpinLock(v6, v3);
      TR_QueueDpcForTransferCompletion((_QWORD *)a1);
    }
    else
    {
      *(_DWORD *)(a1 + 108) = 3;
      KeReleaseSpinLock(v6, v3);
      Control_MapTransfer(a1, v7, v8, v9);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 108) = 2;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v3);
  }
  if ( v2 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
  }
}
