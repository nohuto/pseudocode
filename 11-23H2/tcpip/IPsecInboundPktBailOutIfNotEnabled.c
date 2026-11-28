/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C01A3AB0
 * Callers:
 *     IpSecEspInitInbound @ 0x1C01A9078 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C01A9368 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C01AB79C (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 4965LL);
    if ( a3 == 50 )
    {
      _InterlockedIncrement(&dword_1C021E57C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C021E590);
    }
    _InterlockedIncrement(&dword_1C021E5A0);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled", 3240LL);
  }
  return v3;
}
