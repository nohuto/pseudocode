/*
 * XREFs of IRTimeoutCallback @ 0x140081640
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     TopCallout @ 0x140081CC0 (TopCallout.c)
 */

void __fastcall IRTimeoutCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  DWORD TickCount; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    TickCount = GetTickCount();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, TickCount);
  }
  v4 = xmmword_1400CC790;
  v5 = qword_1400CC7A0;
  TopCallout((struct _StateMachineSignalData *)&v4);
}
