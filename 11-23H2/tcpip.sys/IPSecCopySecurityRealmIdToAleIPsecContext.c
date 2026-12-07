/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext
 * Callers:
 *     IPSecAleConnectCalloutClassify
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 * Callees:
 *     IPSecSetRequireSecurityOnEndpoint
 *     WfpAleSetSecurityRealmIdOnEndpoint
 *     WfpGetMD5HashBytes
 *     WfpNamedPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  __int64 v4; // r8
  __int64 MD5HashBytes; // rbx
  __int64 v7[2]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_BYTE **)(a1 + 8);
  v4 = a1;
  *(_OWORD *)v7 = 0LL;
  if ( v2 && *(_DWORD *)a1 > 8u )
  {
    if ( (*v2 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x1000000u);
    }
    MD5HashBytes = WfpGetMD5HashBytes(
                     *(_DWORD *)v4 - 8,
                     (UCHAR *)(*(_QWORD *)(v4 + 8) + 8LL),
                     (void *)qword_1C021B890,
                     v7,
                     (UCHAR **)&v7[1]);
    if ( !MD5HashBytes )
    {
      WfpAleSetSecurityRealmIdOnEndpoint(a2, (__int64)v7);
      v7[1] = 0LL;
      LODWORD(v7[0]) = 0;
    }
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, "IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  WfpNamedPoolFree('RSpI', (PVOID *)&v7[1]);
  if ( MD5HashBytes )
  {
    WfpReportErrorIPSec(MD5HashBytes, "IPSecCopySecurityRealmIdToAleIPsecContext", 990LL);
  }
  return MD5HashBytes;
}
