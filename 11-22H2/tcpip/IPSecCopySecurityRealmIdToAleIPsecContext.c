/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01A64DC
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C025E770 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C025F060 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01A6A9C (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C01A71B0 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     WfpGetMD5HashBytes @ 0x1C01AD474 (WfpGetMD5HashBytes.c)
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  _DWORD *v4; // r8
  __int64 MD5HashBytes; // rbx
  __int64 v7[2]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_BYTE **)(a1 + 8);
  v4 = (_DWORD *)a1;
  *(_OWORD *)v7 = 0LL;
  if ( v2 && *(_DWORD *)a1 > 8u )
  {
    if ( (*v2 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x1000000u);
    }
    MD5HashBytes = WfpGetMD5HashBytes(*v4 - 8, (__int64)&v7[1]);
    if ( !MD5HashBytes )
    {
      WfpAleSetSecurityRealmIdOnEndpoint(a2, v7);
      v7[1] = 0LL;
      LODWORD(v7[0]) = 0;
    }
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v7[1]);
  if ( MD5HashBytes )
    WfpReportErrorIPSec(MD5HashBytes, "IPSecCopySecurityRealmIdToAleIPsecContext", 989LL);
  return MD5HashBytes;
}
