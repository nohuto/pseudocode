/*
 * XREFs of MiSlabUpdateRecentFailure
 * Callers:
 *     MiFreeSlabEntries
 *     MiFreeUnusedSlabPages
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 */

void __fastcall MiSlabUpdateRecentFailure(_QWORD *a1)
{
  unsigned __int64 UnbiasedInterruptTime; // rax
  _QWORD *v2; // r11

  if ( *a1 )
  {
    LOBYTE(a1) = 1;
    UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime((__int64)a1);
    if ( !UnbiasedInterruptTime )
    {
      UnbiasedInterruptTime = 1LL;
    }
    if ( UnbiasedInterruptTime - *v2 >= 0x23C34600 )
    {
      *v2 = 0LL;
    }
  }
}
