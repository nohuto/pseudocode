/*
 * XREFs of IpSecEspAuthInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     __security_check_cookie
 *     IPSecEspSignalPacketDropInbound
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecProcessAuth
 *     IpsecReportPacketDropToPktMon
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecEspAuthInbound(__int64 a1, UCHAR *a2, ULONG a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 CurrentSecurityInfo; // rsi
  char v12; // r8
  unsigned int *v13; // rcx
  int v14; // eax
  int v15; // r8d
  unsigned int v16; // ebx
  __int128 v18; // [rsp+60h] [rbp-58h] BYREF
  int v19; // [rsp+70h] [rbp-48h]
  __int128 v20; // [rsp+78h] [rbp-40h] BYREF
  int v21; // [rsp+88h] [rbp-30h]

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  v10 = v7;
  if ( v7 )
  {
    IPSecEspSignalPacketDropInbound(v9, v8, 0LL);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 8),
                            *(_DWORD *)(SecurityContext + 24));
    if ( byte_1C0222840 != v12 && (dword_1C021E6F8 & 2) != 0 )
    {
      v21 = 0;
      v19 = 0;
      v20 = 0LL;
      v18 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v20);
      IPSecGetDstIPsecIPAddrFromFilter(v13, &v18);
      v14 = WfpErrorToNtStatus(v10);
      IpsecReportPacketDropToPktMon(a1, v14, 50, 0, 1, &v20, &v18, v15, v15, v15, -536838142);
    }
    v16 = WfpErrorToNtStatus(v10);
    IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, *(_DWORD *)(CurrentSecurityInfo + 4), v16, a1);
    return v16;
  }
  else
  {
    if ( !*(_DWORD *)(SecurityContext + 292) )
    {
      *(_DWORD *)(SecurityContext + 296) += a3;
    }
    return 0LL;
  }
}
