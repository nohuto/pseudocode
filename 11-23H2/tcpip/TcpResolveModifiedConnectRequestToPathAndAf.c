/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C014A750
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetInheritSessionInformationAf @ 0x1C0058698 (InetInheritSessionInformationAf.c)
 *     InetCleanupSessionInformationAf @ 0x1C00878CC (InetCleanupSessionInformationAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A3B34 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0141908 (InetResolveSockAddrPairToPathAndAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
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
  int v17; // r8d
  const IN_ADDR *v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // xmm1_8
  const IN_ADDR *v22; // rcx
  int S_addr; // r8d
  const IN_ADDR *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // xmm1_8
  void **v28; // r15
  __int64 v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // r10
  KIRQL v32; // al
  __int64 v33; // rcx
  unsigned int v34; // edx
  __int16 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rsi
  int v39; // r8d
  const IN_ADDR *v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // xmm1_8
  const IN_ADDR *v44; // rcx
  int v45; // r8d
  const IN_ADDR *v46; // rdx
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // xmm1_8
  __int64 v50; // rax
  _QWORD *v51; // rcx
  __int64 v52; // rcx
  int v53; // edx
  KIRQL v54; // r15
  ADDRESS_FAMILY *v55; // r8
  ADDRESS_FAMILY *v56; // r10
  UCHAR v57; // al
  int v58; // edx
  __int64 v59; // r8
  __int64 v60; // r10
  unsigned __int8 v62; // [rsp+70h] [rbp+7h] BYREF
  bool v63[23]; // [rsp+71h] [rbp+8h] BYREF
  __int64 v64; // [rsp+88h] [rbp+1Fh]
  int v65; // [rsp+90h] [rbp+27h]

  v2 = 0LL;
  *(_WORD *)&v63[3] = 0;
  v4 = *(_QWORD *)(a1 + 688);
  v63[0] = 0;
  *(_OWORD *)&v63[7] = 0LL;
  v64 = 0LL;
  v6 = *(_QWORD *)(v4 + 72);
  v65 = 0;
  v62 = 0;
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
        v17 = *(_DWORD *)(v16 + 180);
        v18 = (const IN_ADDR *)(v16 + 164);
      }
      else
      {
        v17 = 0;
        v18 = (const IN_ADDR *)(v16 + 160);
      }
      IN6ADDR_SETV4MAPPED((__int64)&v63[7], v18, v17, *(_WORD *)(v16 + 158));
      v19 = *(_QWORD *)(a1 + 688);
      v20 = v65;
      v21 = v64;
      *(_OWORD *)(v19 + 156) = *(_OWORD *)&v63[7];
      *(_QWORD *)(v19 + 172) = v21;
      *(_DWORD *)(v19 + 180) = v20;
      v22 = *(const IN_ADDR **)(a1 + 688);
      if ( v22[46].S_un.S_un_w.s_w1 == 23 )
      {
        S_addr = v22[52].S_un.S_addr;
        v24 = v22 + 48;
      }
      else
      {
        S_addr = 0;
        v24 = v22 + 47;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v63[7], v24, S_addr, v22[46].S_un.S_un_w.s_w2);
      v25 = *(_QWORD *)(a1 + 688);
      v26 = v65;
      v27 = v64;
      *(_OWORD *)(v25 + 184) = *(_OWORD *)&v63[7];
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
           v16 + 184,
           *(_QWORD *)(a1 + 920),
           (__int64 *)(*(_QWORD *)(v16 + 72) + 272LL),
           *(_QWORD *)(*(_QWORD *)(v16 + 72) + 40LL),
           (__int16 *)&v63[3],
           v63,
           (__int64 *)(v16 + 232),
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
        return v9;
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
      InetInheritSessionInformationAf(v31, v2, v28, &v62);
      *(_DWORD *)(a1 + 816) ^= (*(_DWORD *)(a1 + 816) ^ (v62 << 17)) & 0x20000;
      return v9;
    }
    if ( (byte_1C0222701 & 8) == 0 )
      return v9;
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
             v8 + 184,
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
        && (byte_1C0222701 & 8) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 688);
        *(_QWORD *)&v63[15] = 0LL;
        *(_QWORD *)&v63[7] = a1;
        SOCKADDR_SIZE(*(_WORD *)(v10 + 184));
        v12 = SOCKADDR_SIZE(*v11);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
          (const GUID *)&v63[7],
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
        v39 = *(_DWORD *)(v38 + 180);
        v40 = (const IN_ADDR *)(v38 + 164);
      }
      else
      {
        v39 = 0;
        v40 = (const IN_ADDR *)(v38 + 160);
      }
      IN6ADDR_SETV4MAPPED((__int64)&v63[7], v40, v39, *(_WORD *)(v38 + 158));
      v41 = *(_QWORD *)(a1 + 688);
      v42 = v65;
      v43 = v64;
      *(_OWORD *)(v41 + 156) = *(_OWORD *)&v63[7];
      *(_QWORD *)(v41 + 172) = v43;
      *(_DWORD *)(v41 + 180) = v42;
      v44 = *(const IN_ADDR **)(a1 + 688);
      if ( v44[46].S_un.S_un_w.s_w1 == 23 )
      {
        v45 = v44[52].S_un.S_addr;
        v46 = v44 + 48;
      }
      else
      {
        v45 = 0;
        v46 = v44 + 47;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v63[7], v46, v45, v44[46].S_un.S_un_w.s_w2);
      v47 = *(_QWORD *)(a1 + 688);
      v48 = v65;
      v49 = v64;
      *(_OWORD *)(v47 + 184) = *(_OWORD *)&v63[7];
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
           v38 + 184,
           *(_QWORD *)(a1 + 920),
           (__int64 *)(*(_QWORD *)(v38 + 64) + 200LL),
           *(_QWORD *)(*(_QWORD *)(v38 + 64) + 24LL),
           (__int16 *)&v63[3],
           v63,
           (__int64 *)(v38 + 232),
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
        return v9;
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
    if ( (byte_1C0222701 & 8) == 0 )
      return v9;
    v32 = KfRaiseIrql(2u);
    v52 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
    v34 = *(_DWORD *)(v52 + 12);
    v35 = *(_WORD *)(v52 + 106);
    v36 = *(_QWORD *)(v52 + 88);
    v37 = *(_QWORD *)(v52 + 24);
  }
  v53 = v34 >> 3;
  v54 = v32;
  LOBYTE(v53) = v53 & 1;
  InetFormatLocalSockAddrAtDispatchLevel(v37, v53, v36, v35);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 8) != 0 )
  {
    v55 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
    *(_QWORD *)&v63[15] = 0LL;
    *(_QWORD *)&v63[7] = a1;
    SOCKADDR_SIZE(*v55);
    v57 = SOCKADDR_SIZE(*v56);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
      (const GUID *)&v63[7],
      v57,
      v60,
      v58,
      v59,
      v9,
      0,
      0,
      a1,
      0);
  }
  KeLowerIrql(v54);
  return v9;
}
