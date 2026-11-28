/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0067710
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C006727C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C014FC20 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0018420 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C004BAF4 (InetFindAndReferenceLocalAddressAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     WfpAleInsertEndpoint @ 0x1C00516A4 (WfpAleInsertEndpoint.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058DB8 (InetAcquireSpecificPortUnderLock.c)
 *     TcpDereferenceEndpoint @ 0x1C00593D0 (TcpDereferenceEndpoint.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C006971C (WfpAlepAuthorizePortByFamily.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006A2F0 (TcpBindEndpointInspectComplete.c)
 *     QimInspectBindEndpoint @ 0x1C006A464 (QimInspectBindEndpoint.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086954 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A3B34 (IN6ADDR_SETV4MAPPED.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1C00CF610 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C013F05C (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C0140090 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C01409B8 (TraceVailGuestPortFailure.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C014777C (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C014FA40 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1C01D403C (InetWakeAcquirePort.c)
 *     InetTraceFailDataCore @ 0x1C01D4990 (InetTraceFailDataCore.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(_QWORD *P, int a2, KIRQL a3, const SOCKADDR_IN6 *a4, __int64 a5)
{
  __int64 v6; // r11
  const SOCKADDR_IN6 *v7; // rsi
  __int64 v8; // rbx
  int v9; // edi
  unsigned __int8 v10; // r12
  SOCKADDR_IN6 *v11; // rcx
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
  int v22; // edi
  __int64 v23; // rax
  KIRQL v24; // al
  KIRQL v25; // r9
  __int16 v26; // cx
  __int64 v27; // rax
  unsigned int v28; // r8d
  int v29; // ecx
  unsigned __int16 *v30; // r12
  int v31; // edx
  int v32; // ecx
  int v33; // edi
  __int64 v34; // r13
  unsigned int v35; // ecx
  unsigned int v36; // esi
  PVOID v37; // rdi
  __int64 CompartmentUnderLock; // rsi
  char v39; // di
  __int64 v40; // rsi
  int v41; // r13d
  KIRQL v42; // al
  __int64 v43; // rsi
  unsigned __int16 v44; // ax
  unsigned __int16 v45; // r13
  __int64 v46; // r8
  int v47; // eax
  _DWORD *Byte; // rdi
  unsigned __int8 v49; // r9
  char v50; // r9
  __int64 CompartmentContext; // rax
  unsigned __int16 v52; // dx
  int v53; // eax
  unsigned __int16 v54; // cx
  unsigned __int16 v55; // r13
  __int64 v56; // rcx
  int v57; // eax
  int *p_sin6_flowinfo; // r9
  int v59; // r8d
  __int64 v60; // rdx
  __int64 v61; // rax
  __int128 v62; // xmm0
  __int64 sin6_scope_id; // r8
  void *p_sin6_addr; // rdx
  USHORT *v65; // rax
  bool v66; // zf
  __int64 v67; // rcx
  ADDRESS_FAMILY v68; // cx
  UCHAR v69; // al
  __int64 v70; // rdx
  int v71; // eax
  KIRQL v72; // al
  __int64 v73; // rdx
  KIRQL v74; // di
  __int64 v75; // r9
  __int64 v76; // r8
  __int64 v77; // rcx
  UCHAR v78; // al
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rcx
  KIRQL v82; // al
  __int64 v83; // rdx
  KIRQL v84; // si
  __int64 v85; // r9
  __int64 v86; // r8
  __int64 v87; // rcx
  UCHAR v88; // al
  __int64 v89; // r8
  KIRQL v90; // cl
  int v91; // r8d
  PERESOURCE *v92; // rax
  __int64 v93; // rax
  __int64 v94; // r9
  __int64 v95; // rdx
  KIRQL v96; // r13
  ADDRESS_FAMILY v97; // si
  __int64 v98; // r9
  __int64 v99; // r8
  __int64 v100; // rcx
  UCHAR v101; // al
  __int64 v102; // r8
  KIRQL v103; // r13
  __int64 v104; // rdx
  __int64 v105; // r12
  UCHAR v106; // al
  __int64 v107; // rcx
  int v108; // esi
  char v109; // [rsp+20h] [rbp-91h]
  __int64 v110; // [rsp+38h] [rbp-79h]
  KIRQL v111[2]; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 v112; // [rsp+52h] [rbp-5Fh]
  struct _KPROCESS *v113; // [rsp+58h] [rbp-59h]
  unsigned int v114; // [rsp+60h] [rbp-51h] BYREF
  int v115; // [rsp+64h] [rbp-4Dh]
  __int64 v116; // [rsp+68h] [rbp-49h]
  int v117; // [rsp+70h] [rbp-41h] BYREF
  __int128 v118; // [rsp+78h] [rbp-39h] BYREF
  __int128 v119; // [rsp+88h] [rbp-29h] BYREF
  __int64 v120; // [rsp+98h] [rbp-19h] BYREF
  __int64 v121; // [rsp+A0h] [rbp-11h]
  __int128 v122; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v123; // [rsp+B8h] [rbp+7h]
  int v124; // [rsp+C0h] [rbp+Fh]

  v6 = 0LL;
  v111[0] = a3;
  v123 = 0LL;
  v7 = a4;
  v8 = P[1];
  v9 = a2;
  v124 = 0;
  v10 = 0;
  v122 = 0LL;
  if ( a2 < 0 )
    goto LABEL_58;
  v11 = (SOCKADDR_IN6 *)((char *)P + 52);
  if ( a3 )
  {
    v12 = a4 == v11;
    if ( a4 != v11 )
    {
      v62 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *(_OWORD *)&v11->sin6_family = v62;
      }
      else
      {
        *(_OWORD *)&v11->sin6_family = v62;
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
    v7 = (const SOCKADDR_IN6 *)((char *)P + 52);
LABEL_6:
  v13 = 23;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( v7->sin6_family == 23 )
    {
      sin6_scope_id = v7->sin6_scope_id;
      p_sin6_addr = &v7->sin6_addr;
    }
    else
    {
      sin6_scope_id = 0LL;
      p_sin6_addr = &v7->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(&v122, p_sin6_addr, sin6_scope_id, v7->sin6_port);
    v6 = 0LL;
    v7 = (const SOCKADDR_IN6 *)&v122;
  }
  v14 = *(_QWORD *)(v8 + 24);
  v15 = *(int **)(v8 + 80);
  v16 = *(_BYTE *)(v8 + 194) & 2;
  P[4] = 0LL;
  v17 = *(_WORD *)(v14 + 24);
  sin6_family = v7->sin6_family;
  v116 = (__int64)v15;
  if ( v17 == sin6_family )
  {
    v19 = v16 != 0;
  }
  else if ( sin6_family || (v19 = v16 != 0, v16) )
  {
    v22 = -1073741305;
LABEL_108:
    P[5] = v6;
    goto LABEL_115;
  }
  if ( v17 != 23 || v19 )
  {
    if ( sin6_family == 23 )
      v20 = IN6ADDR_ISUNSPECIFIED(v7);
    else
      v20 = v7->sin6_flowinfo == 0;
    v10 = v6;
    v21 = v14;
    goto LABEL_13;
  }
  Byte = v7->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&v7->sin6_addr) )
  {
    v12 = IN6ADDR_ISUNSPECIFIED(v7) == 0;
    v10 = v6;
    v21 = v14;
    if ( !v12 )
    {
      v20 = v50;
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
  v10 = v49;
  v21 = InetFindAndReferenceAf(&TcpInetTransport);
  P[5] = v21;
  if ( v7->sin6_family != 23 )
    Byte = &v7->sin6_flowinfo;
  v15 = (int *)v116;
  v6 = 0LL;
  v20 = Byte[3] == 0;
LABEL_15:
  if ( !v21 )
  {
LABEL_107:
    v22 = -1073741808;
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
    v56 = P[5];
    if ( v56 == v14 )
    {
      if ( v7->sin6_family == 23 )
      {
        v57 = v7->sin6_scope_id;
        p_sin6_flowinfo = (int *)&v7->sin6_addr;
      }
      else
      {
        v57 = v6;
        p_sin6_flowinfo = (int *)&v7->sin6_flowinfo;
      }
      v59 = 0;
      v60 = (__int64)v15;
    }
    else
    {
      v65 = &v7->sin6_addr.u.Word[6];
      v59 = *v15;
      v66 = v7->sin6_family == 23;
      if ( v7->sin6_family != 23 )
        v65 = &v7->sin6_addr.u.Word[4];
      v117 = *(_DWORD *)v65;
      if ( v66 )
        v57 = v7->sin6_scope_id;
      else
        v57 = v6;
      p_sin6_flowinfo = &v117;
      v60 = 0LL;
    }
    v61 = InetFindAndReferenceLocalAddressAf(v56, v60, v59, (__int64)p_sin6_flowinfo, v57);
    v6 = 0LL;
    P[4] = v61;
    if ( !v61 )
    {
      v22 = -1073741305;
LABEL_115:
      v67 = P[5];
      if ( v67 )
      {
        if ( v67 != v14 )
        {
          InetDereferenceAf(v67);
          v6 = 0LL;
        }
        P[5] = v6;
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_1C021B774 != (_DWORD)v6 )
      {
        v68 = v7->sin6_family;
        v121 = v6;
        v120 = v8;
        v69 = SOCKADDR_SIZE(v68);
        McTemplateK0pqbr1q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE_V1,
          (unsigned int)&v120,
          v8,
          v69,
          (__int64)v7,
          v22);
      }
      goto LABEL_22;
    }
  }
  v22 = v6;
  v23 = P[4];
  if ( v23 && (unsigned int)(*(_DWORD *)(v23 + 24) - 3) <= 1 )
  {
    v22 = -1073741305;
  }
  else if ( v111[0] != (_BYTE)v6 )
  {
    *(_DWORD *)(v8 + 12) |= 0x10u;
  }
LABEL_22:
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  v25 = v24;
  if ( v22 < 0 || (*(_DWORD *)(v8 + 12) & 1) != 0 || (*(_BYTE *)(v8 + 197) & 0x10) != 0 && v7->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v24);
LABEL_59:
    TcpBindEndpointInspectComplete(P);
    return;
  }
  v26 = *((_WORD *)P + 24);
  v27 = *(_QWORD *)(v8 + 24);
  *(_WORD *)(v8 + 104) = v26;
  if ( v26 != *(_WORD *)(v27 + 24) )
  {
    if ( v26 )
    {
      v70 = *(_QWORD *)(v8 + 72);
      v71 = *(_DWORD *)(v70 + 40);
      if ( (v71 == 6 || v71 == 17) && (*(_DWORD *)(v70 + 48) & 0x10) == 0 )
        *(_WORD *)(v70 + 60) = v26;
    }
  }
  v28 = *(unsigned __int8 *)(v8 + 194);
  *(_QWORD *)(v8 + 96) = P[5];
  *(_QWORD *)(v8 + 88) = P[4];
  v29 = 8 * v10;
  v30 = (unsigned __int16 *)(v8 + 106);
  *(_DWORD *)(v8 + 12) = *(_DWORD *)(v8 + 12) & 0xFFFFFFF7 | v29;
  *(_WORD *)(v8 + 106) = v7->sin6_port;
  v31 = (v28 >> 5) & 2 | 4;
  if ( (*(_BYTE *)(v8 + 195) & 0x40) == 0 )
    v31 = (v28 >> 5) & 2;
  v32 = v31 | 0x20;
  if ( (v28 & 0x80u) == 0 )
    v32 = v31;
  v33 = v32 | 0x40;
  if ( (*(_BYTE *)(v8 + 197) & 0x10) == 0 )
    v33 = v32;
  v115 = v33;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v25);
  v34 = a5;
  if ( !a5 )
    v34 = *(_QWORD *)(v8 + 240);
  if ( (*(_BYTE *)(v8 + 197) & 8) == 0 || *v30 )
  {
    v35 = *(_DWORD *)(v8 + 12) & 0xFFFFFFFB | (*v30 != 0 ? 4 : 0);
    *(_DWORD *)(v8 + 12) = v35;
    if ( (v35 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v8 + 80));
      v52 = __ROR2__(*v30, 8);
      v53 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v54 = __ROR2__(v53, 8);
      if ( v54 )
      {
        if ( v52 >= v54 && v52 <= (unsigned __int16)(v54 + HIWORD(v53) - 1) )
        {
          v9 = -1073741790;
          goto LABEL_147;
        }
      }
    }
    v36 = **(_DWORD **)(v8 + 80);
    if ( v34 )
    {
      v92 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v36);
      v9 = InetAcquirePortFromReservation(
             *v92,
             *(_QWORD *)(v8 + 40),
             v8 + 106,
             *(_WORD *)(v8 + 104),
             *(_QWORD *)(v8 + 88),
             v8 + 112,
             1);
    }
    else
    {
      v37 = TcpCompartmentSet;
      v111[0] = 0;
      v114 = 0;
      if ( v36 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v114, v111);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v37, v36, 0LL);
        RtlReleaseScalableReadLock((__int64)v37, v114, v111[0]);
      }
      v39 = *(_BYTE *)(v8 + 196) & 1;
      v40 = **(_QWORD **)(CompartmentUnderLock + 32);
      v116 = *(_QWORD *)(v8 + 88);
      v112 = *(_WORD *)(v8 + 104);
      *(_QWORD *)&v118 = *(_QWORD *)(v8 + 40);
      v113 = *(struct _KPROCESS **)(v8 + 32);
      *(_QWORD *)&v119 = *(_QWORD *)(v8 + 72);
      KeEnterCriticalRegion();
      if ( *v30 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)v40, 1u);
        v41 = (int)v113;
        v9 = InetAcquireSpecificPortUnderLock(v40, v115, v113, v118, (_WORD *)(v8 + 106), v112, v116, v8 + 112, 1);
        ExReleaseResourceLite((PERESOURCE)v40);
      }
      else
      {
        ExAcquireResourceSharedLite((PERESOURCE)v40, 1u);
        v9 = InetAcquireWildcardPortUnderLock(
               (_RTL_BITMAP *)v40,
               v115,
               v119,
               v113,
               (_WORD *)(v8 + 106),
               v112,
               v116,
               v8 + 112,
               1u,
               v39);
        if ( v9 >= 0 )
          *(_DWORD *)(v8 + 128) |= 4u;
        ExReleaseResourceLite((PERESOURCE)v40);
        v41 = (int)v113;
      }
      KeLeaveCriticalRegion();
      if ( TcpipIsVailGuest )
      {
        if ( v9 < 0 )
        {
          v91 = *v30;
          if ( (_WORD)v91 )
          {
            LOWORD(v91) = __ROR2__(v91, 8);
            TraceVailGuestPortFailure(v41, *(_DWORD *)(v40 + 104), v91, 1, v9, 0);
          }
        }
      }
    }
    if ( v9 < 0 )
    {
LABEL_147:
      if ( qword_1C0222400 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v9);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v82 = KfRaiseIrql(2u);
        v83 = 0LL;
        v84 = v82;
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
            v13 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
          v85 = *v30;
          v12 = (*(_DWORD *)(v8 + 12) & 8) == 0;
          v86 = *(_QWORD *)(v8 + 88);
          v87 = *(_QWORD *)(v8 + 24);
          v121 = 0LL;
          LOBYTE(v83) = !v12;
          v120 = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v87, v83, v86, v85);
          v88 = SOCKADDR_SIZE(v13);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
            (unsigned int)&v120,
            v8,
            v88,
            v89,
            v9);
        }
        v90 = v84;
LABEL_182:
        KeLowerIrql(v90);
        goto LABEL_58;
      }
      goto LABEL_58;
    }
    if ( dword_1C021B774 && (byte_1C0222706 & 8) != 0 )
    {
      v109 = __ROR2__(*v30, 8);
      v119 = (unsigned __int64)v8;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)&v119,
        v8,
        v109,
        0,
        0);
    }
    v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_DWORD *)(v8 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v42);
    v9 = 0;
    if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && (*(_DWORD *)(v8 + 12) & 4) == 0 )
    {
      v93 = *(_QWORD *)(v8 + 88);
      if ( v93 )
        v94 = *(_QWORD *)(v93 + 8);
      else
        LODWORD(v94) = 0;
      v9 = InetWakeAcquirePort(*v30, *(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 96), v94, (__int64)TcpWakePortPool);
      if ( v9 < 0 )
      {
        v96 = KfRaiseIrql(2u);
        if ( dword_1C021B774 )
        {
          v118 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            if ( (*(_DWORD *)(v8 + 12) & 8) != 0 )
              v97 = 23;
            else
              v97 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            v98 = *v30;
            v99 = *(_QWORD *)(v8 + 88);
            v100 = *(_QWORD *)(v8 + 24);
            LOBYTE(v95) = (*(_DWORD *)(v8 + 12) & 8) != 0;
            v118 = (unsigned __int64)v8;
            InetFormatLocalSockAddrAtDispatchLevel(v100, v95, v99, v98);
            v101 = SOCKADDR_SIZE(v97);
            McTemplateK0pqbr1q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE_V1,
              (unsigned int)&v118,
              v8,
              v101,
              v102,
              v9);
          }
        }
        KeLowerIrql(v96);
        v9 = -1073741670;
      }
    }
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    if ( v9 < 0 )
      goto LABEL_58;
    v9 = 0;
    v43 = *(_QWORD *)(v8 + 72);
    if ( !v43 )
      goto LABEL_58;
    v44 = *v30;
    v45 = *(_WORD *)(v8 + 104);
    v46 = *v30;
    v113 = *(struct _KPROCESS **)(v8 + 88);
    v112 = v44;
    QimInspectBindEndpoint(v43, v45, v46);
    v9 = 0;
    if ( v45 )
    {
      v47 = WfpAlepAuthorizePortByFamily(
              v43,
              (_DWORD)v113,
              v112,
              v45,
              v45,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v47 )
      {
        if ( v45 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v43 + 48), 8u);
        goto LABEL_53;
      }
    }
    else
    {
      v55 = v112;
      v47 = WfpAlepAuthorizePortByFamily(
              v43,
              (_DWORD)v113,
              v112,
              2,
              23,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v47 )
      {
        v47 = WfpAlepAuthorizePortByFamily(
                v43,
                (_DWORD)v113,
                v55,
                23,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                (__int64)P,
                v8);
        if ( !v47 )
        {
LABEL_53:
          if ( *(_DWORD *)(v43 + 40) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v43 + 52), 0x40u);
            if ( !*(_QWORD *)(v43 + 536) )
              WfpAleInsertEndpoint(v43);
          }
LABEL_54:
          if ( v9 < 0 )
            WfpReportStatus((unsigned int)v9, "WfpAleAuthorizePort", 747LL);
          if ( dword_1C021B774 )
          {
            v118 = 0LL;
            if ( (byte_1C022270C & 4) != 0 )
            {
              LODWORD(v110) = v9;
              v118 = (unsigned __int64)v8;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v118,
                v8,
                v43,
                9,
                v9 >= 0,
                v110);
            }
          }
          if ( v9 < 0 )
          {
            v103 = KfRaiseIrql(2u);
            v104 = *(_DWORD *)(v8 + 12) >> 3;
            LOBYTE(v104) = (*(_DWORD *)(v8 + 12) & 8) != 0;
            v105 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 24), v104, *(_QWORD *)(v8 + 88), *v30);
            if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
              v13 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            v106 = SOCKADDR_SIZE(v13);
            v107 = *(_QWORD *)(v8 + 32);
            v108 = v106;
            LOBYTE(v107) = v106;
            TcpRecentFailureTrace(v107, v105, 0LL, 0LL, *(_QWORD *)(v8 + 32));
            if ( dword_1C021B774 )
            {
              v119 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
              {
                v119 = (unsigned __int64)v8;
                McTemplateK0pqbr1q_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE_V1,
                  (unsigned int)&v119,
                  v8,
                  v108,
                  v105,
                  v9);
              }
            }
            v90 = v103;
            goto LABEL_182;
          }
