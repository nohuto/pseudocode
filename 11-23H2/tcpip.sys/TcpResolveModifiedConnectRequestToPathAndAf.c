/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callees:
 *     __security_check_cookie
 *     IN6ADDR_SETV4MAPPED
 *     InetCleanupSessionInformationAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInheritSessionInformationAf
 *     InetResolveSockAddrPairToPathAndAf
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPathAndAf(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned int v9; // esi
  __int64 v10; // rax
  ADDRESS_FAMILY *v11; // r10
  UCHAR v12; // al
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // r10
  __int64 v16; // rsi
  SCOPE_ID v17; // r8d
  const IN_ADDR *v18; // rdx
  __int64 v19; // rcx
  ULONG sin6_scope_id; // eax
  __int64 v21; // xmm1_8
  __int64 v22; // rcx
  SCOPE_ID v23; // r8d
  const IN_ADDR *v24; // rdx
  __int64 v25; // rcx
  ULONG v26; // eax
  __int64 v27; // xmm1_8
  void **v28; // r15
  __int64 v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // r10
  KIRQL v32; // al
  __int64 v33; // rcx
  int v34; // edx
  USHORT v35; // r9
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rsi
  SCOPE_ID v39; // r8d
  const IN_ADDR *v40; // rdx
  __int64 v41; // rcx
  ULONG v42; // eax
  __int64 v43; // xmm1_8
  __int64 v44; // rcx
  SCOPE_ID v45; // r8d
  const IN_ADDR *v46; // rdx
  __int64 v47; // rcx
  ULONG v48; // eax
  __int64 v49; // xmm1_8
  __int64 v50; // rax
  _QWORD *v51; // rcx
  __int64 v52; // rcx
  KIRQL v53; // r15
  ADDRESS_FAMILY *v54; // r8
  ADDRESS_FAMILY *v55; // r10
  UCHAR v56; // al
  int v57; // edx
  __int64 v58; // r8
  __int64 v59; // r10
  unsigned __int8 v61; // [rsp+70h] [rbp+7h] BYREF
  bool v62[3]; // [rsp+71h] [rbp+8h] BYREF
  __int16 v63[2]; // [rsp+74h] [rbp+Bh] BYREF
  SOCKADDR_IN6_LH v64; // [rsp+78h] [rbp+Fh] BYREF

  v2 = 0LL;
  v63[0] = 0;
  v4 = *(_QWORD *)(a1 + 688);
  v62[0] = 0;
  memset(&v64, 0, sizeof(v64));
  v6 = *(_QWORD *)(v4 + 72);
  v61 = 0;
  if ( v6 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 104LL);
    v16 = *(_QWORD *)(a1 + 688);
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v16 + 156) == 23 )
      {
        v17.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v16 + 180);
        v18 = (const IN_ADDR *)(v16 + 164);
      }
      else
      {
        v17.0 = 0;
        v18 = (const IN_ADDR *)(v16 + 160);
      }
      IN6ADDR_SETV4MAPPED(&v64, v18, v17, *(_WORD *)(v16 + 158));
      v19 = *(_QWORD *)(a1 + 688);
      sin6_scope_id = v64.sin6_scope_id;
      v21 = *(_QWORD *)&v64.sin6_addr.u.Word[4];
      *(_OWORD *)(v19 + 156) = *(_OWORD *)&v64.sin6_family;
      *(_QWORD *)(v19 + 172) = v21;
      *(_DWORD *)(v19 + 180) = sin6_scope_id;
      v22 = *(_QWORD *)(a1 + 688);
      if ( *(_WORD *)(v22 + 184) == 23 )
      {
        v23.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v22 + 208);
        v24 = (const IN_ADDR *)(v22 + 192);
      }
      else
      {
        v23.0 = 0;
        v24 = (const IN_ADDR *)(v22 + 188);
      }
      IN6ADDR_SETV4MAPPED(&v64, v24, v23, *(_WORD *)(v22 + 186));
      v25 = *(_QWORD *)(a1 + 688);
      v26 = v64.sin6_scope_id;
      v27 = *(_QWORD *)&v64.sin6_addr.u.Word[4];
      *(_OWORD *)(v25 + 184) = *(_OWORD *)&v64.sin6_family;
      *(_QWORD *)(v25 + 200) = v27;
      *(_DWORD *)(v25 + 208) = v26;
      v16 = *(_QWORD *)(a1 + 688);
    }
    v28 = (void **)(a1 + 920);
    v9 = InetResolveSockAddrPairToPathAndAf(
           *(_QWORD *)(v16 + 72) + 272LL,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(v16 + 256),
           (*(_BYTE *)(a1 + 802) & 2) != 0,
           (SOCKADDR_IN6 *)(v16 + 156),
           (SOCKADDR *)(v16 + 184),
           *(_QWORD *)(a1 + 920),
           (__int64 *)(*(_QWORD *)(v16 + 72) + 272LL),
           *(_QWORD *)(*(_QWORD *)(v16 + 72) + 40LL),
           v63,
           v62,
           (__int64 *)(v16 + 232),
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
      {
        return v9;
      }
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *v28);
      v29 = *(_QWORD *)(a1 + 688);
      v30 = *(_QWORD **)(v29 + 72);
      v31 = *(_QWORD *)(v29 + 232);
      if ( v30[5] == v31 )
      {
        v2 = v30[34];
      }
      else if ( v31 == v30[37] )
      {
        v2 = v30[36];
      }
