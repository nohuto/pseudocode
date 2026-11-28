/*
 * XREFs of IPSecSignalTransformCompleteInbound @ 0x1C0259820
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01A7CC0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C02649D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0265708 (IpSecAhCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C02594F0 (IPSecSignalPacketCompleteInbound.c)
 */

__int64 __fastcall IPSecSignalTransformCompleteInbound(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *SecurityContext; // rdx
  unsigned int v4; // eax
  int v5; // eax
  __int64 v6; // rax

  v2 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  SecurityContext[73] = 1;
  v4 = SecurityContext[74];
  if ( v4 > SecurityContext[75] )
    SecurityContext[75] = v4;
  v5 = SecurityContext[6];
  if ( v5 )
  {
    SecurityContext[6] = v5 - 1;
  }
  else
  {
    v6 = IPSecSignalPacketCompleteInbound(a1);
    v2 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecSignalTransformCompleteInbound", 3516LL);
  }
  return v2;
}
