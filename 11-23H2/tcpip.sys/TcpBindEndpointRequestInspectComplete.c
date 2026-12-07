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

void __fastcall TcpBindEndpointRequestInspectComplete(_QWORD *P, __int64 a2, KIRQL a3, SOCKADDR_IN6_LH *a4, __int64 a5)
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
  __int64 v17; // r8
  ADDRESS_FAMILY sin6_family; // cx
  char v19; // cl
  __int64 v20; // rax
  __int64 v21; // rax
  KIRQL v22; // al
  KIRQL v23; // r9
  __int16 v24; // cx
  __int64 v25; // rax
  unsigned int v26; // r8d
  int v27; // ecx
  __int16 *v28; // r12
  int v29; // edx
  int v30; // ecx
  int v31; // edi
  __int64 v32; // r13
  unsigned int v33; // ecx
  int v34; // esi
  PVOID v35; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  char v37; // di
  __int64 v38; // rsi
  _KPROCESS *v39; // r13
  KIRQL v40; // al
  __int64 v41; // rsi
  __int16 v42; // r13
  __int16 v43; // r8
  int v44; // eax
  _DWORD *Byte; // rdi
  unsigned __int8 v46; // r9
  char v47; // r9
  __int64 CompartmentContext; // rax
  unsigned __int16 v49; // dx
  int v50; // eax
  unsigned __int16 v51; // cx
  __int16 v52; // r13
  __int64 v53; // rcx
  int sin6_scope_id; // eax
  int *p_sin6_flowinfo; // r9
  int v56; // r8d
  __int64 v57; // rdx
  __int64 v58; // rax
  __int128 v59; // xmm0
  SCOPE_ID v60; // r8d
  const IN_ADDR *p_sin6_addr; // rdx
  USHORT *v62; // rax
  bool v63; // zf
  __int64 v64; // rcx
  ADDRESS_FAMILY v65; // cx
  __int64 v66; // rdx
  int v67; // eax
  KIRQL v68; // al
  KIRQL v69; // di
  USHORT v70; // r9
  __int64 v71; // r8
  __int64 v72; // rcx
  UCHAR v73; // al
  __int64 v74; // rdx
  __int64 v75; // r8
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
  if ( (int)a2 < 0 )
  {
    goto LABEL_58;
  }
  v11 = (SOCKADDR_IN6_LH *)((char *)P + 52);
  if ( a3 )
  {
    v12 = a4 == v11;
    if ( a4 != v11 )
    {
      v59 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *(_OWORD *)&v11->sin6_family = v59;
      }
      else
      {
        *(_OWORD *)&v11->sin6_family = v59;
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
      v60.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)p_a6->sin6_scope_id;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_addr;
    }
    else
    {
      v60.0 = 0;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(&a6, p_sin6_addr, v60, p_a6->sin6_port);
    v6 = 0LL;
    p_a6 = &a6;
  }
  v14 = *(_QWORD *)(v8 + 24);
  v15 = *(int **)(v8 + 80);
  v16 = *(_BYTE *)(v8 + 194) & 2;
  P[4] = 0LL;
  v17 = *(unsigned __int16 *)(v14 + 24);
  sin6_family = p_a6->sin6_family;
  v111 = (__int64)v15;
  if ( (_WORD)v17 == sin6_family )
  {
    LOBYTE(a2) = v16 != 0;
  }
  else if ( sin6_family || (LOBYTE(a2) = v16 != 0, v16) )
  {
    v9 = -1073741305;
LABEL_108:
    P[5] = v6;
    goto LABEL_115;
  }
  if ( (_WORD)v17 != 23 || (_BYTE)a2 )
  {
    if ( sin6_family == 23 )
    {
      v19 = IN6ADDR_ISUNSPECIFIED(p_a6);
    }
    else
    {
      v19 = p_a6->sin6_flowinfo == 0;
    }
    v10 = v6;
    v20 = v14;
    goto LABEL_13;
  }
  Byte = p_a6->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&p_a6->sin6_addr) )
  {
    v12 = IN6ADDR_ISUNSPECIFIED(p_a6) == 0;
    v10 = v6;
    v20 = v14;
    if ( !v12 )
    {
      v19 = v47;
      *((_WORD *)P + 24) = v6;
      goto LABEL_14;
    }
    v19 = v6;
LABEL_13:
    *((_WORD *)P + 24) = v17;
LABEL_14:
    P[5] = v14;
    goto LABEL_15;
  }
  *((_WORD *)P + 24) = 2;
  v10 = v46;
  v20 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  P[5] = v20;
  if ( p_a6->sin6_family != 23 )
  {
    Byte = &p_a6->sin6_flowinfo;
  }
  v15 = (int *)v111;
  v6 = 0LL;
  v19 = Byte[3] == 0;
