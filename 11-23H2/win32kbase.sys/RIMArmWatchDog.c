/*
 * XREFs of RIMArmWatchDog
 * Callers:
 *     rimSignalReadComplete
 *     RIMWatchDog
 * Callees:
 *     <none>
 */

char __fastcall RIMArmWatchDog(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax

  v1 = SGDGetUserSessionState(a1);
  if ( *(_QWORD *)(v1 + 360) )
  {
    v1 = SGDGetUserSessionState(v2);
    if ( !*(_BYTE *)(v1 + 354) )
    {
      *(_BYTE *)(SGDGetUserSessionState(v3) + 354) = 1;
      v5 = SGDGetUserSessionState(v4);
      LOBYTE(v1) = KeSetTimer(*(PKTIMER *)(v5 + 360), (LARGE_INTEGER)-50000000LL, 0LL);
    }
  }
  return v1;
}
