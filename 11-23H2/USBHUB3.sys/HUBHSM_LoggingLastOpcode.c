/*
 * XREFs of HUBHSM_LoggingLastOpcode
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ll
 */

__int64 __fastcall HUBHSM_LoggingLastOpcode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 960);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ll(*(PVOID *)(v4 + 2520), HIBYTE(*(_DWORD *)(v4 + 2704)) & 0x3F, a3, a4, v6);
  }
  return 2053LL;
}
