/*
 * XREFs of IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D1E5C
 * Callers:
 *     IppTimeout @ 0x1C0014440 (IppTimeout.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C018C6D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C003BF60 (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppEphemeralLoopbackAddressSetStartOrContinueTimer(_DWORD *a1, int a2)
{
  int v3; // edx
  unsigned int v4; // edx
  int v5; // r8d
  unsigned int v6; // r10d

  if ( a1[12] >= 0x1Eu )
  {
    v3 = 1;
    a1[13] |= 1u;
    if ( a2 != -1 )
      v3 = a2 + 1;
  }
  else if ( a1[8] )
  {
    v3 = a2 + 60;
    if ( !v3 )
      v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 10, v3) )
  {
    if ( v5 )
      IppTimerUpdateNextExpirationTick(v6, v4);
  }
}
