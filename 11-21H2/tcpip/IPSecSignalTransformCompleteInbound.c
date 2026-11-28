/*
 * XREFs of IPSecSignalTransformCompleteInbound @ 0x1C024F1C0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C025B0E8 (IpSecAhCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C024EEA4 (IPSecSignalPacketCompleteInbound.c)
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
      WfpReportErrorIPSec(v6, "IPSecSignalTransformCompleteInbound");
  }
  return v2;
}
