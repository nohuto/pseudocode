/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x1C0069A9C (InetCleanupSessionInformationAf.c)
 *     InetInheritSessionInformationAf @ 0x1C008C014 (InetInheritSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C012D4A8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C012D618 (InetResolveSockAddrPairToPathAndAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rax
  int *v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r12
  __int64 *v13; // r10
  int v14; // r11d
  int v15; // r11d
  __int16 v16; // cx
  bool v17; // r9
  __int16 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r13
  int v22; // ebx
  _QWORD *v23; // rcx
  __int64 (__fastcall *v24)(); // rax
  __int64 v25; // r8
  int v26; // eax
  int v27; // ebx
  unsigned int v28; // edi
  __int16 v30; // r8
  __int64 v31; // rdi
  _QWORD *v32; // rbx
  __int64 v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // r10
  __int64 v36; // r8
  __int64 v37; // rax
  ADDRESS_FAMILY *v38; // r10
  UCHAR v39; // al
  int v40; // edx
  __int64 v41; // r8
  __int64 v42; // r10
  __int64 v43; // r11
  int v44; // r8d
  const IN_ADDR *v45; // rdx
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // xmm1_8
  __int64 v49; // rdx
  __int64 v50; // rax
  _QWORD *v51; // rcx
  KIRQL v52; // bl
  __int64 v53; // rcx
  int v54; // edx
  ADDRESS_FAMILY *v55; // r8
  ADDRESS_FAMILY *v56; // r10
  UCHAR v57; // al
  int v58; // edx
  __int64 v59; // r8
  __int64 v60; // r10
  KIRQL v61; // cl
  int v62; // r8d
  const IN_ADDR *v63; // rdx
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // xmm1_8
  __int64 v67; // rdx
  __int64 v68; // rcx
  KIRQL v69; // r15
  __int64 v70; // rcx
  int v71; // edx
  ADDRESS_FAMILY *v72; // r8
  ADDRESS_FAMILY *v73; // r10
  UCHAR v74; // al
  int v75; // edx
  __int64 v76; // r8
  __int64 v77; // r10
  char v78[4]; // [rsp+70h] [rbp-90h] BYREF
  int v79; // [rsp+74h] [rbp-8Ch]
  __int64 v80; // [rsp+78h] [rbp-88h]
  int *v81; // [rsp+80h] [rbp-80h]
  __int64 v82; // [rsp+88h] [rbp-78h]
  __int128 v83; // [rsp+90h] [rbp-70h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-60h]
  int v85; // [rsp+A8h] [rbp-58h]
  __int64 v86; // [rsp+B0h] [rbp-50h]
  _QWORD *v87; // [rsp+B8h] [rbp-48h]
  __int64 *v88; // [rsp+C0h] [rbp-40h]
  _QWORD v89[20]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v90; // [rsp+170h] [rbp+70h] BYREF
  __int64 v91; // [rsp+178h] [rbp+78h]

  v87 = (_QWORD *)a2;
  v2 = 0LL;
  v84 = 0LL;
  v85 = 0;
  v4 = *(_QWORD *)(a1 + 584);
  v78[0] = 0;
  v83 = 0LL;
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 584) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 584) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 584) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 584) + 72LL) + 104LL);
    v43 = *(_QWORD *)(a1 + 584);
    if ( (*(_DWORD *)(*(_QWORD *)(v43 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v43 + 184) == 23 )
      {
        v44 = *(_DWORD *)(v43 + 208);
        v45 = (const IN_ADDR *)(v43 + 192);
      }
      else
      {
        v44 = 0;
        v45 = (const IN_ADDR *)(v43 + 188);
      }
      IN6ADDR_SETV4MAPPED((__int64)&v83, v45, v44, *(_WORD *)(v43 + 186));
      v46 = *(_QWORD *)(a1 + 584);
      v47 = v85;
      v48 = v84;
      *(_OWORD *)(v46 + 184) = v83;
      *(_QWORD *)(v46 + 200) = v48;
      *(_DWORD *)(v46 + 208) = v47;
      v43 = *(_QWORD *)(a1 + 584);
    }
    v49 = *(_QWORD *)(v43 + 72);
    v32 = (_QWORD *)(a1 + 816);
    v28 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v49 + 112),
            *(_QWORD *)(v43 + 256),
            *(_QWORD *)(v43 + 248),
            *(_QWORD *)(v49 + 96),
            (*(_DWORD *)(v49 + 28) & 8) != 0,
            v43 + 184,
            *(_QWORD *)(a1 + 816),
            v49 + 272,
            *(_QWORD *)(v49 + 40),
            v43 + 232,
            a2);
    if ( (v28 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 584) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 584) + 232LL) )
        return v28;
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *v32);
      v50 = *(_QWORD *)(a1 + 584);
      v51 = *(_QWORD **)(v50 + 72);
      v35 = *(_QWORD *)(v50 + 232);
      if ( v51[5] == v35 )
      {
        v2 = v51[34];
      }
      else if ( v35 == v51[37] )
      {
        v2 = v51[36];
      }
      goto LABEL_58;
    }
    if ( (byte_1C0219081 & 8) == 0 )
      return v28;
    v52 = KfRaiseIrql(2u);
    v53 = *(_QWORD *)(*(_QWORD *)(a1 + 584) + 72LL);
    v54 = *(_DWORD *)(v53 + 28) >> 3;
    LOBYTE(v54) = (*(_DWORD *)(v53 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v53 + 40), v54, *(_QWORD *)(v53 + 96), *(_WORD *)(v53 + 114));
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 8) != 0 )
    {
      v55 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 584) + 184LL);
      v91 = 0LL;
      v90 = a1;
      SOCKADDR_SIZE(*v55);
      v57 = SOCKADDR_SIZE(*v56);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)&v90,
        v57,
        v60,
        v58,
        v59,
        v28,
        0,
        0,
        a1,
        0);
    }
    v61 = v52;
