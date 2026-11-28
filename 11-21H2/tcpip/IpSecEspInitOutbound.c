/*
 * XREFs of IpSecEspInitOutbound @ 0x1C025A630
 * Callers:
 *     IppAddEspHeader @ 0x1C0190510 (IppAddEspHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00B4C2C (IppGetSegmentationOffloadPacketCount.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C024D69C (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C024F288 (IPSecTracePacketProcessingFailure.c)
 *     IPSecGenerateIV @ 0x1C0260C98 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0260D90 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0260F44 (IPSecInitConf.c)
 *     IPSecProcessAuth @ 0x1C026108C (IPSecProcessAuth.c)
 */

__int64 __fastcall IpSecEspInitOutbound(__int64 a1, _DWORD *a2, __int64 a3, ULONG a4)
{
  __int64 v4; // r12
  unsigned int v5; // r15d
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 inited; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi
  _DWORD *v11; // r13
  unsigned __int64 v12; // r9
  int v13; // r15d
  int SegmentationOffloadPacketCount; // r8d
  __int64 IV; // rax
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r11d
  int v20; // eax
  __int64 v21; // rax
  unsigned int v22; // r12d
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int8 v26; // cl
  __int64 v27; // rax
  unsigned int *v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // edi
  int v32; // [rsp+60h] [rbp-69h]
  int v33; // [rsp+64h] [rbp-65h] BYREF
  int v34; // [rsp+68h] [rbp-61h]
  void *v35; // [rsp+70h] [rbp-59h] BYREF
  int v36[2]; // [rsp+78h] [rbp-51h] BYREF
  ULONG v37; // [rsp+80h] [rbp-49h]
  _DWORD *v38; // [rsp+88h] [rbp-41h]
  __int64 v39; // [rsp+90h] [rbp-39h] BYREF
  __int64 v40; // [rsp+98h] [rbp-31h]
  __int64 v41; // [rsp+A0h] [rbp-29h]
  __int128 v42; // [rsp+A8h] [rbp-21h] BYREF
  int v43; // [rsp+B8h] [rbp-11h]
  __int128 v44; // [rsp+C0h] [rbp-9h] BYREF
  int v45; // [rsp+D0h] [rbp+7h]

  v4 = a1;
  v40 = a1;
  v39 = 0LL;
  v5 = 0;
  *(_QWORD *)v36 = 0LL;
  v6 = 0LL;
  v35 = 0LL;
  v7 = 0LL;
  v33 = 0;
  v34 = 0;
  v37 = a4;
  v41 = a3;
  v38 = a2;
  v32 = 1;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(a1, &v39, (__int64 *)v36, (__int64 *)&v35, a2 + 1, &v33, a2);
  v9 = v39;
  v10 = inited;
  v11 = v35;
  if ( inited )
    goto LABEL_30;
  v12 = 0x1C0000000uLL;
  if ( v33 == 2 )
  {
    v6 = *((_QWORD *)v35 + 1);
    v13 = *((unsigned __int8 *)&unk_1C02118C9 + 192 * *(unsigned __int8 *)(v6 + 1));
  }
  else
  {
    if ( v33 == 3 )
    {
      v7 = *((_QWORD *)v35 + 1);
      goto LABEL_8;
    }
    v6 = *((_QWORD *)v35 + 1);
    v7 = v6 + 48;
    v13 = (unsigned __int8)byte_1C02132C8[48 * *(unsigned __int8 *)(v6 + 49)];
  }
  v5 = v13 + 8;
LABEL_8:
  *(_QWORD *)(v39 + 320) = v7;
  *(_QWORD *)(v9 + 352) = v6;
  if ( (*(_DWORD *)v9 & 0x1000) != 0 )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v4);
    v32 = SegmentationOffloadPacketCount;
  }
  else
  {
    SegmentationOffloadPacketCount = 1;
  }
  if ( v7 )
  {
    IV = IPSecGenerateIV(
           v36[0],
           0,
           v7,
           *(unsigned __int8 *)(v12 + 48LL * *(unsigned __int8 *)(v7 + 1) + 2175688),
           SegmentationOffloadPacketCount,
           (PUCHAR)(v9 + 388));
    v10 = IV;
    if ( IV )
      goto LABEL_30;
    v16 = (int)v38;
    v17 = 6LL * *(unsigned __int8 *)(v7 + 1);
    v35 = v38 + 2;
    memmove(v38 + 2, (const void *)(v9 + 388), (unsigned __int8)byte_1C02132C8[8 * v17]);
    v18 = *(unsigned __int8 *)(v7 + 1);
    v19 = *(_DWORD *)v9 & 0x200;
    v34 = 1;
    IPSecInitConf(v7, v16, v9 + 388, (unsigned __int8)byte_1C02132CB[48 * v18], v9 + 440, v9 + 104, v19);
    v12 = 0x1C0000000uLL;
  }
  else
  {
    v35 = v38 + 2;
  }
  if ( !v6 )
  {
LABEL_24:
    v25 = v41;
    if ( v41 )
    {
      v26 = 1;
      if ( *(_DWORD *)(v9 + 364) )
      {
        v27 = 1LL;
        do
        {
          *(_BYTE *)(v27 + v25 - 1) = v26++;
          v27 = v26;
        }
        while ( (unsigned int)v26 <= *(_DWORD *)(v9 + 364) );
      }
    }
    return 0LL;
  }
  v20 = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v6 + 1) + v12 + 2169033);
  if ( (_BYTE)v20 && !v34 )
  {
    v21 = IPSecGenerateIV(v36[0], v6, 0, v20, v32, (PUCHAR)(v9 + 388));
    v10 = v21;
    if ( v21 )
      goto LABEL_30;
    memmove(v35, (const void *)(v9 + 388), *((unsigned __int8 *)&unk_1C02118C9 + 192 * *(unsigned __int8 *)(v6 + 1)));
  }
  v22 = *(_DWORD *)v9 & 0x200;
  v23 = IPSecInitAuth(v6, v7, v9 + 328, v9 + 388, v22);
  v10 = v23;
  if ( !v23 )
  {
    v24 = IPSecProcessAuth(v9 + 328, v38, v5, v22);
    v10 = v24;
    if ( !v24 )
    {
      if ( (*(_DWORD *)v9 & 0x1000) == 0 )
        *(_DWORD *)(v9 + 380) += v5;
      goto LABEL_24;
    }
  }
  v4 = v40;
LABEL_30:
  IPSecTracePacketProcessingFailure("IpSecEspInitOutbound", v4, *(__int64 *)v36, (__int64)v11);
  if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
  {
    v45 = 0;
    v43 = 0;
    v44 = 0LL;
    v42 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v9 + 8), &v44);
    IPSecGetDstIPsecIPAddrFromFilter(v29, &v42);
    v30 = WfpErrorToNtStatus(v10);
    IpsecReportPacketDropToPktMon(v4, v30, 50, v37, 0, &v44, &v42, 0, 0, 0, -536838138);
  }
  v31 = WfpErrorToNtStatus(v10);
  IPSecFireDiagEvent((_BYTE *)(v9 + 8), 0LL, 0LL, 0, v11[1], v31, v4);
  if ( dword_1C021CF7C )
    __debugbreak();
  return v31;
}