LABEL_15:
  if ( !v20 )
  {
LABEL_107:
    v9 = -1073741808;
    goto LABEL_108;
  }
  if ( !v15 && *((_WORD *)P + 24) != (_WORD)v6 )
  {
    if ( v20 != v14 )
    {
      InetDereferenceAf(v20, a2, v17);
      v6 = 0LL;
    }
    goto LABEL_107;
  }
  if ( v19 )
  {
    P[4] = v6;
  }
  else
  {
    v53 = P[5];
    if ( v53 == v14 )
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
      v56 = 0;
      v57 = (__int64)v15;
    }
    else
    {
      v62 = &p_a6->sin6_addr.u.Word[6];
      v56 = *v15;
      v63 = p_a6->sin6_family == 23;
      if ( p_a6->sin6_family != 23 )
      {
        v62 = &p_a6->sin6_addr.u.Word[4];
      }
      v112 = *(_DWORD *)v62;
      if ( v63 )
      {
        sin6_scope_id = p_a6->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = v6;
      }
      p_sin6_flowinfo = &v112;
      v57 = 0LL;
    }
    v58 = InetFindAndReferenceLocalAddressAf(v53, v57, v56, (__int64)p_sin6_flowinfo, sin6_scope_id);
    v6 = 0LL;
    P[4] = v58;
    if ( !v58 )
    {
      v9 = -1073741305;
LABEL_115:
      v64 = P[5];
      if ( v64 )
      {
        if ( v64 != v14 )
        {
          InetDereferenceAf(v64, a2, v17);
          v6 = 0LL;
        }
        P[5] = v6;
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_1C021B774 != (_DWORD)v6 )
      {
        v65 = p_a6->sin6_family;
        *(_QWORD *)v115.Data4 = v6;
        *(_QWORD *)&v115.Data1 = v8;
        LODWORD(v97) = SOCKADDR_SIZE(v65);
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
  v21 = P[4];
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( v106[0] != (_BYTE)v6 )
  {
    *(_DWORD *)(v8 + 12) |= 0x10u;
  }
LABEL_22:
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  v23 = v22;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v22);
LABEL_59:
    TcpBindEndpointInspectComplete(P, v9);
    return;
  }
  if ( (*(_DWORD *)(v8 + 12) & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v22);
    v9 = -1073741256;
    goto LABEL_59;
  }
  if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && p_a6->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v22);
    v9 = -1073741811;
    goto LABEL_59;
  }
  v24 = *((_WORD *)P + 24);
  v25 = *(_QWORD *)(v8 + 24);
  *(_WORD *)(v8 + 104) = v24;
  if ( v24 != *(_WORD *)(v25 + 24) )
  {
    if ( v24 )
    {
      v66 = *(_QWORD *)(v8 + 72);
      v67 = *(_DWORD *)(v66 + 40);
      if ( (v67 == 6 || v67 == 17) && (*(_DWORD *)(v66 + 48) & 0x10) == 0 )
      {
        *(_WORD *)(v66 + 60) = v24;
      }
    }
  }
  v26 = *(unsigned __int8 *)(v8 + 194);
  *(_QWORD *)(v8 + 96) = P[5];
  *(_QWORD *)(v8 + 88) = P[4];
  v27 = 8 * v10;
  v28 = (__int16 *)(v8 + 106);
  *(_DWORD *)(v8 + 12) = *(_DWORD *)(v8 + 12) & 0xFFFFFFF7 | v27;
  *(_WORD *)(v8 + 106) = p_a6->sin6_port;
  v29 = (v26 >> 5) & 2 | 4;
  if ( (*(_BYTE *)(v8 + 195) & 0x40) == 0 )
  {
    v29 = (v26 >> 5) & 2;
  }
  v30 = v29 | 0x20;
  if ( (v26 & 0x80u) == 0 )
  {
    v30 = v29;
  }
  v31 = v30 | 0x40;
  if ( (*(_BYTE *)(v8 + 197) & 0x10) == 0 )
  {
    v31 = v30;
  }
  v110 = v31;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v23);
  v32 = a5;
  if ( !a5 )
  {
    v32 = *(_QWORD *)(v8 + 240);
  }
  if ( (*(_BYTE *)(v8 + 197) & 8) == 0 || *v28 )
  {
    v33 = *(_DWORD *)(v8 + 12) & 0xFFFFFFFB | (*v28 != 0 ? 4 : 0);
    *(_DWORD *)(v8 + 12) = v33;
    if ( (v33 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v8 + 80));
      v49 = __ROR2__(*v28, 8);
      v50 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v51 = __ROR2__(v50, 8);
      if ( v51 )
      {
        if ( v49 >= v51 && v49 <= (unsigned __int16)(v51 + HIWORD(v50) - 1) )
        {
          v9 = -1073741790;
          goto LABEL_147;
        }
      }
    }
    v34 = **(_DWORD **)(v8 + 80);
    if ( v32 )
    {
      v84 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v34);
      v9 = InetAcquirePortFromReservation(
             *v84,
             v32,
             v31,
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
      v35 = TcpCompartmentSet;
      v106[0] = 0;
      v109 = 0;
      if ( v34 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v109, v106);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v35, v34, 0);
        RtlReleaseScalableReadLock((__int64)v35, v109, v106[0]);
      }
      v37 = *(_BYTE *)(v8 + 196) & 1;
      v38 = **((_QWORD **)CompartmentUnderLock + 4);
      v111 = *(_QWORD *)(v8 + 88);
      v107 = *(_WORD *)(v8 + 104);
      *(_QWORD *)&v113 = *(_QWORD *)(v8 + 40);
      v108 = *(_KPROCESS **)(v8 + 32);
      *(_QWORD *)&v114 = *(_QWORD *)(v8 + 72);
      KeEnterCriticalRegion();
      if ( *v28 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)v38, 1u);
        v39 = v108;
        v9 = InetAcquireSpecificPortUnderLock(v38, v110, v108, v113, (_WORD *)(v8 + 106), v107, v111, v8 + 112, 1);
        ExReleaseResourceLite((PERESOURCE)v38);
      }
      else
      {
        ExAcquireResourceSharedLite((PERESOURCE)v38, 1u);
        v9 = InetAcquireWildcardPortUnderLock(
               (RTL_BITMAP *)v38,
               v110,
               v114,
               v108,
               (_WORD *)(v8 + 106),
               v107,
               v111,
               v8 + 112,
               1u,
               v37);
        if ( v9 >= 0 )
        {
          *(_DWORD *)(v8 + 128) |= 4u;
        }
        ExReleaseResourceLite((PERESOURCE)v38);
        v39 = v108;
      }
      KeLeaveCriticalRegion();
      if ( TcpipIsVailGuest && v9 < 0 && *v28 )
      {
        TraceVailGuestPortFailure((__int64)v39, *(_DWORD *)(v38 + 104), __ROR2__(*v28, 8), 1, v9, 0);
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
          v79 = *v28;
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
      LOWORD(v97) = __ROR2__(*v28, 8);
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
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_DWORD *)(v8 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v40);
    v9 = 0;
    if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && (*(_DWORD *)(v8 + 12) & 4) == 0 )
    {
      v85 = *(_QWORD *)(v8 + 88);
      v86 = v85 ? *(unsigned int ***)(v85 + 8) : 0LL;
      v9 = InetWakeAcquirePort(*v28, *(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 96), v86, (__int64)TcpWakePortPool);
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
            v89 = *v28;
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
    v41 = *(_QWORD *)(v8 + 72);
    if ( !v41 )
    {
      goto LABEL_58;
    }
    v42 = *(_WORD *)(v8 + 104);
    v43 = *v28;
    v108 = *(_KPROCESS **)(v8 + 88);
    v107 = v43;
    QimInspectBindEndpoint(v41, v42, v43);
    v9 = 0;
    if ( v42 )
    {
      v44 = WfpAlepAuthorizePortByFamily(
              v41,
              (__int64)v108,
              v107,
              v42,
              v42,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v44 )
      {
        if ( v42 == 23 )
        {
          _InterlockedOr((volatile signed __int32 *)(v41 + 48), 8u);
        }
        goto LABEL_53;
      }
    }
    else
    {
      v52 = v107;
      v44 = WfpAlepAuthorizePortByFamily(
              v41,
              (__int64)v108,
              v107,
              2,
              23,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v44 )
      {
        v44 = WfpAlepAuthorizePortByFamily(
                v41,
                (__int64)v108,
                v52,
                23,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                (__int64)P,
                v8);
        if ( !v44 )
        {
LABEL_53:
          if ( *(_DWORD *)(v41 + 40) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v41 + 52), 0x40u);
            if ( !*(_QWORD *)(v41 + 536) )
            {
              WfpAleInsertEndpoint(v41);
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
                v41,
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
                    *v28);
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
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v44);
    goto LABEL_54;
  }
  v68 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v68);
  P[5] = *(_QWORD *)(v8 + 24);
  P[4] = 0LL;
  if ( (unk_1C0222709 & 8) != 0 )
  {
    v69 = KfRaiseIrql(2u);
    if ( dword_1C021B774 && (unk_1C0222709 & 8) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
      {
        v13 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
      }
      v70 = *v28;
      v12 = (*(_DWORD *)(v8 + 12) & 8) == 0;
      v71 = *(_QWORD *)(v8 + 88);
      v72 = *(_QWORD *)(v8 + 24);
      *(_QWORD *)v115.Data4 = 0LL;
      *(_QWORD *)&v115.Data1 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(v72, !v12, v71, v70);
      v73 = SOCKADDR_SIZE(v13);
      McTemplateK0qbr0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v74, &v115, v73, v74);
    }
    KeLowerIrql(v69);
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
    InetDereferenceAf(v77, v76, v75);
  }
  TcpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 'WEcT');
}
