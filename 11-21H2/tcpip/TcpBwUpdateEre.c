/*
 * XREFs of TcpBwUpdateEre @ 0x1C0072670
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpBwManageTrackedData @ 0x1C01400D8 (TcpBwManageTrackedData.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WPP_SF_qDDD @ 0x1C012D93C (WPP_SF_qDDD.c)
 *     TcpBwStopInboundEstimation @ 0x1C0140324 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C01403C8 (TcpBwStopOutboundEstimation.c)
 *     WPP_SF_qDDDDDD @ 0x1C014046C (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C0140514 (WPP_SF_qDDDDDDD.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  unsigned __int8 v5; // al
  unsigned int v6; // r11d
  unsigned __int8 v7; // di
  unsigned __int8 v8; // r8
  __int64 v9; // rdx
  char v10; // al
  unsigned int v11; // eax
  unsigned __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rax
  int v15; // r9d
  int v16; // edx
  __int64 v17; // rax
  unsigned int v18; // r10d
  int v19; // edx
  int v20; // edx
  int v21; // edx
  __int64 v22; // rdx
  __int64 result; // rax
  __int16 v24; // dx
  unsigned int *v25; // rcx
  unsigned int *v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int8 v28; // di
  __int64 v29; // r12
  __int64 v30; // r15
  __int64 v31; // r13
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // ebx
  char v35; // al
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 (__fastcall *v40)(_QWORD *); // rdx
  __int64 v41; // r8
  int v42; // ebx
  unsigned __int64 v43; // rdx
  unsigned __int8 v44; // di
  __int64 v45; // r12
  __int64 v46; // r15
  __int64 v47; // r13
  __int64 v48; // rdx
  __int64 v49; // r8
  int v50; // ebx
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 (__fastcall *v53)(_QWORD *); // rdx
  __int64 v54; // r8
  int v55; // ebx
  _QWORD v56[14]; // [rsp+60h] [rbp-59h] BYREF

  if ( !a3 )
  {
    v5 = *((_BYTE *)a2 + 16);
    v6 = 0;
    v7 = 0;
    v8 = v5;
    do
    {
      if ( v5 )
        --v5;
      else
        v5 = 15;
      if ( v5 == v8 )
        goto LABEL_58;
      v9 = *((_QWORD *)a2 + 4);
    }
    while ( !*(_DWORD *)(v9 + 4LL * v5) );
    do
    {
      ++v7;
      v6 += *(_DWORD *)(v9 + 4LL * v5);
      if ( v5 )
        --v5;
      else
        v5 = 15;
    }
    while ( v5 != v8 && *(_DWORD *)(v9 + 4LL * v5) );
    if ( !v7 )
      goto LABEL_58;
    v10 = *((_BYTE *)a2 + 8);
    if ( v6 < *(_DWORD *)(a1 + 164) )
    {
      if ( v10 == (char)0x80 )
      {
LABEL_14:
        v11 = v7 * a2[6];
        if ( !is_mul_ok(v7, a2[6]) )
          v11 = -1;
        v12 = ((unsigned __int64)v6 << 20) / v11;
        v13 = v12;
        if ( HIDWORD(v12) )
        {
          v12 = 0xFFFFFFFFLL;
          v13 = -1;
        }
        if ( v13 > a2[3] )
          a2[3] = v12;
        v14 = *a2;
        if ( (_DWORD)v14 )
        {
          v15 = v13 - v14;
          if ( v15 >= 0 )
            v16 = v15 >> 3;
          else
            v16 = -(-v15 >> 5);
          v17 = v16 + v14;
          if ( HIDWORD(v17) )
            LODWORD(v17) = -1;
          v18 = a2[1];
          v19 = -v15;
          *a2 = v17;
          if ( v15 >= 0 )
            v19 = v15;
          v20 = v19 - v18;
          if ( v20 >= 0 )
            v21 = v20 >> 5;
          else
            v21 = -(-v20 >> 5);
          v22 = v18 + v21;
          a2[1] = v22;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v22, v12, a1, v12, v17, v22, v6, v7);
          }
        }
        else
        {
          *a2 = v12;
          a2[1] = v12;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v12, a1, v12, v12, v6, v7);
          }
        }
        result = *(_QWORD *)(a1 + 832);
        v24 = *(_WORD *)(a1 + 680);
        v25 = *(unsigned int **)(result + 56);
        if ( a2 == v25 )
        {
          if ( (v24 & 0x80u) == 0 || !*((_BYTE *)v25 + 44) )
            return result;
          v43 = (*v25 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 20;
          if ( (unsigned int)((*v25 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 32) >> 20 )
          {
            LODWORD(v43) = -1;
          }
          else if ( !(_DWORD)v43 )
          {
            goto LABEL_73;
          }
          if ( v25[13] > 3 * ((unsigned int)v43 >> 2) && *((char *)v25 + 8) > 14 )
          {
            v44 = 1;
LABEL_74:
            v45 = a2[1];
            v46 = *a2;
            v47 = *(_QWORD *)(a1 + 16);
            memset(v56, 0, 0x68uLL);
            v56[0] = *(_QWORD *)(a1 + 24);
            LODWORD(v56[2]) = 4;
            v56[6] = v46;
            if ( (_DWORD)v46 != 1 )
              v56[6] = 8 * v46;
            LOBYTE(v56[8]) = v44;
            v56[7] = 8 * v45;
            if ( *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v47 + 48) + 88LL) == IpNlpSetPathInfo )
              result = IpNlpSetPathInfo(v56);
            else
              result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v47 + 48) + 88LL))(v56);
            v50 = result;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              result = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (result & 0x80u) != 0LL )
                result = WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, v49, v47, v46, v45, v44);
            }
            if ( v50 != -1073741637 )
              return result;
            goto LABEL_92;
          }
LABEL_73:
          v44 = 0;
          goto LABEL_74;
        }
        if ( (v24 & 0x40) == 0 )
          return result;
        v26 = *(unsigned int **)(result + 48);
        if ( !*((_BYTE *)v26 + 44) )
          return result;
        v27 = (*v26 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 20;
        if ( (unsigned int)((*v26 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 32) >> 20 )
        {
          LODWORD(v27) = -1;
        }
        else if ( !(_DWORD)v27 )
        {
          goto LABEL_41;
        }
        if ( *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v27 >> 2) && *((char *)v26 + 8) > 14 )
        {
          v28 = 1;
LABEL_42:
          v29 = a2[1];
          v30 = *a2;
          v31 = *(_QWORD *)(a1 + 16);
          memset(v56, 0, 0x68uLL);
          v56[0] = *(_QWORD *)(a1 + 24);
          LODWORD(v56[2]) = 2;
          v56[3] = v30;
          if ( (_DWORD)v30 != 1 )
            v56[3] = 8 * v30;
          LOBYTE(v56[5]) = v28;
          v56[4] = 8 * v29;
          if ( *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v31 + 48) + 88LL) == IpNlpSetPathInfo )
            result = IpNlpSetPathInfo(v56);
          else
            result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v31 + 48) + 88LL))(v56);
          v34 = result;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          {
            result = *((unsigned int *)WPP_GLOBAL_Control + 11);
            if ( (result & 0x80u) != 0LL )
              result = WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, v33, v31, v30, v29, v28);
          }
          if ( v34 != -1073741637 )
            return result;
          goto LABEL_69;
        }
LABEL_41:
        v28 = 0;
        goto LABEL_42;
      }
      v35 = v10 - 1;
    }
    else
    {
      if ( v10 == 127 )
        goto LABEL_14;
      v35 = v10 + 1;
    }
    *((_BYTE *)a2 + 8) = v35;
    goto LABEL_14;
  }
LABEL_58:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
  }
  result = *(_DWORD *)(a1 + 616) & 0xFFFFFFF8;
  if ( (unsigned int)result < 0x1F40 )
  {
    v36 = *(_QWORD *)(a1 + 832);
    result = *(unsigned __int16 *)(a1 + 680);
    v37 = *(_QWORD *)(v36 + 56);
    if ( a2 == (unsigned int *)v37 )
    {
      if ( (result & 0x80u) != 0LL && *(_BYTE *)(v37 + 44) )
      {
        v51 = *(_QWORD *)(a1 + 16);
        memset(v56, 0, 0x68uLL);
        v56[0] = *(_QWORD *)(a1 + 24);
        v52 = *(_QWORD *)(v51 + 48);
        LODWORD(v56[2]) = 4;
        v56[6] = 1LL;
        v56[7] = 0LL;
        LOBYTE(v56[8]) = 1;
        v53 = *(__int64 (__fastcall **)(_QWORD *))(v52 + 88);
        if ( (char *)v53 == (char *)IpNlpSetPathInfo )
          result = IpNlpSetPathInfo(v56);
        else
          result = v53(v56);
        v55 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, v54, v51, 1, 0, 1);
        }
        if ( v55 == -1073741637 )
        {
LABEL_92:
          LOBYTE(v48) = 1;
          return TcpBwStopInboundEstimation(a1, v48);
        }
      }
    }
    else if ( (result & 0x40) != 0 )
    {
      result = *(_QWORD *)(v36 + 48);
      if ( *(_BYTE *)(result + 44) )
      {
        v38 = *(_QWORD *)(a1 + 16);
        memset(v56, 0, 0x68uLL);
        v56[0] = *(_QWORD *)(a1 + 24);
        v39 = *(_QWORD *)(v38 + 48);
        LODWORD(v56[2]) = 2;
        v56[3] = 1LL;
        v56[4] = 0LL;
        LOBYTE(v56[5]) = 1;
        v40 = *(__int64 (__fastcall **)(_QWORD *))(v39 + 88);
        if ( (char *)v40 == (char *)IpNlpSetPathInfo )
          result = IpNlpSetPathInfo(v56);
        else
          result = v40(v56);
        v42 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, v41, v38, 1, 0, 1);
        }
        if ( v42 == -1073741637 )
        {
LABEL_69:
          LOBYTE(v32) = 1;
          return TcpBwStopOutboundEstimation(a1, v32);
        }
      }
    }
  }
  return result;
}
