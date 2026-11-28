/*
 * XREFs of TcpTimerProcessorAddHandler @ 0x1C013C2CC
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C012F70C (TcpProcessorAddHandler.c)
 * Callees:
 *     TcpTimerInitializeTimer @ 0x1C00C0054 (TcpTimerInitializeTimer.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 */

__int64 __fastcall TcpTimerProcessorAddHandler(int ProcIndex, int a2)
{
  __int64 v2; // rbx

  v2 = (unsigned int)ProcIndex;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids,
          ProcIndex);
      }
      TcpTimerInitializeTimer(&TimerTable[51 * v2], v2);
      return 0LL;
    case 2:
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids, a2);
  }
  return 3221225485LL;
}
