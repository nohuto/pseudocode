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
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // ebx
  unsigned int v31; // edi
  __int16 v33; // r8
  __int16 *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  ADDRESS_FAMILY *v37; // r10
  UCHAR v38; // al
  int v39; // edx
  __int64 v40; // r8
  __int64 v41; // r10
  __int64 v42; // rdx
  USHORT v43; // r9
  SCOPE_ID v44; // r8d
  const IN_ADDR *v45; // rdx
  __int64 v46; // rcx
  ULONG sin6_scope_id; // eax
  __int64 v48; // xmm1_8
  _QWORD *v49; // r8
  void **v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // r10
  KIRQL v55; // bl
  ADDRESS_FAMILY *v56; // r8
  ADDRESS_FAMILY *v57; // r10
  UCHAR v58; // al
  int v59; // edx
  __int64 v60; // r8
  __int64 v61; // r10
  KIRQL v62; // cl
  USHORT v63; // r9
  SCOPE_ID v64; // r8d
  const IN_ADDR *v65; // rdx
  __int64 v66; // rcx
  ULONG v67; // eax
  __int64 v68; // xmm1_8
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // rcx
  KIRQL v74; // r15
  ADDRESS_FAMILY *v75; // r8
  ADDRESS_FAMILY *v76; // r10
  UCHAR v77; // al
  int v78; // edx
  __int64 v79; // r8
  __int64 v80; // r10
  char v81[8]; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v82; // [rsp+78h] [rbp-88h]
  __int64 *v83; // [rsp+80h] [rbp-80h]
  _DWORD *v84; // [rsp+88h] [rbp-78h]
  SOCKADDR_IN6_LH a6; // [rsp+90h] [rbp-70h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-50h]
  _QWORD *v87; // [rsp+B8h] [rbp-48h]
  __int64 v88; // [rsp+C0h] [rbp-40h]
  __int64 v89; // [rsp+C8h] [rbp-38h]
  _QWORD v90[20]; // [rsp+D0h] [rbp-30h] BYREF
  GUID v91; // [rsp+170h] [rbp+70h] BYREF

  v87 = a2;
  v2 = 0LL;
  v4 = *(_QWORD *)(a1 + 688);
  v81[0] = 0;
  memset(&a6, 0, sizeof(a6));
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 104LL);
    v42 = *(_QWORD *)(a1 + 688);
    if ( (*(_DWORD *)(*(_QWORD *)(v42 + 72) + 28LL) & 8) != 0 )
    {
      v43 = *(_WORD *)(v42 + 186);
      if ( *(_WORD *)(v42 + 184) == 23 )
      {
        v44.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v42 + 208);
        v45 = (const IN_ADDR *)(v42 + 192);
      }
      else
      {
        v44.0 = 0;
        v45 = (const IN_ADDR *)(v42 + 188);
      }
      IN6ADDR_SETV4MAPPED(&a6, v45, v44, v43);
      v46 = *(_QWORD *)(a1 + 688);
      sin6_scope_id = a6.sin6_scope_id;
      v48 = *(_QWORD *)&a6.sin6_addr.u.Word[4];
      *(_OWORD *)(v46 + 184) = *(_OWORD *)&a6.sin6_family;
      *(_QWORD *)(v46 + 200) = v48;
      *(_DWORD *)(v46 + 208) = sin6_scope_id;
    }
    v49 = *(_QWORD **)(a1 + 688);
    v50 = (void **)(a1 + 920);
    v51 = v49[9];
    v31 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (__int64)&TcpInetTransport,
            *(_WORD *)(v51 + 112),
            v49[32],
            v49[31],
            *(_QWORD *)(v51 + 96),
            (*(_DWORD *)(v51 + 28) & 8) != 0,
            (__int64)(v49 + 23),
            *(_QWORD *)(a1 + 920),
            (__int64 *)(v51 + 272),
            *(_QWORD *)(v51 + 40),
            v49 + 29,
            a2);
    if ( (v31 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
      {
        return v31;
      }
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *v50);
      v52 = *(_QWORD *)(a1 + 688);
      v53 = *(_QWORD **)(v52 + 72);
      v54 = *(_QWORD *)(v52 + 232);
      if ( v53[5] == v54 )
      {
        v2 = v53[34];
      }
      else if ( v54 == v53[37] )
      {
        v2 = v53[36];
      }
      goto LABEL_98;
    }
    if ( (unk_1C0222701 & 8) == 0 )
    {
      return v31;
    }
    v55 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 40LL),
      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 28LL) & 8) != 0,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 96LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) + 114LL));
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 8) != 0 )
    {
      v56 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
      *(_QWORD *)v91.Data4 = 0LL;
      *(_QWORD *)&v91.Data1 = a1;
      SOCKADDR_SIZE(*v56);
      v58 = SOCKADDR_SIZE(*v57);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
        &v91,
        v58,
        v61,
        v59,
        v60,
        v31,
        0,
        0,
        a1,
        0);
    }
    v62 = v55;
