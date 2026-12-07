/*
 * XREFs of CcScheduleLazyWriteScanVolume
 * Callers:
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcScheduleLazyWriteScan
 * Callees:
 *     CcNotifyWriteBehindVolume
 *     KeBugCheckEx
 *     KiSetTimerEx
 */

char __fastcall CcScheduleLazyWriteScanVolume(_BYTE *a1, char a2, char a3)
{
  char result; // al
  char v6; // dl
  _BYTE *v7; // rdi

  result = a1[1172];
  if ( !result || a2 )
  {
    if ( a3 )
    {
      v6 = 8;
    }
    else
    {
      result = -result;
      v6 = result != 0 ? 16 : 4;
    }
    if ( a2 )
    {
      result = CcNotifyWriteBehindVolume((__int64)a1, v6);
      v7 = a1 + 985;
    }
    else
    {
      v7 = a1 + 985;
      if ( !a1[985] )
      {
        if ( !a1[984] )
        {
          KeBugCheckEx(0x34u, 0x701uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        result = KiSetTimerEx((__int64)(a1 + 920), CcFirstDelay, 0, 0, 0LL);
      }
    }
    if ( !a1[1172] )
    {
      *v7 = 1;
    }
  }
  return result;
}
