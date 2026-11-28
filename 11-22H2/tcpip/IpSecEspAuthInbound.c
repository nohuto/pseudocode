/*
 * XREFs of IpSecEspAuthInbound @ 0x1C02645A4
 * Callers:
 *     IppReceiveEspNbl @ 0x1C019DF5C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E09B6 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01A1914 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A1938 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C01A7CAC (IPSecEspSignalPacketDropInbound.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AA5F8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecProcessAuth @ 0x1C026B218 (IPSecProcessAuth.c)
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
    if ( byte_1C0221880 != v10 && (dword_1C021D738 & 2) != 0 )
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
