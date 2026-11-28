/*
 * XREFs of IPSecAhProcessDataInbound @ 0x1C0265374
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C0265BBC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0265C48 (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E09B6 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C026B218 (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 8), *(_DWORD *)(SecurityContext + 24));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(v9 + 4), v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataInbound", 761LL);
  }
  else if ( !*(_DWORD *)(SecurityContext + 292) )
  {
    *(_DWORD *)(SecurityContext + 296) += a3;
  }
  return v7;
}
