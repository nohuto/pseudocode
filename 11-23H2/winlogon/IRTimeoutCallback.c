/*
 * XREFs of IRTimeoutCallback @ 0x1400991A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     TopCallout @ 0x140099820 (TopCallout.c)
 */

void __fastcall IRTimeoutCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    GetTickCount();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
  }
  v3 = xmmword_1400E4CA8;
  v4 = qword_1400E4CB8;
  TopCallout((struct _StateMachineSignalData *)&v3);
}