LABEL_108:
    KeLowerIrql(v61);
    return v28;
  }
  v7 = *(_QWORD *)(v4 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 584) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 584) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 584) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 584) + 64LL) + 96LL);
    v8 = *(_QWORD *)(a1 + 584);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v8 + 184) == 23 )
      {
        v62 = *(_DWORD *)(v8 + 208);
        v63 = (const IN_ADDR *)(v8 + 192);
      }
      else
      {
        v62 = 0;
        v63 = (const IN_ADDR *)(v8 + 188);
      }
      IN6ADDR_SETV4MAPPED((__int64)&v83, v63, v62, *(_WORD *)(v8 + 186));
      v64 = *(_QWORD *)(a1 + 584);
      v65 = v85;
      v66 = v84;
      *(_OWORD *)(v64 + 184) = v83;
      *(_QWORD *)(v64 + 200) = v66;
      *(_DWORD *)(v64 + 208) = v65;
      v8 = *(_QWORD *)(a1 + 584);
    }
    v9 = *(_QWORD *)(v8 + 64);
    v10 = *(int **)(v8 + 256);
    v11 = *(_QWORD *)(v8 + 248);
    v12 = *(_QWORD *)(a1 + 816);
    v13 = (__int64 *)(v9 + 200);
    v14 = *(_DWORD *)(v9 + 12);
    v86 = *(_QWORD *)(v9 + 24);
    v15 = v14 & 8;
    v90 = *(_QWORD *)(v9 + 88);
    v16 = *(_WORD *)(v9 + 104);
    v79 = v15;
    v88 = (__int64 *)(v9 + 200);
    v82 = v11;
    v81 = v10;
    v80 = 0LL;
    if ( !v10 )
    {
      v27 = -1073741808;
      goto LABEL_31;
    }
    if ( v16 )
    {
      v17 = v15 != 0;
      if ( !v15 )
      {
        v18 = *(_WORD *)(v8 + 184);
        if ( v16 != v18 || v16 == 23 && v18 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 192)) )
          v19 = 0LL;
        else
          v19 = v11;
        *(_QWORD *)(v8 + 232) = v19;
        v20 = v8 + 192;
        if ( v18 != 23 )
          v20 = v8 + 188;
        v80 = v20;
        goto LABEL_14;
      }
    }
    else
    {
      v17 = v15 != 0;
    }
    v30 = *(_WORD *)(v8 + 184);
    v31 = v8 + 192;
    if ( v30 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 192)) )
    {
      if ( v17 )
      {
        *(_QWORD *)(v8 + 232) = v11;
      }
      else
      {
        *(_QWORD *)(v8 + 232) = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
        if ( *(_WORD *)(v8 + 184) != 23 )
          v31 = v8 + 188;
      }
      v13 = v88;
      v15 = v79;
      v80 = v31 + 12;
    }
    else if ( v17 || *(_WORD *)(v11 + 24) != v30 )
    {
      *(_QWORD *)(v8 + 232) = 0LL;
    }
    else
    {
      *(_QWORD *)(v8 + 232) = v11;
      if ( v30 == 23 )
        v80 = v8 + 192;
      else
        v80 = v8 + 188;
    }
    v10 = v81;