LABEL_58:
          if ( v9 == 259 )
            return;
          goto LABEL_59;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepAuthorizePortByFamily", v47);
    goto LABEL_54;
  }
  v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v72);
  P[5] = *(_QWORD *)(v8 + 24);
  P[4] = 0LL;
  if ( (byte_1C0222709 & 8) != 0 )
  {
    v74 = KfRaiseIrql(2u);
    if ( dword_1C021B774 && (byte_1C0222709 & 8) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
        v13 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
      v75 = *v30;
      v76 = *(_QWORD *)(v8 + 88);
      v77 = *(_QWORD *)(v8 + 24);
      LOBYTE(v73) = (*(_DWORD *)(v8 + 12) & 8) != 0;
      v121 = 0LL;
      v120 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(v77, v73, v76, v75);
      v78 = SOCKADDR_SIZE(v13);
      McTemplateK0qbr0q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v79,
        (unsigned int)&v120,
        v78,
        v79);
    }
    KeLowerIrql(v74);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v8 + 248), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], 0LL, 0LL);
  v80 = P[4];
  if ( v80 )
    InetDereferenceLocalAddressAf(P[5], v80);
  v81 = P[5];
  if ( v81 && v81 != *(_QWORD *)(v8 + 24) )
    InetDereferenceAf(v81);
  TcpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 0x57456354u);
}
