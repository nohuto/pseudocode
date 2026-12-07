/*
 * XREFs of IPSecDoCommonPerTransformInitInboundProcessing
 * Callers:
 *     IpSecAhInitInbound
 *     IpSecEspInitInbound
 * Callees:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     IPSecValidateIncomingIPSecHeaderAgainstOperationInfo
 *     WfpReportErrorIPSec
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
        int **a9)
{
  __int64 SecurityContext; // rax
  __int64 v14; // rcx
  _LIST_ENTRY **v15; // rcx
  __int64 inited; // rbx
  int *CurrentSecurityInfo; // rax
  __int64 v18; // rax
  _LIST_ENTRY **v20; // [rsp+50h] [rbp-18h] BYREF

  v20 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  *a8 = SecurityContext;
  if ( SecurityContext
    && (v14 = *(_QWORD *)(SecurityContext + 8)) != 0
    && *(_DWORD *)(SecurityContext + 24) != *(_DWORD *)(v14 + 184) - 1 )
  {
    v15 = *(_LIST_ENTRY ***)(SecurityContext + 8);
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
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo((__int64)v15, *(_DWORD *)(*a8 + 24));
  *a9 = CurrentSecurityInfo;
  inited = IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(a4, CurrentSecurityInfo, a2);
  if ( inited )
  {
    goto LABEL_9;
  }
  v18 = *a8;
  *(_DWORD *)(v18 + 292) = 0;
  *(_DWORD *)(v18 + 296) = 0;
  return inited;
}