LABEL_41:
      InetInheritSessionInformationAf(v31, v2, v28, &v61);
      *(_DWORD *)(a1 + 816) ^= (*(_DWORD *)(a1 + 816) ^ (v61 << 17)) & 0x20000;
      return v9;
    }
    if ( (unk_1C0222701 & 8) == 0 )
    {
      return v9;
    }
    v32 = KfRaiseIrql(2u);
    v33 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL);
    v34 = *(_DWORD *)(v33 + 28);
    v35 = *(_WORD *)(v33 + 114);
    v36 = *(_QWORD *)(v33 + 96);
    v37 = *(_QWORD *)(v33 + 40);
  }
  else
  {
    v7 = *(_QWORD *)(v4 + 64);
    if ( !v7 || (*(_DWORD *)(v7 + 12) & 1) == 0 )
    {
      *(_QWORD *)(v4 + 248) = 0LL;
      v8 = *(_QWORD *)(a1 + 688);
      v9 = InetResolveSockAddrPairToPathAndAf(
             v8 + 272,
             *(_QWORD *)(a1 + 16),
             *(_QWORD *)(v8 + 256),
             (*(_BYTE *)(a1 + 802) & 2) != 0,
             (SOCKADDR_IN6 *)(v8 + 156),
             (SOCKADDR *)(v8 + 184),
             *(_QWORD *)(a1 + 920),
             0LL,
             0LL,
             (__int16 *)(v8 + 226),
             (bool *)(v8 + 272),
             (__int64 *)(v8 + 232),
             a2);
      if ( (v9 & 0x80000000) != 0
        && dword_1C021B774
        && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
        && (unk_1C0222701 & 8) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 688);
        *(_QWORD *)v64.sin6_addr.u.Byte = 0LL;
        *(_QWORD *)&v64.sin6_family = a1;
        SOCKADDR_SIZE(*(_WORD *)(v10 + 184));
        v12 = SOCKADDR_SIZE(*v11);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
          (const GUID *)&v64,
          v12,
          v15,
          v13,
          v14,
          v9,
          0,
          0,
          a1,
          0);
      }
      return v9;
    }
    *(_WORD *)(v4 + 226) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 96LL);
    v38 = *(_QWORD *)(a1 + 688);
    if ( (*(_DWORD *)(*(_QWORD *)(v38 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v38 + 156) == 23 )
      {
        v39.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v38 + 180);
        v40 = (const IN_ADDR *)(v38 + 164);
      }
      else
      {
        v39.0 = 0;
        v40 = (const IN_ADDR *)(v38 + 160);
      }
      IN6ADDR_SETV4MAPPED(&v64, v40, v39, *(_WORD *)(v38 + 158));
      v41 = *(_QWORD *)(a1 + 688);
      v42 = v64.sin6_scope_id;
      v43 = *(_QWORD *)&v64.sin6_addr.u.Word[4];
      *(_OWORD *)(v41 + 156) = *(_OWORD *)&v64.sin6_family;
      *(_QWORD *)(v41 + 172) = v43;
      *(_DWORD *)(v41 + 180) = v42;
      v44 = *(_QWORD *)(a1 + 688);
      if ( *(_WORD *)(v44 + 184) == 23 )
      {
        v45.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v44 + 208);
        v46 = (const IN_ADDR *)(v44 + 192);
      }
      else
      {
        v45.0 = 0;
        v46 = (const IN_ADDR *)(v44 + 188);
      }
      IN6ADDR_SETV4MAPPED(&v64, v46, v45, *(_WORD *)(v44 + 186));
      v47 = *(_QWORD *)(a1 + 688);
      v48 = v64.sin6_scope_id;
      v49 = *(_QWORD *)&v64.sin6_addr.u.Word[4];
      *(_OWORD *)(v47 + 184) = *(_OWORD *)&v64.sin6_family;
      *(_QWORD *)(v47 + 200) = v49;
      *(_DWORD *)(v47 + 208) = v48;
      v38 = *(_QWORD *)(a1 + 688);
    }
    v28 = (void **)(a1 + 920);
    v9 = InetResolveSockAddrPairToPathAndAf(
           *(_QWORD *)(v38 + 64) + 200LL,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(v38 + 256),
           (*(_BYTE *)(a1 + 802) & 2) != 0,
           (SOCKADDR_IN6 *)(v38 + 156),
           (SOCKADDR *)(v38 + 184),
           *(_QWORD *)(a1 + 920),
           (__int64 *)(*(_QWORD *)(v38 + 64) + 200LL),
           *(_QWORD *)(*(_QWORD *)(v38 + 64) + 24LL),
           v63,
           v62,
           (__int64 *)(v38 + 232),
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
      {
        return v9;
      }
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *v28);
      v50 = *(_QWORD *)(a1 + 688);
      v51 = *(_QWORD **)(v50 + 64);
      v31 = *(_QWORD *)(v50 + 232);
      if ( v51[3] == v31 )
      {
        v2 = v51[25];
      }
      else if ( v31 == v51[28] )
      {
        v2 = v51[27];
      }
      goto LABEL_41;
    }
    if ( (unk_1C0222701 & 8) == 0 )
    {
      return v9;
    }
    v32 = KfRaiseIrql(2u);
    v52 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
    v34 = *(_DWORD *)(v52 + 12);
    v35 = *(_WORD *)(v52 + 106);
    v36 = *(_QWORD *)(v52 + 88);
    v37 = *(_QWORD *)(v52 + 24);
  }
  v53 = v32;
  InetFormatLocalSockAddrAtDispatchLevel(v37, (v34 & 8) != 0, v36, v35);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 8) != 0 )
  {
    v54 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
    *(_QWORD *)v64.sin6_addr.u.Byte = 0LL;
    *(_QWORD *)&v64.sin6_family = a1;
    SOCKADDR_SIZE(*v54);
    v56 = SOCKADDR_SIZE(*v55);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
      (const GUID *)&v64,
      v56,
      v59,
      v57,
      v58,
      v9,
      0,
      0,
      a1,
      0);
  }
  KeLowerIrql(v53);
  return v9;
}
