/*
 * XREFs of HUBHSM_WaitingForOvercurrentToClear
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall HUBHSM_WaitingForOvercurrentToClear(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 960);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 500;
    WPP_RECORDER_SF_qd(*(PVOID *)(v1 + 2520), 2u, 3u, 0x39u, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids, v1, v3);
  }
  ExSetTimer(*(PEX_TIMER *)(v1 + 2304), -5000000LL, 0LL, 0LL);
  return 1000LL;
}
