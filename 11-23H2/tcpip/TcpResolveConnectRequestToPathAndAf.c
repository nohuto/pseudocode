/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C006F240
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetInheritSessionInformationAf @ 0x1C0058698 (InetInheritSessionInformationAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C005B880 (INETADDR_ISV4MAPPED.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C005C340 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     IppJoinPath @ 0x1C0072BC0 (IppJoinPath.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086954 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x1C00878CC (InetCleanupSessionInformationAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A3B34 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0141908 (InetResolveSockAddrPairToPathAndAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r11
  __int64 v10; // r12
  __int64 v11; // rax
  __int16 *v12; // rdi
  _DWORD *v13; // r8
  __int64 v14; // r10
  __int64 *v15; // r9
  int v16; // ecx
  int v17; // ecx
  __int16 v18; // dx
  bool v19; // bl
  __int16 v20; // r8
  __int64 v21; // r15
  __int16 *v22; // rax
  int v23; // ebx
  _QWORD *v24; // rcx
  __int64 (__fastcall *v25)(_QWORD *, __int64); // rax
  __int64 v26; // r8
  int v27; // eax
  int v28; // ebx
  unsigned int v29; // edi
  __int16 v31; // r8
  __int16 *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  ADDRESS_FAMILY *v35; // r10
  UCHAR v36; // al
  int v37; // edx
  __int64 v38; // r8
  __int64 v39; // r10
  __int64 v40; // rdx
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // xmm1_8
  __int64 v47; // r8
  _QWORD *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rax
  _QWORD *v51; // rcx
  __int64 v52; // r10
  KIRQL v53; // bl
  __int64 v54; // rcx
  __int64 v55; // rdx
  ADDRESS_FAMILY *v56; // r8
  ADDRESS_FAMILY *v57; // r10
  UCHAR v58; // al
  int v59; // edx
  __int64 v60; // r8
  __int64 v61; // r10
  KIRQL v62; // cl
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // xmm1_8
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // rcx
  KIRQL v74; // r15
  __int64 v75; // rcx
  __int64 v76; // rdx
  ADDRESS_FAMILY *v77; // r8
  ADDRESS_FAMILY *v78; // r10
  UCHAR v79; // al
  int v80; // edx
  __int64 v81; // r8
  __int64 v82; // r10
  char v83[8]; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v84; // [rsp+78h] [rbp-88h]
  __int64 *v85; // [rsp+80h] [rbp-80h]
  _DWORD *v86; // [rsp+88h] [rbp-78h]
  __int128 v87; // [rsp+90h] [rbp-70h] BYREF
  __int64 v88; // [rsp+A0h] [rbp-60h]
  int v89; // [rsp+A8h] [rbp-58h]
  __int64 v90; // [rsp+B0h] [rbp-50h]
  _QWORD *v91; // [rsp+B8h] [rbp-48h]
  __int64 v92; // [rsp+C0h] [rbp-40h]
  __int64 v93; // [rsp+C8h] [rbp-38h]
  _QWORD v94[20]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v95; // [rsp+170h] [rbp+70h] BYREF
  __int64 v96; // [rsp+178h] [rbp+78h]

  v91 = (_QWORD *)a2;
  v2 = 0LL;
  v88 = 0LL;
  v89 = 0;
  v4 = *(_QWORD *)(a1 + 688);
  v83[0] = 0;
  v87 = 0LL;
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 104LL);
    v40 = *(_QWORD *)(a1 + 688);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 72) + 28LL) & 8) != 0 )
    {
      v41 = *(unsigned __int16 *)(v40 + 186);
      if ( *(_WORD *)(v40 + 184) == 23 )
      {
        v42 = *(unsigned int *)(v40 + 208);
        v43 = v40 + 192;
      }
      else
      {
        v42 = 0LL;
        v43 = v40 + 188;
      }
      IN6ADDR_SETV4MAPPED(&v87, v43, v42, v41);
      v44 = *(_QWORD *)(a1 + 688);
      v45 = v89;
      v46 = v88;
      *(_OWORD *)(v44 + 184) = v87;
      *(_QWORD *)(v44 + 200) = v46;
      *(_DWORD *)(v44 + 208) = v45;
    }
    v47 = *(_QWORD *)(a1 + 688);
    v48 = (_QWORD *)(a1 + 920);
    v49 = *(_QWORD *)(v47 + 72);
    v29 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (int)&TcpInetTransport,
            *(_WORD *)(v49 + 112),
            *(int **)(v47 + 256),
            *(_QWORD *)(v47 + 248),
            *(_QWORD *)(v49 + 96),
            (*(_DWORD *)(v49 + 28) & 8) != 0,
            v47 + 184,
            *(_QWORD *)(a1 + 920),
            (__int64 *)(v49 + 272),
            *(_QWORD *)(v49 + 40),
            (_QWORD *)(v47 + 232),
            a2);
    if ( (v29 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
        return v29;
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16));
      v50 = *(_QWORD *)(a1 + 688);
      v51 = *(_QWORD **)(v50 + 72);
      v52 = *(_QWORD *)(v50 + 232);
      if ( v51[5] == v52 )
      {
        v2 = v51[34];
      }
      else if ( v52 == v51[37] )
      {
        v2 = v51[36];
      }
      goto LABEL_98;
    }
    if ( (byte_1C0222701 & 8) == 0 )
      return v29;
    v53 = KfRaiseIrql(2u);
    v54 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL);
    v55 = *(_DWORD *)(v54 + 28) >> 3;
    LOBYTE(v55) = (*(_DWORD *)(v54 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v54 + 40),
      v55,
      *(_QWORD *)(v54 + 96),
      *(unsigned __int16 *)(v54 + 114));
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 8) != 0 )
    {
      v56 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
      v96 = 0LL;
      v95 = a1;
      SOCKADDR_SIZE(*v56);
      v58 = SOCKADDR_SIZE(*v57);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE_V1,
        (unsigned int)&v95,
        v58,
        v61,
        v59,
        v60,
        v29,
        0,
        0,
        a1,
        0);
    }
    v62 = v53;
