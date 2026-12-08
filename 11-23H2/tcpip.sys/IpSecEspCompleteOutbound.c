/*
 * XREFs of IpSecEspCompleteOutbound
 * Callers:
 *     IppAddEspHeader
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteAuth
 *     IPSecCompleteConf
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IpsecReportPacketDropToPktMon
 *     IPSecSignalTransformCompleteOutbound
 *     memmove
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecEspCompleteOutbound(__int64 a1, void *a2, ULONG a3)
{
  __int64 SecurityContext; // rbx
  __int64 v6; // r9
  __int64 v7; // r12
  __int64 v8; // rsi
  unsigned int v9; // r13d
  __int64 v10; // rax
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 CurrentSecurityInfo; // rsi
  unsigned int *v14; // rcx
  int v15; // eax
  unsigned int v16; // edi
  int v18; // [rsp+60h] [rbp-69h] BYREF
  ULONG v19; // [rsp+64h] [rbp-65h]
  __int128 v20; // [rsp+68h] [rbp-61h] BYREF
  int v21; // [rsp+78h] [rbp-51h]
  __int128 v22; // [rsp+80h] [rbp-49h] BYREF
  int v23; // [rsp+90h] [rbp-39h]
  UCHAR Src[64]; // [rsp+A0h] [rbp-29h] BYREF

  v19 = a3;
  v18 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = *(_QWORD *)(SecurityContext + 352);
  v8 = *(_QWORD *)(SecurityContext + 320);
  if ( v7 )
  {
    v9 = *((unsigned __int8 *)&unk_1C021B888 + 192 * *(unsigned __int8 *)(v7 + 1));
    v10 = IPSecCompleteAuth(v7, SecurityContext + 328, Src, v6, *(_DWORD *)SecurityContext & 0x200, &v18);
    v11 = v10;
    if ( v10 )
    {
      goto LABEL_14;
    }
    if ( !v18 && a2 )
    {
      memmove(a2, Src, v9);
    }
    _InterlockedExchangeAdd64(&qword_1C021E610, *(unsigned int *)(SecurityContext + 380));
  }
  if ( !v8 )
  {
LABEL_21:
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
  v12 = IPSecCompleteConf(
          v8,
          SecurityContext + 104,
          1,
          *(_DWORD *)SecurityContext & 0x200,
          (PUCHAR)(SecurityContext + 388),
          &v18);
  v11 = v12;
  if ( !v12 )
  {
    if ( v18 && a2 )
    {
      memmove(
        a2,
        (const void *)(SecurityContext + 440),
        (unsigned __int8)byte_1C021D1FB[48 * *(unsigned __int8 *)(v8 + 1)]);
    }
    if ( v7 )
    {
      _InterlockedExchangeAdd64(
        &qword_1C021E600,
        *(unsigned int *)(SecurityContext + 380)
      - (unsigned __int64)(unsigned __int8)byte_1C021D1F8[48 * *(unsigned __int8 *)(v8 + 1)]
      - 8);
    }
    else
    {
      _InterlockedExchangeAdd64(&qword_1C021E600, *(unsigned int *)(SecurityContext + 380));
    }
    goto LABEL_21;
  }
LABEL_14:
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                          *(_QWORD *)(SecurityContext + 88),
                          *(_DWORD *)(SecurityContext + 372));
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    v23 = 0;
    v21 = 0;
    v22 = 0LL;
    v20 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 8), &v22);
    IPSecGetDstIPsecIPAddrFromFilter(v14, &v20);
    v15 = WfpErrorToNtStatus(v11);
    IpsecReportPacketDropToPktMon((NET_BUFFER_LIST *)a1, v15, 50, v19, 0, &v22, &v20, 0, 0, 0, -536838136);
  }
  v16 = WfpErrorToNtStatus(v11);
  IPSecFireDiagEvent((int *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v16, a1);
  if ( dword_1C02277B0 )
  {
    __debugbreak();
  }
  return v16;
}
