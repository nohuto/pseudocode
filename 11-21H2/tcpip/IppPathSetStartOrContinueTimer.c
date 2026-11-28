/*
 * XREFs of IppPathSetStartOrContinueTimer @ 0x1C0177708
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 *     IppCreateForwardPath @ 0x1C0175158 (IppCreateForwardPath.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006D1E4 (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppPathSetStartOrContinueTimer(_DWORD *a1, int a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // edx
  int v6; // eax
  int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // r10d
  int v10; // r11d

  v4 = a1[101];
  v5 = a1[81];
  if ( v4 < 2 * v5 )
    v6 = v4 >= v5;
  else
    v6 = 2;
  if ( a1[103] || v6 == 2 )
  {
    v7 = a2 + 1;
    if ( a2 == -1 )
      v7 = 1;
  }
  else if ( v6 == 1 )
  {
    v7 = a2 + 60;
    if ( a2 == -60 )
      v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 80, v7) )
  {
    if ( v10 )
      IppTimerUpdateNextExpirationTick(v9, v8);
  }
}