LABEL_106:
    KeLowerIrql(v62);
    return v29;
  }
  v7 = *(_QWORD *)(v4 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 96LL);
    v8 = *(_QWORD *)(a1 + 688);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 12LL) & 8) != 0 )
    {
      v63 = *(unsigned __int16 *)(v8 + 186);
      if ( *(_WORD *)(v8 + 184) == 23 )
      {
        v64 = *(unsigned int *)(v8 + 208);
        v65 = v8 + 192;
      }
      else
      {
        v64 = 0LL;
        v65 = v8 + 188;
      }
      IN6ADDR_SETV4MAPPED(&v87, v65, v64, v63);
      v66 = *(_QWORD *)(a1 + 688);
      v67 = v89;
      v68 = v88;
      *(_OWORD *)(v66 + 184) = v87;
      *(_QWORD *)(v66 + 200) = v68;
      *(_DWORD *)(v66 + 208) = v67;
    }
    v9 = *(_QWORD *)(a1 + 688);
    v10 = *(_QWORD *)(a1 + 920);
    v92 = v9;
    v11 = *(_QWORD *)(v9 + 64);
    v12 = (__int16 *)(v9 + 184);
    v13 = *(_DWORD **)(v9 + 256);
    v14 = *(_QWORD *)(v9 + 248);
    v93 = v14;
    v15 = (__int64 *)(v11 + 200);
    v16 = *(_DWORD *)(v11 + 12);
    v90 = *(_QWORD *)(v11 + 24);
    v17 = v16 & 8;
    v95 = *(_QWORD *)(v11 + 88);
    v18 = *(_WORD *)(v11 + 104);
    v85 = (__int64 *)(v11 + 200);
    v86 = v13;
    if ( !v13 )
    {
      v28 = -1073741808;
      goto LABEL_31;
    }
    if ( v18 )
    {
      v19 = v17 != 0;
      if ( !v17 )
      {
        v20 = *v12;
        if ( v18 != *v12 || v18 == 23 && INETADDR_ISV4MAPPED(v9 + 184) )
          v21 = 0LL;
        else
          v21 = v14;
        *(_QWORD *)(v9 + 232) = v21;
        v22 = v12 + 4;
        if ( v20 != 23 )
          v22 = v12 + 2;
        v84 = v22;
        goto LABEL_14;
      }
    }
    else
    {
      v19 = v17 != 0;
    }
    v31 = *v12;
    v84 = (__int16 *)(v9 + 192);
    if ( v31 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v9 + 192)) )
    {
      if ( v19 )
      {
        v21 = v14;
      }
      else
      {
        v69 = InetFindAndReferenceAf(&TcpInetTransport);
        v15 = v85;
        v32 = v12 + 4;
        v14 = v93;
        v21 = v69;
        v9 = v92;
      }
      *(_QWORD *)(v9 + 232) = v21;
      if ( *v12 != 23 )
        v32 = v12 + 2;
      v84 = v32 + 6;
    }
    else
    {
      if ( v19 || *(_WORD *)(v14 + 24) != v31 )
      {
        *(_QWORD *)(v9 + 232) = 0LL;
        goto LABEL_93;
      }
      *(_QWORD *)(v9 + 232) = v14;
      if ( v31 != 23 )
        v84 = v12 + 2;
      v19 = 0;
      v21 = v14;
    }