LABEL_106:
    KeLowerIrql(v62);
    return v31;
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
      v63 = *(_WORD *)(v8 + 186);
      if ( *(_WORD *)(v8 + 184) == 23 )
      {
        v64.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v8 + 208);
        v65 = (const IN_ADDR *)(v8 + 192);
      }
      else
      {
        v64.0 = 0;
        v65 = (const IN_ADDR *)(v8 + 188);
      }
      IN6ADDR_SETV4MAPPED(&a6, v65, v64, v63);
      v66 = *(_QWORD *)(a1 + 688);
      v67 = a6.sin6_scope_id;
      v68 = *(_QWORD *)&a6.sin6_addr.u.Word[4];
      *(_OWORD *)(v66 + 184) = *(_OWORD *)&a6.sin6_family;
      *(_QWORD *)(v66 + 200) = v68;
      *(_DWORD *)(v66 + 208) = v67;
    }
    v9 = *(_QWORD *)(a1 + 688);
    v10 = *(_QWORD *)(a1 + 920);
    v88 = v9;
    v11 = *(_QWORD *)(v9 + 64);
    v12 = (__int16 *)(v9 + 184);
    v13 = *(_DWORD **)(v9 + 256);
    v14 = *(_QWORD *)(v9 + 248);
    v89 = v14;
    v15 = (__int64 *)(v11 + 200);
    v16 = *(_DWORD *)(v11 + 12);
    v86 = *(_QWORD *)(v11 + 24);
    v17 = v16 & 8;
    *(_QWORD *)&v91.Data1 = *(_QWORD *)(v11 + 88);
    v18 = *(_WORD *)(v11 + 104);
    v83 = (__int64 *)(v11 + 200);
    v84 = v13;
    if ( !v13 )
    {
      v30 = -1073741808;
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
        v82 = v22;
        goto LABEL_14;
      }
    }
    else
    {
      v19 = v17 != 0;
    }
    v33 = *v12;
    v82 = (__int16 *)(v9 + 192);
    if ( v33 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v9 + 192)) )
    {
      if ( v19 )
      {
        v21 = v14;
      }
      else
      {
        v69 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
        v15 = v83;
        v34 = v12 + 4;
        v14 = v89;
        v21 = v69;
        v9 = v88;
      }
      *(_QWORD *)(v9 + 232) = v21;
      if ( *v12 != 23 )
      {
        v34 = v12 + 2;
      }
      v82 = v34 + 6;
    }
    else
    {
      if ( v19 || *(_WORD *)(v14 + 24) != v33 )
      {
        *(_QWORD *)(v9 + 232) = 0LL;
        goto LABEL_93;
      }
      *(_QWORD *)(v9 + 232) = v14;
      if ( v33 != 23 )
      {
        v82 = v12 + 2;
      }
      v19 = 0;
      v21 = v14;
    }
