/*
 * XREFs of IPSecAhProcessDataOutbound @ 0x1C0266470
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C0266BEC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0266C78 (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E16F6 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C026C268 (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataOutbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 328, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 88), *(_DWORD *)(SecurityContext + 372));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(v9 + 4), v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataOutbound", 805LL);
  }
  else
  {
    *(_DWORD *)(SecurityContext + 380) += a3;
  }
  return v7;
}
