/*
 * XREFs of IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C0258C5C
 * Callers:
 *     IpSecEspInitOutbound @ 0x1C0265C6C (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0266A6C (IpSecAhInitOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E16F6 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025891C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 */

__int64 __fastcall IPSecDoCommonPerTransformInitOutboundProcessing(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v11; // rdi
  _QWORD *SecurityContext; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // edx
  __int64 inited; // rax
  __int64 v19; // r8
  _DWORD *v20; // rdx

  v11 = 0LL;
  SecurityContext = (_QWORD *)IpSecGetSecurityContext(a1);
  *a2 = (__int64)SecurityContext;
  v13 = (__int64)SecurityContext;
  SecurityContext[44] = 0LL;
  SecurityContext[40] = 0LL;
  memset(SecurityContext + 13, 0, 0xD8uLL);
  *(_OWORD *)(v13 + 328) = 0LL;
  *(_QWORD *)(v13 + 344) = 0LL;
  v14 = *(_QWORD *)(v13 + 88);
  v15 = *(_DWORD *)(v13 + 372);
  *a3 = v14;
  *a4 = IPSecGetCurrentSecurityInfo(v14, v15);
  if ( v17 || (inited = IPSecDoCommonPerPacketInitOutboundProcessing(a1, v13, v16), (v11 = inited) == 0) )
  {
    v19 = *a2;
    v20 = (_DWORD *)*a4;
    *a5 = *(_DWORD *)(*a2 + 376);
    *a7 = _byteswap_ulong(v20[1]);
    *(_DWORD *)(v19 + 380) = 0;
    *a6 = *v20;
  }
  else
  {
    WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitOutboundProcessing", 3207LL);
  }
  return v11;
}