LABEL_14:
    if ( v21 )
    {
      LODWORD(v83) = *v84;
      if ( v19 || v14 != v21 )
      {
        v84 = 0LL;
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
      if ( v86 == v21 )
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
        memset(v90, 0, 0x98uLL);
        v90[8] = v82;
        v90[2] = v10;
        LODWORD(v90[3]) = 0;
        v90[4] = 0LL;
        LODWORD(v90[7]) = v23;
        if ( v84 )
        {
          v90[0] = v84;
        }
        else
        {
          LODWORD(v90[1]) = (_DWORD)v83;
        }
        if ( *(_QWORD *)&v91.Data1 )
        {
          v90[9] = *(_QWORD *)&v91.Data1;
        }
        else
        {
          v90[11] = 0LL;
          LODWORD(v90[10]) = scopeid_unspecified;
        }
        v24 = *(__int64 **)(v21 + 40);
        v25 = *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(v21 + 48) + 64LL);
        if ( v25 != IpNlpJoinPath )
        {
          v27 = v25(v24, (__int64)v90);
          goto LABEL_30;
        }
        v26 = v90[15];
        if ( !v90[15] )
        {
          v27 = IppJoinPath(*v24, (__int64)v90);
LABEL_30:
          v30 = v27;
          *v87 = v90[15];
          if ( v27 < 0 )
          {
            v71 = *(_QWORD *)(v88 + 232);
            if ( v71 != v89 )
            {
              InetDereferenceAf(v71, v28, v29);
            }
          }
          goto LABEL_31;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v90[15] + 80LL));
        v30 = 0;
        v70 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v26 + 84) = (v70 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v70) >> 1)) >> 8;
        *v87 = v90[15];
LABEL_31:
        v31 = v30;
        if ( v30 >= 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) )
          {
            return v31;
          }
          v50 = (void **)(a1 + 920);
          InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 16), *(void **)(a1 + 920));
          v72 = *(_QWORD *)(a1 + 688);
          v73 = *(_QWORD **)(v72 + 64);
          v54 = *(_QWORD *)(v72 + 232);
          if ( v73[3] == v54 )
          {
            v2 = v73[25];
          }
          else if ( v54 == v73[28] )
          {
            v2 = v73[27];
          }
LABEL_98:
          InetInheritSessionInformationAf(v54, v2, v50, v81);
          *(_DWORD *)(a1 + 816) ^= (*(_DWORD *)(a1 + 816) ^ ((unsigned __int8)v81[0] << 17)) & 0x20000;
          return v31;
        }
        if ( (unk_1C0222701 & 8) == 0 )
        {
          return v31;
        }
        v74 = KfRaiseIrql(2u);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 24LL),
          (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 12LL) & 8) != 0,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 88LL),
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 106LL));
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 8) != 0 )
        {
          v75 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
          *(_QWORD *)v91.Data4 = 0LL;
          *(_QWORD *)&v91.Data1 = a1;
          SOCKADDR_SIZE(*v75);
          v77 = SOCKADDR_SIZE(*v76);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
            &v91,
            v77,
            v80,
            v78,
            v79,
            v30,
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
    v30 = -1073741305;
    goto LABEL_31;
  }
  *(_QWORD *)(v4 + 248) = 0LL;
  v35 = *(_QWORD *)(a1 + 688);
  v31 = InetResolveSockAddrPairToPathAndAf(
          v35 + 272,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v35 + 256),
          (*(_BYTE *)(a1 + 802) & 2) != 0,
          (SOCKADDR_IN6 *)(v35 + 156),
          (SOCKADDR *)(v35 + 184),
          *(_QWORD *)(a1 + 920),
          0LL,
          0LL,
          (__int16 *)(v35 + 226),
          (bool *)(v35 + 272),
          (__int64 *)(v35 + 232),
          a2);
  if ( (v31 & 0x80000000) != 0
    && dword_1C021B774
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
    && (unk_1C0222701 & 8) != 0 )
  {
    v36 = *(_QWORD *)(a1 + 688);
    *(_QWORD *)v91.Data4 = 0LL;
    *(_QWORD *)&v91.Data1 = a1;
    SOCKADDR_SIZE(*(_WORD *)(v36 + 184));
    v38 = SOCKADDR_SIZE(*v37);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
      &v91,
      v38,
      v41,
      v39,
      v40,
      v31,
      0,
      0,
      a1,
      0);
  }
  return v31;
}
