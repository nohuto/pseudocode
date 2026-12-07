/*
 * XREFs of IRTimeoutCallback
 * Callers:
 *     <none>
 * Callees:
 *     TopCallout
 *     WPP_SF_d
 */

void __fastcall IRTimeoutCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  DWORD TickCount; // eax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    TickCount = GetTickCount();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
      TickCount);
  }
  v5 = xmmword_1400E4CA8;
  v6 = qword_1400E4CB8;
  TopCallout((struct _StateMachineSignalData *)&v5);
}
