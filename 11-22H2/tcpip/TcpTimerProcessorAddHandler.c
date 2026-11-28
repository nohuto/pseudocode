/*
 * XREFs of TcpTimerProcessorAddHandler @ 0x1C014CAEC
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C0141480 (TcpProcessorAddHandler.c)
 * Callees:
 *     TcpTimerInitializeTimer @ 0x1C00CCB60 (TcpTimerInitializeTimer.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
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
          (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids, a2);
  }
  return 3221225485LL;
}
