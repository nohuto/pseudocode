/*
 * XREFs of TcpResolveConnectRequestToPathAndAf
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetCleanupSessionInformationAf
 *     InetFindAndReferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInheritSessionInformationAf
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     IppJoinPath
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, _QWORD *a2)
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
  __int64 *v24; // rcx
  __int64 (__fastcall *v25)(__int64 *, __int64); // rax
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
  USHORT v41; // r9
  SCOPE_ID v42; // r8d
  const IN_ADDR *v43; // rdx
  __int64 v44; // rcx
  ULONG sin6_scope_id; // eax
  __int64 v46; // xmm1_8
  _QWORD *v47; // r8
  void **v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rax
  _QWORD *v51; // rcx
  __int64 v52; // r10
  KIRQL v53; // bl
  ADDRESS_FAMILY *v54; // r8
  ADDRESS_FAMILY *v55; // r10
  UCHAR v56; // al
  int v57; // edx
  __int64 v58; // r8
  __int64 v59; // r10
  KIRQL v60; // cl
  USHORT v61; // r9
  SCOPE_ID v62; // r8d
  const IN_ADDR *v63; // rdx
  __int64 v64; // rcx
  ULONG v65; // eax
  __int64 v66; // xmm1_8
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  _QWORD *v71; // rcx
  KIRQL v72; // r15
  ADDRESS_FAMILY *v73; // r8
  ADDRESS_FAMILY *v74; // r10
  UCHAR v75; // al
  int v76; // edx
  __int64 v77; // r8
  __int64 v78; // r10
  char v79[8]; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v80; // [rsp+78h] [rbp-88h]
  __int64 *v81; // [rsp+80h] [rbp-80h]
  _DWORD *v82; // [rsp+88h] [rbp-78h]
  SOCKADDR_IN6_LH a6; // [rsp+90h] [rbp-70h] BYREF
  __int64 v84; // [rsp+B0h] [rbp-50h]
  _QWORD *v85; // [rsp+B8h] [rbp-48h]
  __int64 v86; // [rsp+C0h] [rbp-40h]
  __int64 v87; // [rsp+C8h] [rbp-38h]
  _QWORD v88[20]; // [rsp+D0h] [rbp-30h] BYREF
  GUID v89; // [rsp+170h] [rbp+70h] BYREF

  v85 = a2;
  v2 = 0LL;
  v4 = *(_QWORD *)(a1 + 688);
  v79[0] = 0;
  memset(&a6, 0, sizeof(a6));
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 104LL);
    v40 = *(_QWORD *)(a1 + 688);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 72) + 28LL) & 8) != 0 )
    {
      v41 = *(_WORD *)(v40 + 186);
      if ( *(_WORD *)(v40 + 184) == 23 )
      {
        v42.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v40 + 208);
        v43 = (const IN_ADDR *)(v40 + 192);
      }
      else
      {
        v42.0 = 0;
        v43 = (const IN_ADDR *)(v40 + 188);
      }
      IN6ADDR_SETV4MAPPED(&a6, v43, v42, v41);
      v44 = *(_QWORD *)(a1 + 688);
      sin6_scope_id = a6.sin6_scope_id;
      v46 = *(_QWORD *)&a6.sin6_addr.u.Word[4];
      *(_OWORD *)(v44 + 184) = *(_OWORD *)&a6.sin6_family;
      *(_QWORD *)(v44 + 200) = v46;
      *(_DWORD *)(v44 + 208) = sin6_scope_id;
    }
    v47 = *(_QWORD **)(a1 + 688);
    v48 = (void **)(a1 + 920);
    v49 = v47[9];
    v29 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (__int64)&TcpInetTransport,
            *(_WORD *)(v49 + 112),
            v47[32],
            v47[31],
            *(_QWORD *)(v49 + 96),
            (*(_DWORD *)(v49 + 28) & 8) != 0,
            (__int64)(v47 + 23),
            *(_QWORD *)(a1 + 920),
            (__int64 *)(v49 + 272),
            *(_QWORD *)(v49 + 40),
            v47 + 29,
            a2);
    if ( (v29 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
      {
        return v29;
      }
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *v48);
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
    if ( (unk_1C0222701 & 8) == 0 )
    {
      return v29;
    }
    v53 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 40LL),
      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 28LL) & 8) != 0,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 96LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 114LL));
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 8) != 0 )
    {
      v54 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
      *(_QWORD *)v89.Data4 = 0LL;
      *(_QWORD *)&v89.Data1 = a1;
      SOCKADDR_SIZE(*v54);
      v56 = SOCKADDR_SIZE(*v55);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
        &v89,
        v56,
        v59,
        v57,
        v58,
        v29,
        0,
        0,
        a1,
        0);
    }
    v60 = v53;
LABEL_106:
    KeLowerIrql(v60);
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
      v61 = *(_WORD *)(v8 + 186);
      if ( *(_WORD *)(v8 + 184) == 23 )
      {
        v62.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v8 + 208);
        v63 = (const IN_ADDR *)(v8 + 192);
      }
      else
      {
        v62.0 = 0;
        v63 = (const IN_ADDR *)(v8 + 188);
      }
      IN6ADDR_SETV4MAPPED(&a6, v63, v62, v61);
      v64 = *(_QWORD *)(a1 + 688);
      v65 = a6.sin6_scope_id;
      v66 = *(_QWORD *)&a6.sin6_addr.u.Word[4];
      *(_OWORD *)(v64 + 184) = *(_OWORD *)&a6.sin6_family;
      *(_QWORD *)(v64 + 200) = v66;
      *(_DWORD *)(v64 + 208) = v65;
    }
    v9 = *(_QWORD *)(a1 + 688);
    v10 = *(_QWORD *)(a1 + 920);
    v86 = v9;
    v11 = *(_QWORD *)(v9 + 64);
    v12 = (__int16 *)(v9 + 184);
    v13 = *(_DWORD **)(v9 + 256);
    v14 = *(_QWORD *)(v9 + 248);
    v87 = v14;
    v15 = (__int64 *)(v11 + 200);
    v16 = *(_DWORD *)(v11 + 12);
    v84 = *(_QWORD *)(v11 + 24);
    v17 = v16 & 8;
    *(_QWORD *)&v89.Data1 = *(_QWORD *)(v11 + 88);
    v18 = *(_WORD *)(v11 + 104);
    v81 = (__int64 *)(v11 + 200);
    v82 = v13;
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
        if ( v18 != *v12 || v18 == 23 && INETADDR_ISV4MAPPED((const SOCKADDR *)(v9 + 184)) )
        {
          v21 = 0LL;
        }
        else
        {
          v21 = v14;
        }
        *(_QWORD *)(v9 + 232) = v21;
        v22 = v12 + 4;
        if ( v20 != 23 )
        {
          v22 = v12 + 2;
        }
        v80 = v22;
        goto LABEL_14;
      }
    }
    else
    {
      v19 = v17 != 0;
    }
    v31 = *v12;
    v80 = (__int16 *)(v9 + 192);
    if ( v31 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v9 + 192)) )
    {
      if ( v19 )
      {
        v21 = v14;
      }
      else
      {
        v67 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
        v15 = v81;
        v32 = v12 + 4;
        v14 = v87;
        v21 = v67;
        v9 = v86;
      }
      *(_QWORD *)(v9 + 232) = v21;
      if ( *v12 != 23 )
      {
        v32 = v12 + 2;
      }
      v80 = v32 + 6;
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
      {
        v80 = v12 + 2;
      }
      v19 = 0;
      v21 = v14;
    }
LABEL_14:
    if ( v21 )
    {
      LODWORD(v81) = *v82;
      if ( v19 || v14 != v21 )
      {
        v82 = 0LL;
      }
      if ( v10 )
      {
        if ( v14 == v21 )
        {
          goto LABEL_21;
        }
      }
      else if ( !v15 )
      {
        goto LABEL_87;
      }
      if ( v84 == v21 )
      {
        v10 = *v15;
LABEL_21:
        if ( *v12 == 23 )
        {
          v23 = *((_DWORD *)v12 + 6);
        }
        else
        {
          v23 = 0;
        }
        memset(v88, 0, 0x98uLL);
        v88[8] = v80;
        v88[2] = v10;
        LODWORD(v88[3]) = 0;
        v88[4] = 0LL;
        LODWORD(v88[7]) = v23;
        if ( v82 )
        {
          v88[0] = v82;
        }
        else
        {
          LODWORD(v88[1]) = (_DWORD)v81;
        }
        if ( *(_QWORD *)&v89.Data1 )
        {
          v88[9] = *(_QWORD *)&v89.Data1;
        }
        else
        {
          v88[11] = 0LL;
          LODWORD(v88[10]) = scopeid_unspecified;
        }
        v24 = *(__int64 **)(v21 + 40);
        v25 = *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(v21 + 48) + 64LL);
        if ( v25 != IpNlpJoinPath )
        {
          v27 = v25(v24, (__int64)v88);
          goto LABEL_30;
        }
        v26 = v88[15];
        if ( !v88[15] )
        {
          v27 = IppJoinPath(*v24, (__int64)v88);
LABEL_30:
          v28 = v27;
          *v85 = v88[15];
          if ( v27 < 0 )
          {
            v69 = *(_QWORD *)(v86 + 232);
            if ( v69 != v87 )
            {
              InetDereferenceAf(v69);
            }
          }
          goto LABEL_31;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v88[15] + 80LL));
        v28 = 0;
        v68 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v26 + 84) = (v68 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v68) >> 1)) >> 8;
        *v85 = v88[15];
LABEL_31:
        v29 = v28;
        if ( v28 >= 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
          {
            return v29;
          }
          v48 = (void **)(a1 + 920);
          InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *(void **)(a1 + 920));
          v70 = *(_QWORD *)(a1 + 688);
          v71 = *(_QWORD **)(v70 + 64);
          v52 = *(_QWORD *)(v70 + 232);
          if ( v71[3] == v52 )
          {
            v2 = v71[25];
          }
          else if ( v52 == v71[28] )
          {
            v2 = v71[27];
          }
LABEL_98:
          InetInheritSessionInformationAf(v52, v2, v48, v79);
          *(_DWORD *)(a1 + 816) ^= (*(_DWORD *)(a1 + 816) ^ ((unsigned __int8)v79[0] << 17)) & 0x20000;
          return v29;
        }
        if ( (unk_1C0222701 & 8) == 0 )
        {
          return v29;
        }
        v72 = KfRaiseIrql(2u);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 24LL),
          (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 12LL) & 8) != 0,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 88LL),
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 106LL));
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 8) != 0 )
        {
          v73 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
          *(_QWORD *)v89.Data4 = 0LL;
          *(_QWORD *)&v89.Data1 = a1;
          SOCKADDR_SIZE(*v73);
          v75 = SOCKADDR_SIZE(*v74);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
            &v89,
            v75,
            v78,
            v76,
            v77,
            v28,
            0,
            0,
            a1,
            0);
        }
        v60 = v72;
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
          v33 + 272,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v33 + 256),
          (*(_BYTE *)(a1 + 802) & 2) != 0,
          (SOCKADDR_IN6 *)(v33 + 156),
          (SOCKADDR *)(v33 + 184),
          *(_QWORD *)(a1 + 920),
          0LL,
          0LL,
          (__int16 *)(v33 + 226),
          (bool *)(v33 + 272),
          (__int64 *)(v33 + 232),
          a2);
  if ( (v29 & 0x80000000) != 0
    && dword_1C021B774
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
    && (unk_1C0222701 & 8) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 688);
    *(_QWORD *)v89.Data4 = 0LL;
    *(_QWORD *)&v89.Data1 = a1;
    SOCKADDR_SIZE(*(_WORD *)(v34 + 184));
    v36 = SOCKADDR_SIZE(*v35);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
      &v89,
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
