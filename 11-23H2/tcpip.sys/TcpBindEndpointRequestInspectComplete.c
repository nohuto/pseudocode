/*
 * XREFs of TcpBindEndpointRequestInspectComplete
 * Callers:
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     IN6ADDR_SETV4MAPPED
 *     InetAcquirePortFromReservation
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetFindAndReferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetTraceFailDataCore
 *     InetWakeAcquirePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     McTemplateK0qbr0q_EtwWriteTransfer
 *     QimInspectBindEndpoint
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TcpBindEndpointInspectComplete
 *     TcpDereferenceEndpoint
 *     TcpRecentFailureTrace
 *     TraceVailGuestPortFailure
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizePortByFamily
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall TcpBindEndpointRequestInspectComplete(_QWORD *P, int a2, KIRQL a3, SOCKADDR_IN6_LH *a4, __int64 a5)
{
  __int64 v6; // r11
  SOCKADDR_IN6_LH *p_a6; // rsi
  __int64 v8; // rbx
  int v9; // edi
  unsigned __int8 v10; // r12
  SOCKADDR_IN6_LH *v11; // rcx
  bool v12; // zf
  ADDRESS_FAMILY v13; // r15
  __int64 v14; // r13
  int *v15; // r10
  char v16; // al
  __int16 v17; // r8
  ADDRESS_FAMILY sin6_family; // cx
  bool v19; // dl
  char v20; // cl
  __int64 v21; // rax
  __int64 v22; // rax
  KIRQL v23; // al
  KIRQL v24; // r9
  __int16 v25; // cx
  __int64 v26; // rax
  unsigned int v27; // r8d
  int v28; // ecx
  __int16 *v29; // r12
  int v30; // edx
  int v31; // ecx
  int v32; // edi
  __int64 v33; // r13
  unsigned int v34; // ecx
  int v35; // esi
  PVOID v36; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  char v38; // di
  __int64 v39; // rsi
  _KPROCESS *v40; // r13
  KIRQL v41; // al
  __int64 v42; // rsi
  __int16 v43; // r13
  __int16 v44; // r8
  int v45; // eax
  _DWORD *Byte; // rdi
  unsigned __int8 v47; // r9
  char v48; // r9
  __int64 CompartmentContext; // rax
  unsigned __int16 v50; // dx
  int v51; // eax
  unsigned __int16 v52; // cx
  __int16 v53; // r13
  __int64 v54; // rcx
  int sin6_scope_id; // eax
  int *p_sin6_flowinfo; // r9
  int v57; // r8d
  __int64 v58; // rdx
  __int64 v59; // rax
  __int128 v60; // xmm0
  SCOPE_ID v61; // r8d
  const IN_ADDR *p_sin6_addr; // rdx
  USHORT *v63; // rax
  bool v64; // zf
  __int64 v65; // rcx
  ADDRESS_FAMILY v66; // cx
  __int64 v67; // rdx
  int v68; // eax
  KIRQL v69; // al
  KIRQL v70; // di
  USHORT v71; // r9
  __int64 v72; // r8
  __int64 v73; // rcx
  UCHAR v74; // al
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rcx
  KIRQL v78; // si
  USHORT v79; // r9
  __int64 v80; // r8
  __int64 v81; // rcx
  __int64 v82; // r8
  KIRQL v83; // cl
  PERESOURCE *v84; // rax
  __int64 v85; // rax
  unsigned int **v86; // r9
  KIRQL v87; // r13
  ADDRESS_FAMILY v88; // si
  USHORT v89; // r9
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // r8
  KIRQL v93; // r13
  char *v94; // r12
  UCHAR v95; // al
  int v96; // esi
  __int64 v97; // [rsp+20h] [rbp-91h]
  __int64 v98; // [rsp+20h] [rbp-91h]
  __int64 v99; // [rsp+20h] [rbp-91h]
  __int16 v100[4]; // [rsp+28h] [rbp-89h]
  __int16 v101[4]; // [rsp+28h] [rbp-89h]
  __int16 v102[4]; // [rsp+30h] [rbp-81h]
  __int16 v103[4]; // [rsp+30h] [rbp-81h]
  __int16 v104[4]; // [rsp+30h] [rbp-81h]
  __int64 v105; // [rsp+38h] [rbp-79h]
  KIRQL v106[2]; // [rsp+50h] [rbp-61h] BYREF
  __int16 v107; // [rsp+52h] [rbp-5Fh]
  _KPROCESS *v108; // [rsp+58h] [rbp-59h]
  unsigned int v109; // [rsp+60h] [rbp-51h] BYREF
  int v110; // [rsp+64h] [rbp-4Dh]
  __int64 v111; // [rsp+68h] [rbp-49h]
  int v112; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int128 v113; // [rsp+78h] [rbp-39h] BYREF
  unsigned __int128 v114; // [rsp+88h] [rbp-29h] BYREF
  GUID v115; // [rsp+98h] [rbp-19h] BYREF
  SOCKADDR_IN6_LH a6; // [rsp+A8h] [rbp-9h] BYREF

  v6 = 0LL;
  v106[0] = a3;
  p_a6 = a4;
  v8 = P[1];
  v9 = a2;
  v10 = 0;
  memset(&a6, 0, sizeof(a6));
  if ( a2 < 0 )
  {
    goto LABEL_58;
  }
  v11 = (SOCKADDR_IN6_LH *)((char *)P + 52);
  if ( a3 )
  {
    v12 = a4 == v11;
    if ( a4 != v11 )
    {
      v60 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *(_OWORD *)&v11->sin6_family = v60;
      }
      else
      {
        *(_OWORD *)&v11->sin6_family = v60;
        *(_QWORD *)((char *)P + 68) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
        *((_DWORD *)P + 19) = a4->sin6_scope_id;
      }
      *((_BYTE *)P + 50) |= 2u;
      P[10] = a5;
      goto LABEL_6;
    }
  }
  else
  {
    v12 = a4 == v11;
  }
  if ( !v12 )
  {
    p_a6 = (SOCKADDR_IN6_LH *)((char *)P + 52);
  }
LABEL_6:
  v13 = 23;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( p_a6->sin6_family == 23 )
    {
      v61.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)p_a6->sin6_scope_id;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_addr;
    }
    else
    {
      v61.0 = 0;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(&a6, p_sin6_addr, v61, p_a6->sin6_port);
    v6 = 0LL;
    p_a6 = &a6;
  }
  v14 = *(_QWORD *)(v8 + 24);
  v15 = *(int **)(v8 + 80);
  v16 = *(_BYTE *)(v8 + 194) & 2;
  P[4] = 0LL;
  v17 = *(_WORD *)(v14 + 24);
  sin6_family = p_a6->sin6_family;
  v111 = (__int64)v15;
  if ( v17 == sin6_family )
  {
    v19 = v16 != 0;
  }
  else if ( sin6_family || (v19 = v16 != 0, v16) )
  {
    v9 = -1073741305;
LABEL_108:
    P[5] = v6;
    goto LABEL_115;
  }
  if ( v17 != 23 || v19 )
  {
    if ( sin6_family == 23 )
    {
      v20 = IN6ADDR_ISUNSPECIFIED(p_a6);
    }
    else
    {
      v20 = p_a6->sin6_flowinfo == 0;
    }
    v10 = v6;
    v21 = v14;
    goto LABEL_13;
  }
  Byte = p_a6->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&p_a6->sin6_addr) )
  {
    v12 = IN6ADDR_ISUNSPECIFIED(p_a6) == 0;
    v10 = v6;
    v21 = v14;
    if ( !v12 )
    {
      v20 = v48;
      *((_WORD *)P + 24) = v6;
      goto LABEL_14;
    }
    v20 = v6;
LABEL_13:
    *((_WORD *)P + 24) = v17;
LABEL_14:
    P[5] = v14;
    goto LABEL_15;
  }
  *((_WORD *)P + 24) = 2;
  v10 = v47;
  v21 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  P[5] = v21;
  if ( p_a6->sin6_family != 23 )
  {
    Byte = &p_a6->sin6_flowinfo;
  }
  v15 = (int *)v111;
  v6 = 0LL;
  v20 = Byte[3] == 0;
LABEL_15:
  if ( !v21 )
  {
LABEL_107:
    v9 = -1073741808;
    goto LABEL_108;
  }
  if ( !v15 && *((_WORD *)P + 24) != (_WORD)v6 )
  {
    if ( v21 != v14 )
    {
      InetDereferenceAf(v21);
      v6 = 0LL;
    }
    goto LABEL_107;
  }
  if ( v20 )
  {
    P[4] = v6;
  }
  else
  {
    v54 = P[5];
    if ( v54 == v14 )
    {
      if ( p_a6->sin6_family == 23 )
      {
        sin6_scope_id = p_a6->sin6_scope_id;
        p_sin6_flowinfo = (int *)&p_a6->sin6_addr;
      }
      else
      {
        sin6_scope_id = v6;
        p_sin6_flowinfo = (int *)&p_a6->sin6_flowinfo;
      }
      v57 = 0;
      v58 = (__int64)v15;
    }
    else
    {
      v63 = &p_a6->sin6_addr.u.Word[6];
      v57 = *v15;
      v64 = p_a6->sin6_family == 23;
      if ( p_a6->sin6_family != 23 )
      {
        v63 = &p_a6->sin6_addr.u.Word[4];
      }
      v112 = *(_DWORD *)v63;
      if ( v64 )
      {
        sin6_scope_id = p_a6->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = v6;
      }
      p_sin6_flowinfo = &v112;
      v58 = 0LL;
    }
    v59 = InetFindAndReferenceLocalAddressAf(v54, v58, v57, (__int64)p_sin6_flowinfo, sin6_scope_id);
    v6 = 0LL;
    P[4] = v59;
    if ( !v59 )
    {
      v9 = -1073741305;
LABEL_115:
      v65 = P[5];
      if ( v65 )
      {
        if ( v65 != v14 )
        {
          InetDereferenceAf(v65);
          v6 = 0LL;
        }
        P[5] = v6;
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_1C021B774 != (_DWORD)v6 )
      {
        v66 = p_a6->sin6_family;
        *(_QWORD *)v115.Data4 = v6;
        *(_QWORD *)&v115.Data1 = v8;
        LODWORD(v97) = SOCKADDR_SIZE(v66);
        McTemplateK0pqbr1q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_RESOLUTION_FAILURE_V1,
          &v115,
          v8,
          v97,
          p_a6,
          v9);
      }
      goto LABEL_22;
    }
  }
  v9 = v6;
  v22 = P[4];
  if ( v22 && (unsigned int)(*(_DWORD *)(v22 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( v106[0] != (_BYTE)v6 )
  {
    *(_DWORD *)(v8 + 12) |= 0x10u;
  }
LABEL_22:
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  v24 = v23;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v23);
LABEL_59:
    TcpBindEndpointInspectComplete(P, v9);
    return;
  }
  if ( (*(_DWORD *)(v8 + 12) & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v23);
    v9 = -1073741256;
    goto LABEL_59;
  }
  if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && p_a6->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v23);
    v9 = -1073741811;
    goto LABEL_59;
  }
  v25 = *((_WORD *)P + 24);
  v26 = *(_QWORD *)(v8 + 24);
  *(_WORD *)(v8 + 104) = v25;
  if ( v25 != *(_WORD *)(v26 + 24) )
  {
    if ( v25 )
    {
      v67 = *(_QWORD *)(v8 + 72);
      v68 = *(_DWORD *)(v67 + 40);
      if ( (v68 == 6 || v68 == 17) && (*(_DWORD *)(v67 + 48) & 0x10) == 0 )
      {
        *(_WORD *)(v67 + 60) = v25;
      }
    }
  }
  v27 = *(unsigned __int8 *)(v8 + 194);
  *(_QWORD *)(v8 + 96) = P[5];
  *(_QWORD *)(v8 + 88) = P[4];
  v28 = 8 * v10;
  v29 = (__int16 *)(v8 + 106);
  *(_DWORD *)(v8 + 12) = *(_DWORD *)(v8 + 12) & 0xFFFFFFF7 | v28;
  *(_WORD *)(v8 + 106) = p_a6->sin6_port;
  v30 = (v27 >> 5) & 2 | 4;
  if ( (*(_BYTE *)(v8 + 195) & 0x40) == 0 )
  {
    v30 = (v27 >> 5) & 2;
  }
  v31 = v30 | 0x20;
  if ( (v27 & 0x80u) == 0 )
  {
    v31 = v30;
  }
  v32 = v31 | 0x40;
  if ( (*(_BYTE *)(v8 + 197) & 0x10) == 0 )
  {
    v32 = v31;
  }
  v110 = v32;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v24);
  v33 = a5;
  if ( !a5 )
  {
    v33 = *(_QWORD *)(v8 + 240);
  }
  if ( (*(_BYTE *)(v8 + 197) & 8) == 0 || *v29 )
  {
    v34 = *(_DWORD *)(v8 + 12) & 0xFFFFFFFB | (*v29 != 0 ? 4 : 0);
    *(_DWORD *)(v8 + 12) = v34;
    if ( (v34 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v8 + 80));
      v50 = __ROR2__(*v29, 8);
      v51 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v52 = __ROR2__(v51, 8);
      if ( v52 )
      {
        if ( v50 >= v52 && v50 <= (unsigned __int16)(v52 + HIWORD(v51) - 1) )
        {
          v9 = -1073741790;
          goto LABEL_147;
        }
      }
    }
    v35 = **(_DWORD **)(v8 + 80);
    if ( v33 )
    {
      v84 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v35);
      v9 = InetAcquirePortFromReservation(
             *v84,
             v33,
             v32,
             *(_KPROCESS **)(v8 + 32),
             *(_QWORD *)(v8 + 40),
             (_WORD *)(v8 + 106),
             *(_WORD *)(v8 + 104),
             *(_QWORD *)(v8 + 88),
             v8 + 112,
             1);
    }
    else
    {
      v36 = TcpCompartmentSet;
      v106[0] = 0;
      v109 = 0;
      if ( v35 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v109, v106);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v36, v35, 0);
        RtlReleaseScalableReadLock((__int64)v36, v109, v106[0]);
      }
      v38 = *(_BYTE *)(v8 + 196) & 1;
      v39 = **((_QWORD **)CompartmentUnderLock + 4);
      v111 = *(_QWORD *)(v8 + 88);
      v107 = *(_WORD *)(v8 + 104);
      *(_QWORD *)&v113 = *(_QWORD *)(v8 + 40);
      v108 = *(_KPROCESS **)(v8 + 32);
      *(_QWORD *)&v114 = *(_QWORD *)(v8 + 72);
      KeEnterCriticalRegion();
      if ( *v29 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)v39, 1u);
        v40 = v108;
        v9 = InetAcquireSpecificPortUnderLock(v39, v110, v108, v113, (_WORD *)(v8 + 106), v107, v111, v8 + 112, 1);
        ExReleaseResourceLite((PERESOURCE)v39);
      }
      else
      {
        ExAcquireResourceSharedLite((PERESOURCE)v39, 1u);
        v9 = InetAcquireWildcardPortUnderLock(
               (RTL_BITMAP *)v39,
               v110,
               v114,
               v108,
               (_WORD *)(v8 + 106),
               v107,
               v111,
               v8 + 112,
               1u,
               v38);
        if ( v9 >= 0 )
        {
          *(_DWORD *)(v8 + 128) |= 4u;
        }
        ExReleaseResourceLite((PERESOURCE)v39);
        v40 = v108;
      }
      KeLeaveCriticalRegion();
      if ( TcpipIsVailGuest && v9 < 0 && *v29 )
      {
        TraceVailGuestPortFailure((__int64)v40, *(_DWORD *)(v39 + 104), __ROR2__(*v29, 8), 1, v9, 0);
      }
    }
    if ( v9 < 0 )
    {
LABEL_147:
      if ( qword_1C0222400 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v9);
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v78 = KfRaiseIrql(2u);
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
          {
            v13 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
          }
          v79 = *v29;
          v12 = (*(_DWORD *)(v8 + 12) & 8) == 0;
          v80 = *(_QWORD *)(v8 + 88);
          v81 = *(_QWORD *)(v8 + 24);
          *(_QWORD *)v115.Data4 = 0LL;
          *(_QWORD *)&v115.Data1 = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v81, !v12, v80, v79);
          *(_DWORD *)v102 = v9;
          LODWORD(v97) = SOCKADDR_SIZE(v13);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
            &v115,
            v8,
            v97,
            v82,
            *(_QWORD *)v102);
        }
        v83 = v78;
LABEL_182:
        KeLowerIrql(v83);
        goto LABEL_58;
      }
      goto LABEL_58;
    }
    if ( dword_1C021B774 && (unk_1C0222706 & 8) != 0 )
    {
      *(_DWORD *)v100 = 0;
      LOWORD(v97) = __ROR2__(*v29, 8);
      v114 = (unsigned __int64)v8;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_PORT,
        (const GUID *)&v114,
        v8,
        v97,
        *(_QWORD *)v100,
        0LL);
    }
    v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_DWORD *)(v8 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v41);
    v9 = 0;
    if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && (*(_DWORD *)(v8 + 12) & 4) == 0 )
    {
      v85 = *(_QWORD *)(v8 + 88);
      v86 = v85 ? *(unsigned int ***)(v85 + 8) : 0LL;
      v9 = InetWakeAcquirePort(*v29, *(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 96), v86, (__int64)TcpWakePortPool);
      if ( v9 < 0 )
      {
        v87 = KfRaiseIrql(2u);
        if ( dword_1C021B774 )
        {
          v113 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            if ( (*(_DWORD *)(v8 + 12) & 8) != 0 )
            {
              v88 = 23;
            }
            else
            {
              v88 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            }
            v89 = *v29;
            v90 = *(_QWORD *)(v8 + 88);
            v12 = (*(_DWORD *)(v8 + 12) & 8) == 0;
            v91 = *(_QWORD *)(v8 + 24);
            v113 = (unsigned __int64)v8;
            InetFormatLocalSockAddrAtDispatchLevel(v91, !v12, v90, v89);
            *(_DWORD *)v102 = v9;
            LODWORD(v98) = SOCKADDR_SIZE(v88);
            McTemplateK0pqbr1q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_BIND_ENDPOINT_WAKE_FAILURE_V1,
              (const GUID *)&v113,
              v8,
              v98,
              v92,
              *(_QWORD *)v102);
          }
        }
        KeLowerIrql(v87);
        v9 = -1073741670;
      }
    }
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    if ( v9 < 0 )
    {
      goto LABEL_58;
    }
    v9 = 0;
    v42 = *(_QWORD *)(v8 + 72);
    if ( !v42 )
    {
      goto LABEL_58;
    }
    v43 = *(_WORD *)(v8 + 104);
    v44 = *v29;
    v108 = *(_KPROCESS **)(v8 + 88);
    v107 = v44;
    QimInspectBindEndpoint(v42, v43, v44);
    v9 = 0;
    if ( v43 )
    {
      v45 = WfpAlepAuthorizePortByFamily(
              v42,
              (__int64)v108,
              v107,
              v43,
              v43,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v45 )
      {
        if ( v43 == 23 )
        {
          _InterlockedOr((volatile signed __int32 *)(v42 + 48), 8u);
        }
        goto LABEL_53;
      }
    }
    else
    {
      v53 = v107;
      v45 = WfpAlepAuthorizePortByFamily(
              v42,
              (__int64)v108,
              v107,
              2,
              23,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v45 )
      {
        v45 = WfpAlepAuthorizePortByFamily(
                v42,
                (__int64)v108,
                v53,
                23,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                (__int64)P,
                v8);
        if ( !v45 )
        {
LABEL_53:
          if ( *(_DWORD *)(v42 + 40) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v42 + 52), 0x40u);
            if ( !*(_QWORD *)(v42 + 536) )
            {
              WfpAleInsertEndpoint(v42);
            }
          }
LABEL_54:
          if ( v9 < 0 )
          {
            WfpReportStatus(v9, "WfpAleAuthorizePort", 747LL);
          }
          if ( dword_1C021B774 )
          {
            v113 = 0LL;
            if ( (unk_1C022270C & 4) != 0 )
            {
              LODWORD(v105) = v9;
              v113 = (unsigned __int64)v8;
              *(_DWORD *)v103 = v9 >= 0;
              *(_DWORD *)v101 = 9;
              McTemplateK0ppqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &INET_INSPECT,
                (const GUID *)&v113,
                v8,
                v42,
                *(_QWORD *)v101,
                *(_QWORD *)v103,
                v105);
            }
          }
          if ( v9 < 0 )
          {
            v93 = KfRaiseIrql(2u);
            v94 = InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(v8 + 24),
                    (*(_DWORD *)(v8 + 12) & 8) != 0,
                    *(_QWORD *)(v8 + 88),
                    *v29);
            if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
            {
              v13 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            }
            v95 = SOCKADDR_SIZE(v13);
            v96 = v95;
            TcpRecentFailureTrace(v95, v94, 0, 0LL, *(_KPROCESS **)(v8 + 32), v9, 0, 1u);
            if ( dword_1C021B774 )
            {
              v114 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
              {
                *(_DWORD *)v104 = v9;
                LODWORD(v99) = v96;
                v114 = (unsigned __int64)v8;
                McTemplateK0pqbr1q_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_BIND_ENDPOINT_INSPECTION_FAILURE_V1,
                  (const GUID *)&v114,
                  v8,
                  v99,
                  v94,
                  *(_QWORD *)v104);
              }
            }
            v83 = v93;
            goto LABEL_182;
          }
LABEL_58:
          if ( v9 == 259 )
          {
            return;
          }
          goto LABEL_59;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v45);
    goto LABEL_54;
  }
  v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v69);
  P[5] = *(_QWORD *)(v8 + 24);
  P[4] = 0LL;
  if ( (unk_1C0222709 & 8) != 0 )
  {
    v70 = KfRaiseIrql(2u);
    if ( dword_1C021B774 && (unk_1C0222709 & 8) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
      {
        v13 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
      }
      v71 = *v29;
      v12 = (*(_DWORD *)(v8 + 12) & 8) == 0;
      v72 = *(_QWORD *)(v8 + 88);
      v73 = *(_QWORD *)(v8 + 24);
      *(_QWORD *)v115.Data4 = 0LL;
      *(_QWORD *)&v115.Data1 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(v73, !v12, v72, v71);
      v74 = SOCKADDR_SIZE(v13);
      McTemplateK0qbr0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v75, &v115, v74, v75);
    }
    KeLowerIrql(v70);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v8 + 248), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], 0LL, 0LL);
  v76 = P[4];
  if ( v76 )
  {
    InetDereferenceLocalAddressAf(P[5], v76);
  }
  v77 = P[5];
  if ( v77 && v77 != *(_QWORD *)(v8 + 24) )
  {
    InetDereferenceAf(v77);
  }
  TcpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 'WEcT');
}
