/*
 * XREFs of IpSecEspInitOutbound
 * Callers:
 *     IppAddEspHeader
 * Callees:
 *     __security_check_cookie
 *     IppGetSegmentationOffloadPacketCount
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IPSecFireDiagEvent
 *     IPSecGenerateIV
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecInitAuth
 *     IPSecInitConf
 *     IPSecProcessAuth
 *     IpsecReportPacketDropToPktMon
 *     IPSecTracePacketProcessingFailure
 *     memmove
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecEspInitOutbound(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  NET_BUFFER_LIST *v4; // r12
  ULONG v5; // r15d
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 inited; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi
  _DWORD *v11; // r13
  unsigned __int64 v12; // r9
  int v13; // r15d
  unsigned int SegmentationOffloadPacketCount; // r8d
  __int64 IV; // rax
  UCHAR *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r11d
  __int64 v20; // rax
  int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int8 v25; // cl
  __int64 v26; // rax
  unsigned int *v28; // rcx
  int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // [rsp+60h] [rbp-69h]
  int v32; // [rsp+64h] [rbp-65h] BYREF
  int v33; // [rsp+68h] [rbp-61h]
  void *v34; // [rsp+70h] [rbp-59h] BYREF
  int v35[2]; // [rsp+78h] [rbp-51h] BYREF
  ULONG v36; // [rsp+80h] [rbp-49h]
  UCHAR *v37; // [rsp+88h] [rbp-41h]
  __int64 v38; // [rsp+90h] [rbp-39h] BYREF
  __int64 v39; // [rsp+98h] [rbp-31h]
  __int64 v40; // [rsp+A0h] [rbp-29h]
  __int128 v41; // [rsp+A8h] [rbp-21h] BYREF
  int v42; // [rsp+B8h] [rbp-11h]
  __int128 v43; // [rsp+C0h] [rbp-9h] BYREF
  int v44; // [rsp+D0h] [rbp+7h]

  v4 = (NET_BUFFER_LIST *)a1;
  v39 = a1;
  v38 = 0LL;
  v5 = 0;
  *(_QWORD *)v35 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v32 = 0;
  v33 = 0;
  v36 = a4;
  v40 = a3;
  v37 = (UCHAR *)a2;
  v31 = 1;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(
             a1,
             &v38,
             (__int64 *)v35,
             (__int64 *)&v34,
             (_DWORD *)(a2 + 4),
             &v32,
             (_DWORD *)a2);
  v9 = v38;
  v10 = inited;
  v11 = v34;
  if ( inited )
  {
    goto LABEL_30;
  }
  v12 = 0x1C0000000uLL;
  if ( v32 == 2 )
  {
    v6 = *((_QWORD *)v34 + 1);
    v13 = byte_1C021B889[192 * *(unsigned __int8 *)(v6 + 1)];
  }
  else
  {
    if ( v32 == 3 )
    {
      v7 = *((_QWORD *)v34 + 1);
      goto LABEL_8;
    }
    v6 = *((_QWORD *)v34 + 1);
    v7 = v6 + 48;
    v13 = (unsigned __int8)byte_1C021D1F8[48 * *(unsigned __int8 *)(v6 + 49)];
  }
  v5 = v13 + 8;
LABEL_8:
  *(_QWORD *)(v38 + 320) = v7;
  *(_QWORD *)(v9 + 352) = v6;
  if ( (*(_DWORD *)v9 & 0x1000) != 0 )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount((__int64)v4);
    v31 = SegmentationOffloadPacketCount;
  }
  else
  {
    SegmentationOffloadPacketCount = 1;
  }
  if ( v7 )
  {
    IV = IPSecGenerateIV(
           *(__int64 *)v35,
           0LL,
           v7,
           *(unsigned __int8 *)(v12 + 48LL * *(unsigned __int8 *)(v7 + 1) + 2216440),
           SegmentationOffloadPacketCount,
           (PUCHAR)(v9 + 388));
    v10 = IV;
    if ( IV )
    {
      goto LABEL_30;
    }
    v16 = v37;
    v17 = 6LL * *(unsigned __int8 *)(v7 + 1);
    v34 = v37 + 8;
    memmove(v37 + 8, (const void *)(v9 + 388), (unsigned __int8)byte_1C021D1F8[8 * v17]);
    v18 = *(unsigned __int8 *)(v7 + 1);
    v19 = *(_DWORD *)v9 & 0x200;
    v33 = 1;
    IPSecInitConf(v7, v16, v9 + 388, (unsigned __int8)byte_1C021D1FB[48 * v18], v9 + 440, v9 + 104, v19);
    v12 = 0x1C0000000uLL;
  }
  else
  {
    v34 = v37 + 8;
  }
  if ( !v6 )
  {
LABEL_24:
    v24 = v40;
    if ( v40 )
    {
      v25 = 1;
      if ( *(_DWORD *)(v9 + 364) )
      {
        v26 = 1LL;
        do
        {
          *(_BYTE *)(v26 + v24 - 1) = v25++;
          v26 = v25;
        }
        while ( (unsigned int)v25 <= *(_DWORD *)(v9 + 364) );
      }
    }
    return 0LL;
  }
  if ( *(_BYTE *)(192LL * *(unsigned __int8 *)(v6 + 1) + v12 + 2209929) && !v33 )
  {
    v20 = IPSecGenerateIV(
            *(__int64 *)v35,
            v6,
            0LL,
            *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v6 + 1) + v12 + 2209929),
            v31,
            (PUCHAR)(v9 + 388));
    v10 = v20;
    if ( v20 )
    {
      goto LABEL_30;
    }
    memmove(v34, (const void *)(v9 + 388), byte_1C021B889[192 * *(unsigned __int8 *)(v6 + 1)]);
  }
  v21 = *(_DWORD *)v9 & 0x200;
  v22 = IPSecInitAuth(v6, v7, v9 + 328, (const void *)(v9 + 388), v21);
  v10 = v22;
  if ( !v22 )
  {
    v23 = IPSecProcessAuth(v9 + 328, v37, v5, v21);
    v10 = v23;
    if ( !v23 )
    {
      if ( (*(_DWORD *)v9 & 0x1000) == 0 )
      {
        *(_DWORD *)(v9 + 380) += v5;
      }
      goto LABEL_24;
    }
  }
  v4 = (NET_BUFFER_LIST *)v39;
LABEL_30:
  IPSecTracePacketProcessingFailure("IpSecEspInitOutbound", (__int64)v4, *(__int64 *)v35, (__int64)v11);
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    v44 = 0;
    v42 = 0;
    v43 = 0LL;
    v41 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v9 + 8), &v43);
    IPSecGetDstIPsecIPAddrFromFilter(v28, &v41);
    v29 = WfpErrorToNtStatus(v10);
    IpsecReportPacketDropToPktMon(v4, v29, 50, v36, 0, &v43, &v41, 0, 0, 0, -536838138);
  }
  v30 = WfpErrorToNtStatus(v10);
  IPSecFireDiagEvent((int *)(v9 + 8), 0LL, 0LL, 0, v11[1], v30, (__int64)v4);
  if ( dword_1C02277B0 )
  {
    __debugbreak();
  }
  return v30;
}
