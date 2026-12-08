/*
 * XREFs of KeCancelTimerInternal
 * Callers:
 *     ExpTimerAdjust
 *     ExpTimerPause
 * Callees:
 *     KiCancelTimer
 */

char __fastcall KeCancelTimerInternal(PKTIMER a1, _QWORD *a2, int *a3, _KTIMER *a4)
{
  char v8; // r8
  int Signalling; // ecx
  int v10; // eax

  v8 = KiCancelTimer(a1, 0);
  if ( v8 )
  {
    Signalling = a1->Header.Signalling;
    *a2 = a1->DueTime.QuadPart;
    *a3 = 2;
    if ( (Signalling & 1) != 0 )
    {
      *a3 = 1;
    }
    else
    {
      v10 = *a3;
      if ( (Signalling & 2) != 0 )
      {
        v10 = 3;
      }
      *a3 = v10;
    }
    a4->Header.LockNV = ((Signalling & 0xFFFFFFFC) << 16) / 0x2710;
  }
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  return v8;
}
