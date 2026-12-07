/*
 * XREFs of KdRefreshDebuggerNotPresent
 * Callers:
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpPrintString
 */

BOOLEAN KdRefreshDebuggerNotPresent(void)
{
  __int64 v0; // rax
  char v1; // di
  BOOLEAN v2; // bl
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( KdPitchDebugger || !(_BYTE)KdDebuggerEnabled )
  {
    return 1;
  }
  v0 = -1LL;
  *((_QWORD *)&v4 + 1) = "KDTARGET: Refreshing KD connection\n";
  do
  {
    ++v0;
  }
  while ( aKdtargetRefres[v0] );
  LOWORD(v4) = v0;
  v1 = KdEnterDebugger(0LL, 0LL);
  KdpPrintString((unsigned __int16 *)&v4);
  v2 = (unsigned __int8)KdDebuggerNotPresent;
  KdExitDebugger(v1);
  return v2;
}
