/*
 * XREFs of IppNeighborTimeout @ 0x1C003D748
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C003E2D8 (IppNeighborSetTimeout.c)
 * Callees:
 *     IppUpdateNeighborReachability @ 0x1C0002B2C (IppUpdateNeighborReachability.c)
 *     IppGetNeighborSolicitationSource @ 0x1C003D6E8 (IppGetNeighborSolicitationSource.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00692A8 (TtStartTimerEx.c)
 *     IppDropWaitQueue @ 0x1C0172F2C (IppDropWaitQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C01734D0 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0173E74 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  char v6; // al
  __int64 v7; // rdx
  char v8; // al
  unsigned int started; // eax
  char v11; // r8

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a1 + 72;
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
  v6 = *(_BYTE *)(a1 + 71);
  if ( v6 && *(_BYTE *)(a1 + 70) )
    goto LABEL_6;
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    IppDropWaitQueue(v2, v7, a2);
    v6 = *(_BYTE *)(a1 + 71);
  }
  if ( v6 )
  {
LABEL_6:
    *(_BYTE *)(a1 + 71) = v6 - 1;
    v8 = *(_BYTE *)(a1 + 70);
    if ( v8 )
      *(_BYTE *)(a1 + 70) = v8 - 1;
    started = TtStartTimerEx(*(_QWORD *)(v2 + 336), v3, a2, *(unsigned int *)(v2 + 456));
    if ( started )
      IppTimerUpdateNextExpirationTick(a2, started);
    return IppGetNeighborSolicitationSource(a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) != 2 )
    {
      v11 = (*(_BYTE *)(a1 + 69) & 0x40) != 0;
      *(_DWORD *)(a1 + 32) = a2;
      IppUpdateNeighborReachability(a1, 0, v11);
    }
    if ( (byte_1C0219088 & 8) != 0 )
      IppTraceNeighborState(a1, 0LL);
    *(_DWORD *)(a1 + 64) = 0;
    if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
}
