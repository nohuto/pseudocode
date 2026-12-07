/*
 * XREFs of PopDirectedDripsSuspendDevices
 * Callers:
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     PoBroadcastSystemState
 *     PopAcquireTransitionLock
 *     PopDirectedDripsDestroyBroadcast
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsInitializeBroadcast
 *     PopDirectedDripsReleaseTransitionLock
 */

__int64 __fastcall PopDirectedDripsSuspendDevices(signed __int32 *a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int16 v4; // si
  unsigned int v5; // edi
  int v6; // eax
  int v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // ett

  _m_prefetchw(a1);
  v2 = *a1;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(a1, v2, v2);
  }
  while ( v3 != v2 );
  v4 = v2;
  if ( a1[32] || (v2 & 0x3000) == 0 || (v2 & 0x10) != 0 )
  {
    v5 = -1073741823;
  }
  else if ( (v2 & 0x808) == 0x800 )
  {
    v5 = -1073741536;
  }
  else
  {
    _m_prefetchw(a1);
    if ( (_InterlockedOr(a1, 0x40u) & 0x40) == 0 )
    {
      PopAcquireTransitionLock(7);
    }
    a1[21] = 0;
    a1[15] = 1;
    a1[16] = 5;
    a1[17] = 5;
    a1[20] = a1[14];
    a1[18] = 1;
    a1[19] = 2;
    v6 = PopDirectedDripsInitializeBroadcast(a1);
    v5 = v6;
    if ( v6 >= 0 )
    {
      _InterlockedOr(a1, 0x80u);
      if ( (v4 & 0x800) != 0 )
      {
        *((_BYTE *)a1 + 86) = 3;
        PoBroadcastSystemState((__int64)(a1 + 15));
      }
      *((_BYTE *)a1 + 564) = 0;
      *((_BYTE *)a1 + 86) = 2;
      v7 = PoBroadcastSystemState((__int64)(a1 + 15));
      a1[30] = v7;
      v5 = v7;
      if ( v7 >= 0 )
      {
        _InterlockedOr(a1, 0x10u);
        _InterlockedAnd(a1, 0xFFFFFFDF);
        ++a1[31];
        v5 = 0;
        goto LABEL_21;
      }
    }
    else
    {
      a1[30] = v6;
    }
  }
  _m_prefetchw(a1);
  v8 = *a1;
  do
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange(a1, v8, v8);
  }
  while ( v9 != v8 );
  if ( (v8 & 0x80u) != 0 )
  {
    PopDirectedDripsDestroyBroadcast();
    _InterlockedAnd(a1, 0xFFFFFF7F);
  }
  PopDirectedDripsReleaseTransitionLock(a1);
LABEL_21:
  PopDirectedDripsDiagTraceNotifyDevices(1u, v5, 0LL);
  return v5;
}
