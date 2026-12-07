/*
 * XREFs of IPSecDumpSaSchedulerInfo
 * Callers:
 *     IPSecOnRecvDecrypt
 * Callees:
 *     WPP_SF_Idddddd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecDumpSaSchedulerInfo(__int64 a1, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  __int64 v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v9) = *(unsigned __int8 *)(a1 + 1044);
    LODWORD(v8) = *(_DWORD *)(a1 + 1040);
    LODWORD(v7) = *(_DWORD *)(a1 + 1036);
    LODWORD(v6) = *(_DWORD *)(a1 + 1032);
    LODWORD(v5) = *(_DWORD *)(a1 + 1028);
    LODWORD(v4) = *(_DWORD *)(a1 + 1024);
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_Idddddd(
                                         WPP_GLOBAL_Control->Logger,
                                         a2,
                                         a3,
                                         *(_QWORD *)(a1 + 1016),
                                         v4,
                                         v5,
                                         v6,
                                         v7,
                                         v8,
                                         v9);
  }
  return result;
}
