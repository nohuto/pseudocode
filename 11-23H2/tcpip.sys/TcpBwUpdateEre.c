/*
 * XREFs of TcpBwUpdateEre
 * Callers:
 *     TcpBwManageTrackedData
 *     TcpDequeueTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetSetPathBandwidthOutAf
 *     IpNlpSetPathInfo
 *     memset
 *     TcpBwIsBandwidthEstimatePeaked
 *     TcpBwStopInboundEstimation
 *     TcpBwStopOutboundEstimation
 *     WPP_SF_q
 *     WPP_SF_qDDD
 *     WPP_SF_qDDDDDD
 *     WPP_SF_qDDDDDDD
 */

char __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  unsigned __int8 v3; // bl
  unsigned __int8 v6; // cl
  unsigned int v7; // r13d
  unsigned __int8 v8; // r8
  unsigned __int8 v9; // r11
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // r8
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
  __int64 v24; // rax
  unsigned int *v25; // rdx
  char IsBandwidthEstimatePeaked; // al
  bool v27; // zf
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r13
  __int64 v32; // rax
  __int64 (__fastcall *v33)(__int64); // rdx
  int v34; // esi
  unsigned __int64 v35; // rax
  unsigned int v36; // eax
  unsigned int v37; // r13d
  __int64 v38; // rsi
  __int64 v39; // rax
  __int64 (__fastcall *v40)(__int64); // rdx
  int v41; // esi
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  __int64 v43; // r13
  __int64 v44; // rax
  __int64 (__fastcall *v45)(__int64); // rdx
  __int64 v46; // r9
  __int64 v48; // [rsp+20h] [rbp-99h]
  __int64 v49; // [rsp+28h] [rbp-91h]
  __int64 v50; // [rsp+30h] [rbp-89h]
  __int64 v51; // [rsp+38h] [rbp-81h]
  __int64 v52; // [rsp+40h] [rbp-79h]
  unsigned int v53; // [rsp+60h] [rbp-59h]
  __int64 v54; // [rsp+68h] [rbp-51h]
  _QWORD v55[14]; // [rsp+70h] [rbp-49h] BYREF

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
      {
        --v6;
      }
      else
      {
        v6 = 15;
      }
      if ( v6 == v8 )
      {
        goto LABEL_45;
      }
      v10 = *((_QWORD *)a2 + 4);
    }
    while ( !*(_DWORD *)(v10 + 4LL * v6) );
    do
    {
      ++v9;
      v7 += *(_DWORD *)(v10 + 4LL * v6);
      if ( v6 )
      {
        --v6;
      }
      else
      {
        v6 = 15;
      }
    }
    while ( v6 != v8 && *(_DWORD *)(v10 + 4LL * v6) );
    if ( !v9 )
    {
      goto LABEL_45;
    }
    v11 = *((_BYTE *)a2 + 8);
    if ( v7 < *(_DWORD *)(a1 + 168) )
    {
      if ( v11 == (char)0x80 )
      {
        goto LABEL_14;
      }
      v28 = v11 - 1;
    }
    else
    {
      if ( v11 == 127 )
      {
LABEL_14:
        v12 = v9 * (unsigned __int64)a2[6];
        if ( !is_mul_ok(v9, a2[6]) )
        {
          v12 = 0xFFFFFFFFLL;
        }
        v13 = ((unsigned __int64)v7 << 20) / (unsigned int)v12;
        if ( HIDWORD(v13) )
        {
          LODWORD(v13) = -1;
        }
        if ( (unsigned int)v13 > a2[3] )
        {
          a2[3] = v13;
        }
        v14 = *a2;
        if ( (_DWORD)v14 )
        {
          v15 = v13 - v14;
          v16 = v14 - v13;
          if ( (int)v13 - (int)v14 >= 0 )
          {
            v17 = v15 >> 3;
          }
          else
          {
            v17 = -(v16 >> 5);
          }
          v18 = v17 + v14;
          if ( HIDWORD(v18) )
          {
            v18 = 0xFFFFFFFFLL;
          }
          v19 = a2[1];
          *a2 = v18;
          if ( v15 < 0 )
          {
            v15 = v16;
          }
          v20 = v15 - v19;
          if ( v20 >= 0 )
          {
            v21 = v20 >> 5;
          }
          else
          {
            v21 = -(-v20 >> 5);
          }
          v22 = v21 + v19;
          a2[1] = v22;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            LODWORD(v52) = v9;
            LODWORD(v51) = v7;
            LODWORD(v50) = v22;
            LODWORD(v49) = v18;
            LODWORD(v48) = v13;
            WPP_SF_qDDDDDDD(WPP_GLOBAL_Control->Logger, v18, v12, a1, v48, v49, v50, v51, v52);
          }
        }
        else
        {
          *a2 = v13;
          a2[1] = v13;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            LODWORD(v51) = v9;
            LODWORD(v50) = v7;
            LODWORD(v49) = v13;
            LODWORD(v48) = v13;
            WPP_SF_qDDDDDD(WPP_GLOBAL_Control->Logger, (__int64)WPP_GLOBAL_Control, v12, a1, v48, v49, v50, v51);
          }
        }
        v23 = *(_QWORD *)(a1 + 936);
        LOWORD(v24) = *(_WORD *)(a1 + 784);
        v25 = *(unsigned int **)(v23 + 56);
        if ( a2 != v25 )
        {
          if ( (v24 & 0x40) != 0 )
          {
            v24 = *(_QWORD *)(v23 + 48);
            if ( *(_BYTE *)(v24 + 44) )
            {
              IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                            a1,
                                            *(char **)(v23 + 48),
                                            *(_DWORD *)(a1 + 200));
              LOBYTE(v24) = InetSetPathBandwidthOutAf(
                              *(_QWORD *)(a1 + 16),
                              *(_QWORD *)(a1 + 24),
                              *a2,
                              a2[1],
                              IsBandwidthEstimatePeaked);
              v27 = (_BYTE)v24 == 0;
              goto LABEL_56;
            }
          }
          return v24;
        }
        if ( (v24 & 0x80u) == 0LL || !*((_BYTE *)v25 + 44) )
        {
          return v24;
        }
        v35 = (*v25 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 20;
        if ( (unsigned int)((*v25 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 32) >> 20 )
        {
          LODWORD(v35) = -1;
        }
        if ( (_DWORD)v35 && v25[13] > 3 * ((unsigned int)v35 >> 2) && *((char *)v25 + 8) > 14 )
        {
          v3 = 1;
        }
        v36 = a2[1];
        v37 = *a2;
        v38 = *(_QWORD *)(a1 + 16);
        v53 = v36;
        v54 = v38;
        memset(v55, 0, 0x68uLL);
        v55[0] = *(_QWORD *)(a1 + 24);
        v55[6] = v37;
        LODWORD(v55[2]) = 4;
        if ( v37 != 1 )
        {
          v55[6] = 8LL * v37;
        }
        v55[7] = 8LL * v53;
        v39 = *(_QWORD *)(v38 + 48);
        LOBYTE(v55[8]) = v3;
        v40 = *(__int64 (__fastcall **)(__int64))(v39 + 88);
        if ( v40 == IpNlpSetPathInfo )
        {
          LODWORD(v24) = IpNlpSetPathInfo((__int64)v55);
        }
        else
        {
          LODWORD(v24) = v40((__int64)v55);
        }
        v41 = v24;
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          LODWORD(v24) = WPP_GLOBAL_Control->Flags[0];
          if ( (v24 & 0x80u) != 0LL )
          {
            v46 = v54;
            LODWORD(v50) = v3;
            LODWORD(v49) = v53;
            LODWORD(v48) = v37;
            goto LABEL_90;
          }
        }
        goto LABEL_69;
      }
      v28 = v11 + 1;
    }
    *((_BYTE *)a2 + 8) = v28;
    goto LABEL_14;
  }
