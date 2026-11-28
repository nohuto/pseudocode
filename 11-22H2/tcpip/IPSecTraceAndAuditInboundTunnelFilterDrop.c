/*
 * XREFs of IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C02617F0
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     WPP_SF_sq @ 0x1C0166BE8 (WPP_SF_sq.c)
 *     IPSecAuditEvent @ 0x1C01AA8EC (IPSecAuditEvent.c)
 *     IPSecLogWfpIncomingValues @ 0x1C026017C (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecTraceAndAuditInboundTunnelFilterDrop(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rcx
  __int128 *v9; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+34h] [rbp-24h]

  v11 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x24u,
      (__int64)&WPP_f9adfc131e2837cb1fc3e5aee0987a1f_Traceguids,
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
