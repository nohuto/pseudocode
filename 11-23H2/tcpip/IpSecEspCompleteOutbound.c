/*
 * XREFs of IpSecEspCompleteOutbound @ 0x1C0265758
 * Callers:
 *     IppAddEspHeader @ 0x1C019E650 (IppAddEspHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E16F6 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01A2674 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A2698 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C025A8A0 (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C026BCC0 (IPSecCompleteAuth.c)
 *     IPSecCompleteConf @ 0x1C026BD98 (IPSecCompleteConf.c)
 */

__int64 __fastcall IpSecEspCompleteOutbound(__int64 a1, void *a2, ULONG a3)
{
  __int64 SecurityContext; // rbx
  __int64 v6; // r12
  __int64 v7; // rsi
  unsigned int v8; // r13d
  __int64 v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // rax
  __int64 CurrentSecurityInfo; // rsi
  unsigned int *v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edi
  int v17; // [rsp+60h] [rbp-69h] BYREF
  ULONG v18; // [rsp+64h] [rbp-65h]
  __int128 v19; // [rsp+68h] [rbp-61h] BYREF
  int v20; // [rsp+78h] [rbp-51h]
  __int128 v21; // [rsp+80h] [rbp-49h] BYREF
  int v22; // [rsp+90h] [rbp-39h]
  _BYTE Src[64]; // [rsp+A0h] [rbp-29h] BYREF

  v18 = a3;
  v17 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v6 = *(_QWORD *)(SecurityContext + 352);
  v7 = *(_QWORD *)(SecurityContext + 320);
  if ( v6 )
  {
    v8 = *((unsigned __int8 *)&unk_1C021B888 + 192 * *(unsigned __int8 *)(v6 + 1));
    v9 = IPSecCompleteAuth(v6, SecurityContext + 328, Src);
    v10 = v9;
    if ( v9 )
      goto LABEL_13;
    if ( a2 )
      memmove(a2, Src, v8);
    _InterlockedExchangeAdd64(&qword_1C021E610, *(unsigned int *)(SecurityContext + 380));
  }
  if ( !v7 )
  {
LABEL_20:
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
  v11 = IPSecCompleteConf(
          v7,
          (int)SecurityContext + 104,
          1,
          *(_DWORD *)SecurityContext & 0x200,
          (PUCHAR)(SecurityContext + 388),
          (__int64)&v17);
  v10 = v11;
  if ( !v11 )
  {
    if ( v17 && a2 )
      memmove(
        a2,
        (const void *)(SecurityContext + 440),
        (unsigned __int8)byte_1C021D1FB[48 * *(unsigned __int8 *)(v7 + 1)]);
    if ( v6 )
      _InterlockedExchangeAdd64(
        &qword_1C021E600,
        *(unsigned int *)(SecurityContext + 380)
      - (unsigned __int64)(unsigned __int8)byte_1C021D1F8[48 * *(unsigned __int8 *)(v7 + 1)]
      - 8);
    else
      _InterlockedExchangeAdd64(&qword_1C021E600, *(unsigned int *)(SecurityContext + 380));
    goto LABEL_20;
  }
LABEL_13:
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                          *(_QWORD *)(SecurityContext + 88),
                          *(_DWORD *)(SecurityContext + 372));
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    v22 = 0;
    v20 = 0;
    v21 = 0LL;
    v19 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 8), &v21);
    IPSecGetDstIPsecIPAddrFromFilter(v13, &v19);
    v14 = WfpErrorToNtStatus(v10);
    IpsecReportPacketDropToPktMon(a1, v14, 50, v18, 0, &v21, &v19, 0, 0, 0, -536838136);
  }
  v15 = WfpErrorToNtStatus(v10);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v15, a1);
  if ( dword_1C02277B0 )
    __debugbreak();
  return v15;
}