LABEL_45:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
  }
  LODWORD(v24) = *(_DWORD *)(a1 + 720) & 0xFFFFFFF8;
  if ( (unsigned int)v24 < 0x1F40 )
  {
    v29 = *(_QWORD *)(a1 + 936);
    LOWORD(v24) = *(_WORD *)(a1 + 784);
    v30 = *(_QWORD *)(v29 + 56);
    if ( a2 == (unsigned int *)v30 )
    {
      if ( (v24 & 0x80u) != 0LL && *(_BYTE *)(v30 + 44) )
      {
        v43 = *(_QWORD *)(a1 + 16);
        memset(v55, 0, 0x68uLL);
        v55[0] = *(_QWORD *)(a1 + 24);
        v44 = *(_QWORD *)(v43 + 48);
        LODWORD(v55[2]) = 4;
        v55[6] = 1LL;
        v55[7] = 0LL;
        LOBYTE(v55[8]) = 1;
        v45 = *(__int64 (__fastcall **)(__int64))(v44 + 88);
        if ( v45 == IpNlpSetPathInfo )
        {
          LODWORD(v24) = IpNlpSetPathInfo((__int64)v55);
        }
        else
        {
          LODWORD(v24) = v45((__int64)v55);
        }
        v41 = v24;
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          LODWORD(v24) = WPP_GLOBAL_Control->Flags[0];
          if ( (v24 & 0x80u) != 0LL )
          {
            LODWORD(v50) = 1;
            v46 = v43;
            LODWORD(v49) = 0;
            LODWORD(v48) = 1;
LABEL_90:
            LOBYTE(v24) = WPP_SF_qDDD(
                            v42->Logger,
                            0xDu,
                            (__int64)&WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids,
                            v46,
                            v48,
                            v49,
                            v50);
          }
        }
LABEL_69:
        if ( v41 == -1073741637 )
        {
          LOBYTE(v24) = TcpBwStopInboundEstimation(a1, 1);
        }
      }
    }
    else if ( (v24 & 0x40) != 0 )
    {
      v24 = *(_QWORD *)(v29 + 48);
      if ( *(_BYTE *)(v24 + 44) )
      {
        v31 = *(_QWORD *)(a1 + 16);
        memset(v55, 0, 0x68uLL);
        v55[0] = *(_QWORD *)(a1 + 24);
        v32 = *(_QWORD *)(v31 + 48);
        LODWORD(v55[2]) = 2;
        v55[3] = 1LL;
        v55[4] = 0LL;
        LOBYTE(v55[5]) = 1;
        v33 = *(__int64 (__fastcall **)(__int64))(v32 + 88);
        if ( v33 == IpNlpSetPathInfo )
        {
          LODWORD(v24) = IpNlpSetPathInfo((__int64)v55);
        }
        else
        {
          LODWORD(v24) = v33((__int64)v55);
        }
        v34 = v24;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          LODWORD(v24) = WPP_GLOBAL_Control->Flags[0];
          if ( (v24 & 0x80u) != 0LL )
          {
            LOBYTE(v24) = WPP_SF_qDDD(
                            WPP_GLOBAL_Control->Logger,
                            0xCu,
                            (__int64)&WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids,
                            v31,
                            1,
                            0,
                            1);
          }
        }
        v27 = v34 == -1073741637;
LABEL_56:
        if ( v27 )
        {
          LOBYTE(v24) = TcpBwStopOutboundEstimation(a1, 1);
        }
      }
    }
  }
  return v24;
}
