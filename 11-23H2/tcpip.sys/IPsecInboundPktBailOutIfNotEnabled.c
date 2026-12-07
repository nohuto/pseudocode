/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled
 * Callers:
 *     IpSecAhInitInbound
 *     IpSecEspInitInbound
 * Callees:
 *     IPSecAuditEvent
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(_DWORD *a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 0x1365u);
    if ( a3 == 50 )
    {
      _InterlockedIncrement(&dword_1C021E57C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C021E590);
    }
    _InterlockedIncrement(&dword_1C021E5A0);
    v6 = WfpReportSysErrorAsNtStatus(v5, "IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
    {
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled", 3240LL);
    }
  }
  return v3;
}
