/*
 * XREFs of TcpBwUpdateEre @ 0x1C0013208
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpBwManageTrackedData @ 0x1C014EB88 (TcpBwManageTrackedData.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     InetSetPathBandwidthOutAf @ 0x1C0015CA0 (InetSetPathBandwidthOutAf.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00875F0 (TcpBwIsBandwidthEstimatePeaked.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     WPP_SF_qDDD @ 0x1C0141CDC (WPP_SF_qDDD.c)
 *     TcpBwStopInboundEstimation @ 0x1C014EDD0 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C014EE78 (TcpBwStopOutboundEstimation.c)
 *     WPP_SF_qDDDDDD @ 0x1C014EF20 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C014EFC8 (WPP_SF_qDDDDDDD.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  unsigned __int8 v3; // bl
  unsigned __int8 v6; // cl
  unsigned int v7; // r13d
  unsigned __int8 v8; // r8
  unsigned __int8 v9; // r11
  __int64 v10; // rdx
  char v11; // al
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // r9d
  int v16; // r10d
  int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // r9d
  int v21; // r9d
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 result; // rax
  unsigned int *v25; // rdx
  char IsBandwidthEstimatePeaked; // al
  __int64 v27; // rdx
  bool v28; // zf
  char v29; // al
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r13
  __int64 v33; // rax
  __int64 (__fastcall *v34)(__int64 *); // rdx
  int v35; // esi
  unsigned __int64 v36; // rax
  unsigned int v37; // eax
  unsigned int v38; // r13d
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 (__fastcall *v41)(__int64 *); // rdx
  __int64 v42; // rdx
  int v43; // esi
  __int64 v44; // r13
  __int64 v45; // rax
  __int64 (__fastcall *v46)(__int64 *); // rdx
  unsigned int v47; // [rsp+60h] [rbp-59h]
  __int64 v48; // [rsp+68h] [rbp-51h]
  __int64 v49[14]; // [rsp+70h] [rbp-49h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    v6 = *((_BYTE *)a2 + 16);
    v7 = 0;
    v8 = v6;
    v9 = 0;
    do
    {
      if ( v6 )
        --v6;
      else
        v6 = 15;
      if ( v6 == v8 )
        goto LABEL_45;
      v10 = *((_QWORD *)a2 + 4);
    }
    while ( !*(_DWORD *)(v10 + 4LL * v6) );
    do
    {
      ++v9;
      v7 += *(_DWORD *)(v10 + 4LL * v6);
      if ( v6 )
        --v6;
      else
        v6 = 15;
    }
    while ( v6 != v8 && *(_DWORD *)(v10 + 4LL * v6) );
    if ( !v9 )
      goto LABEL_45;
    v11 = *((_BYTE *)a2 + 8);
    if ( v7 < *(_DWORD *)(a1 + 168) )
    {
      if ( v11 == (char)0x80 )
        goto LABEL_14;
      v29 = v11 - 1;
    }
    else
    {
      if ( v11 == 127 )
      {
LABEL_14:
        v12 = v9 * (unsigned __int64)a2[6];
        if ( !is_mul_ok(v9, a2[6]) )
          v12 = 0xFFFFFFFFLL;
        v13 = ((unsigned __int64)v7 << 20) / (unsigned int)v12;
        if ( HIDWORD(v13) )
          LODWORD(v13) = -1;
        if ( (unsigned int)v13 > a2[3] )
          a2[3] = v13;
        v14 = *a2;
        if ( (_DWORD)v14 )
        {
          v15 = v13 - v14;
          v16 = v14 - v13;
          if ( (int)v13 - (int)v14 >= 0 )
            v17 = v15 >> 3;
          else
            v17 = -(v16 >> 5);
          v18 = v17 + v14;
          if ( HIDWORD(v18) )
            v18 = 0xFFFFFFFFLL;
          v19 = a2[1];
          *a2 = v18;
          if ( v15 < 0 )
            v15 = v16;
          v20 = v15 - v19;
          if ( v20 >= 0 )
            v21 = v20 >> 5;
          else
            v21 = -(-v20 >> 5);
          v22 = v21 + v19;
          a2[1] = v22;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v12, a1, v13, v18, v22, v7, v9);
          }
        }
        else
        {
          *a2 = v13;
          a2[1] = v13;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v12, a1, v13, v13, v7, v9);
          }
        }
        v23 = *(_QWORD *)(a1 + 936);
        result = *(unsigned __int16 *)(a1 + 784);
        v25 = *(unsigned int **)(v23 + 56);
        if ( a2 != v25 )
        {
          if ( (result & 0x40) != 0 )
          {
            result = *(_QWORD *)(v23 + 48);
            if ( *(_BYTE *)(result + 44) )
            {
              IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                            a1,
                                            *(_QWORD *)(v23 + 48),
                                            *(unsigned int *)(a1 + 200),
                                            0xFFFFFFFFLL);
              result = InetSetPathBandwidthOutAf(
                         *(_QWORD *)(a1 + 16),
                         *(_QWORD *)(a1 + 24),
                         *a2,
                         a2[1],
                         IsBandwidthEstimatePeaked);
              v28 = (_BYTE)result == 0;
              goto LABEL_56;
            }
          }
          return result;
        }
        if ( (result & 0x80u) == 0LL || !*((_BYTE *)v25 + 44) )
          return result;
        v36 = (*v25 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 20;
        if ( (unsigned int)((*v25 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 32) >> 20 )
          LODWORD(v36) = -1;
        if ( (_DWORD)v36 && v25[13] > 3 * ((unsigned int)v36 >> 2) && *((char *)v25 + 8) > 14 )
          v3 = 1;
        v37 = a2[1];
        v38 = *a2;
        v39 = *(_QWORD *)(a1 + 16);
        v47 = v37;
        v48 = v39;
        memset(v49, 0, 0x68uLL);
        v49[0] = *(_QWORD *)(a1 + 24);
        v49[6] = v38;
        LODWORD(v49[2]) = 4;
        if ( v38 != 1 )
          v49[6] = 8LL * v38;
        v49[7] = 8LL * v47;
        v40 = *(_QWORD *)(v39 + 48);
        LOBYTE(v49[8]) = v3;
        v41 = *(__int64 (__fastcall **)(__int64 *))(v40 + 88);
        if ( v41 == IpNlpSetPathInfo )
          result = IpNlpSetPathInfo(v49);
        else
          result = v41(v49);
        v43 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       13LL,
                       &WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids,
                       v48,
                       v38,
                       v47,
                       v3);
        }
        goto LABEL_69;
      }
      v29 = v11 + 1;
    }
    *((_BYTE *)a2 + 8) = v29;
    goto LABEL_14;
  }
LABEL_45:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
  }
  result = *(_DWORD *)(a1 + 720) & 0xFFFFFFF8;
  if ( (unsigned int)result < 0x1F40 )
  {
    v30 = *(_QWORD *)(a1 + 936);
    result = *(unsigned __int16 *)(a1 + 784);
    v31 = *(_QWORD *)(v30 + 56);
    if ( a2 == (unsigned int *)v31 )
    {
      if ( (result & 0x80u) != 0LL && *(_BYTE *)(v31 + 44) )
      {
        v44 = *(_QWORD *)(a1 + 16);
        memset(v49, 0, 0x68uLL);
        v49[0] = *(_QWORD *)(a1 + 24);
        v45 = *(_QWORD *)(v44 + 48);
        LODWORD(v49[2]) = 4;
        v49[6] = 1LL;
        v49[7] = 0LL;
        LOBYTE(v49[8]) = 1;
        v46 = *(__int64 (__fastcall **)(__int64 *))(v45 + 88);
        if ( v46 == IpNlpSetPathInfo )
          result = IpNlpSetPathInfo(v49);
        else
          result = v46(v49);
        v43 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       13LL,
                       &WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids,
                       v44,
                       1,
                       0,
                       1);
        }
LABEL_69:
        if ( v43 == -1073741637 )
        {
          LOBYTE(v42) = 1;
          return TcpBwStopInboundEstimation(a1, v42);
        }
      }
    }
    else if ( (result & 0x40) != 0 )
    {
      result = *(_QWORD *)(v30 + 48);
      if ( *(_BYTE *)(result + 44) )
      {
        v32 = *(_QWORD *)(a1 + 16);
        memset(v49, 0, 0x68uLL);
        v49[0] = *(_QWORD *)(a1 + 24);
        v33 = *(_QWORD *)(v32 + 48);
        LODWORD(v49[2]) = 2;
        v49[3] = 1LL;
        v49[4] = 0LL;
        LOBYTE(v49[5]) = 1;
        v34 = *(__int64 (__fastcall **)(__int64 *))(v33 + 88);
        if ( v34 == IpNlpSetPathInfo )
          result = IpNlpSetPathInfo(v49);
        else
          result = v34(v49);
        v35 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       12LL,
                       &WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids,
                       v32,
                       1,
                       0,
                       1);
        }
        v28 = v35 == -1073741637;
LABEL_56:
        if ( v28 )
        {
          LOBYTE(v27) = 1;
          return TcpBwStopOutboundEstimation(a1, v27);
        }
      }
    }
  }
  return result;
}
