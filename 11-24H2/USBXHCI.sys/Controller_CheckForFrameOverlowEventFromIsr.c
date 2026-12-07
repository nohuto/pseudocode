/*
 * XREFs of Controller_CheckForFrameOverlowEventFromIsr
 * Callers:
 *     Interrupter_WdfEvtInterruptIsr
 * Callees:
 *     Controller_AreFrameAndTimeDeltaValuesValid
 *     Controller_GetFrameNumber
 */

char __fastcall Controller_CheckForFrameOverlowEventFromIsr(__int64 a1)
{
  unsigned __int64 v1; // rax
  int v3; // esi
  __int64 v4; // r10
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v1) = 0;
  v6 = 0;
  v7 = 0;
  if ( *(_BYTE *)(a1 + 1232) )
  {
    v1 = *(_QWORD *)(a1 + 1320) + 15000000LL;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart > v1 )
    {
      LODWORD(v1) = Controller_GetFrameNumber(a1, 0, &v6, &v7);
      v3 = v1;
      if ( !v6 )
      {
        if ( v7 )
        {
          ++*(_DWORD *)(a1 + 1380);
        }
        else
        {
          KeQueryPerformanceCounter(0LL);
          LOBYTE(v1) = Controller_AreFrameAndTimeDeltaValuesValid(
                         v3 - *(_DWORD *)(a1 + 1344),
                         *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 1328));
          if ( (_BYTE)v1 )
          {
            *(_QWORD *)(a1 + 1360) = v4 - *(_QWORD *)(a1 + 1296);
            LODWORD(v1) = 8 * (v3 - *(_DWORD *)(a1 + 1304)) - *(_DWORD *)(a1 + 1312);
            *(_QWORD *)(a1 + 1368) = (unsigned int)v1;
          }
          else
          {
            ++*(_DWORD *)(a1 + 1376);
          }
          *(_QWORD *)(a1 + 1336) = v4;
          *(_QWORD *)(a1 + 1328) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)(a1 + 1344) = v3;
        }
        *(_QWORD *)(a1 + 1320) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
  }
  return v1;
}
