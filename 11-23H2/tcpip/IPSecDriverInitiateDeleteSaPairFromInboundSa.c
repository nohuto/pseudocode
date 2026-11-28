/*
 * XREFs of IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C025D564
 * Callers:
 *     IPSecSaHardLifetimeLimitHit @ 0x1C025E00C (IPSecSaHardLifetimeLimitHit.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecDeleteSaPair @ 0x1C025D28C (IPSecDeleteSaPair.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C026EF50 (IPSecUpcallNotifySaExpiration.c)
 */

__int64 __fastcall IPSecDriverInitiateDeleteSaPairFromInboundSa(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (volatile signed __int32 *)a1;
  IPSecRefOffloadParams(11LL, (volatile signed __int32 *)a1);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_OWORD *)(a1 + 440) = *(_OWORD *)(v2 + 408);
    *(_OWORD *)(a1 + 456) = *(_OWORD *)(v2 + 424);
  }
  else
  {
    *(_OWORD *)(a1 + 440) = 0LL;
    *(_OWORD *)(a1 + 456) = 0LL;
  }
  v4 = IPSecDeleteSaPair(a1);
  if ( !v4 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v3, &v6);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecDriverInitiateDeleteSaPairFromInboundSa", 1412LL);
  return v4;
}
