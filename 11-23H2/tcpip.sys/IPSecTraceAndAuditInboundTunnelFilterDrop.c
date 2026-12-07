/*
 * XREFs of IPSecTraceAndAuditInboundTunnelFilterDrop
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IPSecAuditEvent
 *     IPSecLogWfpIncomingValues
 *     WfpErrorToNtStatus
 *     WPP_SF_sq
 */

void __fastcall IPSecTraceAndAuditInboundTunnelFilterDrop(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  __int64 v8; // rcx
  __int128 *v9; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+34h] [rbp-24h]

  v11 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_sq(
      WPP_GLOBAL_Control->Logger,
      0x24u,
      (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
      *(const char **)a2,
      a3);
  }
  IPSecLogWfpIncomingValues((__int64)v7, a1);
  if ( (unsigned int)WfpErrorToNtStatus(a4) == -1070202873 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      v9 = *(__int128 **)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10 = 6;
      v11 = *v9;
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10 = 4;
    }
    IPSecAuditEvent(&v10, 0, 0x1363u);
  }
}