LABEL_14:
    if ( v21 )
    {
      LODWORD(v85) = *v86;
      if ( v19 || v14 != v21 )
        v86 = 0LL;
      if ( v10 )
      {
        if ( v14 == v21 )
          goto LABEL_21;
      }
      else if ( !v15 )
      {
        goto LABEL_87;
      }
      if ( v90 == v21 )
      {
        v10 = *v15;
LABEL_21:
        if ( *v12 == 23 )
          v23 = *((_DWORD *)v12 + 6);
        else
          v23 = 0;
        memset(v94, 0, 0x98uLL);
        v94[8] = v84;
        v94[2] = v10;
        LODWORD(v94[3]) = 0;
        v94[4] = 0LL;
        LODWORD(v94[7]) = v23;
        if ( v86 )
          v94[0] = v86;
        else
          LODWORD(v94[1]) = (_DWORD)v85;
        if ( v95 )
        {
          v94[9] = v95;
        }
        else
        {
          v94[11] = 0LL;
          LODWORD(v94[10]) = scopeid_unspecified;
        }
        v24 = *(_QWORD **)(v21 + 40);
        v25 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v21 + 48) + 64LL);
        if ( v25 != IpNlpJoinPath )
        {
          v27 = v25(v24, (__int64)v94);
          goto LABEL_30;
        }
        v26 = v94[15];
        if ( !v94[15] )
        {
          v27 = IppJoinPath(*v24, v94);
LABEL_30:
          v28 = v27;
          *v91 = v94[15];
          if ( v27 < 0 )
          {
            v71 = *(_QWORD *)(v92 + 232);
            if ( v71 != v93 )
              InetDereferenceAf(v71);
          }
          goto LABEL_31;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v94[15] + 80LL));
        v28 = 0;
        v70 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v26 + 84) = (v70 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v70) >> 1)) >> 8;
        *v91 = v94[15];
LABEL_31:
        v29 = v28;
        if ( v28 >= 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
            return v29;
          v48 = (_QWORD *)(a1 + 920);
          InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16));
          v72 = *(_QWORD *)(a1 + 688);
          v73 = *(_QWORD **)(v72 + 64);
          v52 = *(_QWORD *)(v72 + 232);
          if ( v73[3] == v52 )
          {
            v2 = v73[25];
          }
          else if ( v52 == v73[28] )
          {
            v2 = v73[27];
          }
LABEL_98:
          InetInheritSessionInformationAf(v52, v2, v48, v83);
          *(_DWORD *)(a1 + 816) ^= (*(_DWORD *)(a1 + 816) ^ ((unsigned __int8)v83[0] << 17)) & 0x20000;
          return v29;
        }
        if ( (byte_1C0222701 & 8) == 0 )
          return v29;
        v74 = KfRaiseIrql(2u);
        v75 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
        v76 = *(_DWORD *)(v75 + 12) >> 3;
        LOBYTE(v76) = (*(_DWORD *)(v75 + 12) & 8) != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v75 + 24),
          v76,
          *(_QWORD *)(v75 + 88),
          *(unsigned __int16 *)(v75 + 106));
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 8) != 0 )
        {
          v77 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
          v96 = 0LL;
          v95 = a1;
          SOCKADDR_SIZE(*v77);
          v79 = SOCKADDR_SIZE(*v78);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE_V1,
            (unsigned int)&v95,
            v79,
            v82,
            v80,
            v81,
            v28,
            0,
            0,
            a1,
            0);
        }
        v62 = v74;
        goto LABEL_106;
      }
      if ( v21 == v15[3] )
      {
        v10 = v15[2];
        goto LABEL_21;
      }
LABEL_87:
      v10 = 0LL;
      goto LABEL_21;
    }
LABEL_93:
    v28 = -1073741305;
    goto LABEL_31;
  }
  *(_QWORD *)(v4 + 248) = 0LL;
  v33 = *(_QWORD *)(a1 + 688);
  v29 = InetResolveSockAddrPairToPathAndAf(
          (int)v33 + 272,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v33 + 256),
          (*(_BYTE *)(a1 + 802) & 2) != 0,
          (SOCKADDR_IN6 *)(v33 + 156),
          v33 + 184,
          *(_QWORD *)(a1 + 920),
          0LL,
          0LL,
          v33 + 226,
          v33 + 272,
          v33 + 232,
          a2);
  if ( (v29 & 0x80000000) != 0
    && dword_1C021B774
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
    && (byte_1C0222701 & 8) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 688);
    v96 = 0LL;
    v95 = a1;
    SOCKADDR_SIZE(*(_WORD *)(v34 + 184));
    v36 = SOCKADDR_SIZE(*v35);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE_V1,
      (unsigned int)&v95,
      v36,
      v39,
      v37,
      v38,
      v29,
      0,
      0,
      a1,
      0);
  }
  return v29;
}
