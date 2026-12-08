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
  unsigned int v8; // ebx
  __int64 CurrentSecurityInfo; // rsi
  char v10; // r8
  unsigned int *v11; // rcx
  int v12; // eax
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
    if ( byte_1C0222840 != v10 && (dword_1C021E6F8 & 2) != 0 )
    {
      v19 = 0;
      v17 = 0;
      v18 = 0LL;
      v16 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v18);
      IPSecGetDstIPsecIPAddrFromFilter(v11, &v16);
      v12 = WfpErrorToNtStatus(v8);
      IpsecReportPacketDropToPktMon((NET_BUFFER_LIST *)a1, v12, 50, 0, 1, &v18, &v16, v13, v13, v13, -536838142);
    }
    v14 = WfpErrorToNtStatus(v8);
    IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, *(_DWORD *)(CurrentSecurityInfo + 4), v14, a1);
    return v14;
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
