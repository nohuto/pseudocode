/*
 * XREFs of IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0258B38
 * Callers:
 *     IpSecEspInitInbound @ 0x1C01A9078 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C01A9368 (IpSecAhInitInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E16F6 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x1C025AC0C (IPSecValidateIncomingIPSecHeaderAgainstOperationInfo.c)
 */

__int64 __fastcall IPSecDoCommonPerTransformInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 SecurityContext; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 inited; // rbx
  __int64 CurrentSecurityInfo; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+50h] [rbp-18h] BYREF

  v20 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  *a8 = SecurityContext;
  if ( SecurityContext
    && (v14 = *(_QWORD *)(SecurityContext + 8)) != 0
    && *(_DWORD *)(SecurityContext + 24) != *(_DWORD *)(v14 + 184) - 1 )
  {
    v15 = *(_QWORD *)(SecurityContext + 8);
  }
  else
  {
    inited = IPSecDoCommonPerPacketInitInboundProcessing(a1, a2, a3, a4, a5, a6, a7, a8, &v20);
    if ( inited )
    {
LABEL_9:
      WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitInboundProcessing", 3319LL);
      return inited;
    }
    v15 = v20;
  }
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v15, *(_DWORD *)(*a8 + 24));
  *a9 = CurrentSecurityInfo;
  inited = IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(a4, CurrentSecurityInfo, a2);
  if ( inited )
    goto LABEL_9;
  v18 = *a8;
  *(_DWORD *)(v18 + 292) = 0;
  *(_DWORD *)(v18 + 296) = 0;
  return inited;
}