LABEL_14:
    v21 = *(_QWORD *)(v8 + 232);
    if ( !v21 )
    {
      v27 = -1073741305;
      goto LABEL_31;
    }
    v79 = *v10;
    if ( v15 || v82 != v21 )
      v81 = 0LL;
    if ( v12 )
    {
      if ( v82 == v21 )
        goto LABEL_21;
    }
    else if ( !v13 )
    {
      goto LABEL_54;
    }
    if ( v86 == v21 )
    {
      v12 = *v13;
LABEL_21:
      if ( *(_WORD *)(v8 + 184) == 23 )
        v22 = *(_DWORD *)(v8 + 208);
      else
        v22 = 0;
      memset(v89, 0, 0x98uLL);
      v89[8] = v80;
      v89[2] = v12;
      LODWORD(v89[3]) = 0;
      v89[4] = 0LL;
      LODWORD(v89[7]) = v22;
      if ( v81 )
        v89[0] = v81;
      else
        LODWORD(v89[1]) = v79;
      if ( v90 )
      {
        v89[9] = v90;
      }
      else
      {
        v89[11] = 0LL;
        LODWORD(v89[10]) = scopeid_unspecified;
      }
      v23 = *(_QWORD **)(v21 + 40);
      v24 = *(__int64 (__fastcall **)())(*(_QWORD *)(v21 + 48) + 64LL);
      if ( v24 != IpNlpJoinPath )
      {
        v26 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))v24)(v23, v89);
        goto LABEL_30;
      }
      v25 = v89[15];
      if ( !v89[15] )
      {
        v26 = IppJoinPath(*v23, v89);
LABEL_30:
        v27 = v26;
        *v87 = v89[15];
        if ( v26 < 0 )
        {
          v68 = *(_QWORD *)(v8 + 232);
          if ( v68 != v82 )
            InetDereferenceAf(v68);
        }
        goto LABEL_31;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v89[15] + 80LL));
      v27 = 0;
      v67 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v25 + 84) = (v67 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v67) >> 1)) >> 8;
      *v87 = v89[15];
LABEL_31:
      v28 = v27;
      if ( v27 >= 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 584) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 584) + 232LL) )
          return v28;
        v32 = (_QWORD *)(a1 + 816);
        InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 816));
        v33 = *(_QWORD *)(a1 + 584);
        v34 = *(_QWORD **)(v33 + 64);
        v35 = *(_QWORD *)(v33 + 232);
        if ( v34[3] == v35 )
        {
          v2 = v34[25];
        }
        else if ( v35 == v34[28] )
        {
          v2 = v34[27];
        }
LABEL_58:
        InetInheritSessionInformationAf(v35, v2, v32, v78);
        *(_DWORD *)(a1 + 712) ^= (*(_DWORD *)(a1 + 712) ^ ((unsigned __int8)v78[0] << 17)) & 0x20000;
        return v28;
      }
      if ( (byte_1C0219081 & 8) == 0 )
        return v28;
      v69 = KfRaiseIrql(2u);
      v70 = *(_QWORD *)(*(_QWORD *)(a1 + 584) + 64LL);
      v71 = *(_DWORD *)(v70 + 12) >> 3;
      LOBYTE(v71) = (*(_DWORD *)(v70 + 12) & 8) != 0;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v70 + 24), v71, *(_QWORD *)(v70 + 88), *(_WORD *)(v70 + 106));
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 8) != 0 )
      {
        v72 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 584) + 184LL);
        v91 = 0LL;
        v90 = a1;
        SOCKADDR_SIZE(*v72);
        v74 = SOCKADDR_SIZE(*v73);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
          (unsigned int)&v90,
          v74,
          v77,
          v75,
          v76,
          v27,
          0,
          0,
          a1,
          0);
      }
      v61 = v69;
      goto LABEL_108;
    }
    if ( v21 == v13[3] )
    {
      v12 = v13[2];
      goto LABEL_21;
    }
LABEL_54:
    v12 = 0LL;
    goto LABEL_21;
  }
  *(_QWORD *)(v4 + 248) = 0LL;
  v36 = *(_QWORD *)(a1 + 584);
  v28 = InetResolveSockAddrPairToPathAndAf(
          (int)v36 + 272,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v36 + 256),
          (*(_BYTE *)(a1 + 698) & 2) != 0,
          (SOCKADDR_IN6 *)(v36 + 156),
          v36 + 184,
          *(_QWORD *)(a1 + 816),
          0LL,
          0LL,
          v36 + 226,
          v36 + 272,
          v36 + 232,
          a2);
  if ( (v28 & 0x80000000) != 0
    && dword_1C02117B4
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0)
    && (byte_1C0219081 & 8) != 0 )
  {
    v37 = *(_QWORD *)(a1 + 584);
    v91 = 0LL;
    v90 = a1;
    SOCKADDR_SIZE(*(_WORD *)(v37 + 184));
    v39 = SOCKADDR_SIZE(*v38);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v90,
      v39,
      v42,
      v40,
      v41,
      v28,
      0,
      0,
      a1,
      0);
  }
  return v28;
}
