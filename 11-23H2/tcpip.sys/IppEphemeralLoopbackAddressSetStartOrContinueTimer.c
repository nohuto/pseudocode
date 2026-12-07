/*
 * XREFs of IppEphemeralLoopbackAddressSetStartOrContinueTimer
 * Callers:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppTimeout
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     RtlUpdateNextExpirationTick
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
    {
      v3 = a2 + 1;
    }
  }
  else if ( a1[8] )
  {
    v3 = a2 + 60;
    if ( !v3 )
    {
      v3 = 1;
    }
  }
  else
  {
    v3 = 0;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 10, v3) )
  {
    if ( v5 )
    {
      IppTimerUpdateNextExpirationTick(v6, v4);
    }
  }
}
