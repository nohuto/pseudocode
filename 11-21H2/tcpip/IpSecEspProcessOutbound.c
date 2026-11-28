/*
 * XREFs of IpSecEspProcessOutbound @ 0x1C025AB60
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0198320 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C024F288 (IPSecTracePacketProcessingFailure.c)
 *     IPSecProcessAuth @ 0x1C026108C (IPSecProcessAuth.c)
 *     IPSecProcessConf @ 0x1C0261104 (IPSecProcessConf.c)
 */

__int64 __fastcall IpSecEspProcessOutbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, ULONG a5)
{
  __int64 SecurityContext; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rax
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 CurrentSecurityInfo; // r14
  unsigned int *v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // edi
  __int128 v22; // [rsp+60h] [rbp-78h] BYREF
  int v23; // [rsp+70h] [rbp-68h]
  __int128 v24; // [rsp+78h] [rbp-60h] BYREF
  int v25; // [rsp+88h] [rbp-50h]

  SecurityContext = IpSecGetSecurityContext(a1);
  v10 = SecurityContext;
  v11 = *(_QWORD *)(SecurityContext + 320);
  v12 = *(_QWORD *)(SecurityContext + 352);
  if ( v11
    && (v13 = IPSecProcessConf(
                v11,
                a2,
                1LL,
                a4,
                a3,
                SecurityContext + 388,
                SecurityContext + 104,
                *(_DWORD *)SecurityContext & 0x200),
        v14 = v13,
        v13)
    || v12 && (v15 = IPSecProcessAuth(v10 + 328, a3, a4, *(_DWORD *)v10 & 0x200), v14 = v15, v15) )
  {
    v16 = *(_QWORD *)(v10 + 88);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v16, *(_DWORD *)(v10 + 372));
    if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
    {
      v25 = 0;
      v23 = 0;
      v24 = 0LL;
      v22 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v10 + 8), &v24);
      IPSecGetDstIPsecIPAddrFromFilter(v18, &v22);
      v19 = WfpErrorToNtStatus(v14);
      IpsecReportPacketDropToPktMon(a1, v19, 50, a5, 0, &v24, &v22, 0, 0, 0, -536838137);
    }
    v20 = WfpErrorToNtStatus(v14);
    IPSecFireDiagEvent((_BYTE *)(v10 + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v20, a1);
    IPSecTracePacketProcessingFailure("IpSecEspProcessOutbound", a1, v16, CurrentSecurityInfo);
    if ( dword_1C021CF7C )
      __debugbreak();
    return v20;
  }
  else
  {
    if ( (*(_DWORD *)v10 & 0x1000) == 0 )
      *(_DWORD *)(v10 + 380) += a4;
    return 0LL;
  }
}
