/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C01A2C90
 * Callers:
 *     IpSecEspInitInbound @ 0x1C01A81C8 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C01A84B8 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C01AA8EC (IPSecAuditEvent.c)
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
      _InterlockedIncrement(&dword_1C021D5BC);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C021D5D0);
    }
    _InterlockedIncrement(&dword_1C021D5E0);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled", 3238LL);
  }
  return v3;
}
