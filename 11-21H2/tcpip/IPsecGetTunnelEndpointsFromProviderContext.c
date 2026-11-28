/*
 * XREFs of IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0257B4C
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C0197E6C (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0250CB8 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetTunnelEndpointsFromProviderContext(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // rax

  v4 = *(_QWORD *)(a1 + 72);
  v5 = 0LL;
  if ( *(_DWORD *)(v4 + 16) )
  {
    v7 = 6LL;
    *(_DWORD *)a4 = 6;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(v4 + 20);
    *(_OWORD *)(a4 + 20) = *(_OWORD *)(v4 + 36);
  }
  else
  {
    *(_DWORD *)a4 = 4;
    v7 = 4LL;
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(v4 + 20);
    *(_DWORD *)(a4 + 8) = *(_DWORD *)(v4 + 36);
  }
  v8 = *(_QWORD *)(v4 + 56);
  *(_QWORD *)(a4 + 40) = v8;
  *(_DWORD *)(a4 + 48) = *(_DWORD *)(a2 + 48);
  if ( (_DWORD)v7 == 4 )
  {
    if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)(v4 + 80) )
      *(_DWORD *)(a4 + 8) = *(_DWORD *)(a2 + 8);
    if ( a3 || *(_DWORD *)(a4 + 4) )
      goto LABEL_23;
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 4);
  }
  else
  {
    v9 = *(_QWORD *)(a4 + 20);
    v7 = 0LL;
    if ( !v9 )
      v9 = *(_QWORD *)(a4 + 28);
    if ( !v9 && !*(_QWORD *)(v4 + 80) )
      *(_OWORD *)(a4 + 20) = *(_OWORD *)(a2 + 20);
    if ( a3 )
      goto LABEL_23;
    v10 = *(_QWORD *)(a4 + 4);
    if ( !v10 )
      v10 = *(_QWORD *)(a4 + 12);
    if ( v10 )
      goto LABEL_23;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(a2 + 4);
  }
  v11 = *(_QWORD *)(a2 + 40);
  if ( !v8 )
  {
    *(_QWORD *)(a4 + 40) = v11;
    goto LABEL_23;
  }
  if ( v8 == v11 )
  {
LABEL_23:
    if ( *(_QWORD *)(v4 + 80) )
      *(_DWORD *)(a4 + 60) |= 1u;
    return v5;
  }
  v13 = WfpReportAppErrorAsNtStatus(v7, (int)"IPsecGetTunnelEndpointsFromProviderContext", -1073741811);
  v5 = v13;
  if ( v13 )
    WfpReportErrorIPSec(v13, "IPsecGetTunnelEndpointsFromProviderContext");
  return v5;
}
