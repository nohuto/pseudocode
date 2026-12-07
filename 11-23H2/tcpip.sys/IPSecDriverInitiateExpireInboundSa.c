/*
 * XREFs of IPSecDriverInitiateExpireInboundSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecOptionalProcessSaIdle
 * Callees:
 *     IPSecDeRefSa
 *     IPSecExpireInboundSa
 *     IPSecRefOffloadParams
 *     IPSecUpcallNotifySaExpiration
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecDriverInitiateExpireInboundSa(__int64 a1)
{
  unsigned __int32 v2; // edx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (volatile signed __int32 *)a1;
  IPSecRefOffloadParams(10LL, (volatile signed __int32 *)a1);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *(_OWORD *)(a1 + 440) = *(_OWORD *)(v3 + 408);
    *(_OWORD *)(a1 + 456) = *(_OWORD *)(v3 + 424);
  }
  else
  {
    *(_OWORD *)(a1 + 440) = 0LL;
    *(_OWORD *)(a1 + 456) = 0LL;
  }
  v5 = IPSecExpireInboundSa((KSPIN_LOCK *)a1, v2);
  if ( !v5 )
  {
    IPSecUpcallNotifySaExpiration((volatile signed __int32 *)a1);
  }
  IPSecDeRefSa(v4, &v7);
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecDriverInitiateExpireInboundSa", 1363LL);
  }
  return v5;
}
