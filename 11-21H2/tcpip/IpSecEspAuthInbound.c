/*
 * XREFs of IpSecEspAuthInbound @ 0x1C0259F9C
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0198320 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C019AA54 (IPSecEspSignalPacketDropInbound.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecProcessAuth @ 0x1C026108C (IPSecProcessAuth.c)
 */

__int64 __fastcall IpSecEspAuthInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 CurrentSecurityInfo; // rsi
  char v10; // r8
  unsigned int *v11; // rcx
  unsigned int v12; // eax
  int v13; // r8d
  unsigned int v14; // ebx
  __int128 v16; // [rsp+60h] [rbp-58h] BYREF
  int v17; // [rsp+70h] [rbp-48h]
  __int128 v18; // [rsp+78h] [rbp-40h] BYREF
  int v19; // [rsp+88h] [rbp-30h]

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  v8 = v7;
  if ( v7 )
  {
    IPSecEspSignalPacketDropInbound();
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 8),
                            *(_DWORD *)(SecurityContext + 24));
    if ( byte_1C0219170 != v10 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
    {
      v19 = 0;
      v17 = 0;
      v18 = 0LL;
      v16 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v18);
      IPSecGetDstIPsecIPAddrFromFilter(v11, &v16);
      v12 = WfpErrorToNtStatus(v8);
      IpsecReportPacketDropToPktMon(a1, v12, 50, 0, 1, &v18, &v16, v13, v13, v13, -536838142);
    }
    v14 = WfpErrorToNtStatus(v8);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v14, a1);
    return v14;
  }
  else
  {
    if ( !*(_DWORD *)(SecurityContext + 292) )
      *(_DWORD *)(SecurityContext + 296) += a3;
    return 0LL;
  }
}
