/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0058580
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C005803C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0142440 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0002940 (IN6ADDR_ISUNSPECIFIED.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0059250 (WfpAlepAuthorizePortByFamily.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0059F20 (TcpBindEndpointInspectComplete.c)
 *     QimInspectBindEndpoint @ 0x1C005A0AC (QimInspectBindEndpoint.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0066650 (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpDereferenceEndpoint @ 0x1C00ACA30 (TcpDereferenceEndpoint.c)
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C012AAE8 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C012C558 (TraceVailGuestPortFailure.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0134B14 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0142268 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1C01CA8DC (InetWakeAcquirePort.c)
 *     InetTraceFailDataCore @ 0x1C01CB1C4 (InetTraceFailDataCore.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, const SOCKADDR_IN6 *a4, __int64 a5)
{
  int *v7; // r9
  __int64 v8; // rbx
  int v9; // edi
  unsigned __int8 v10; // r12
  _OWORD *v11; // rcx
  ADDRESS_FAMILY v12; // r15
  __int64 v13; // r13
  _DWORD *v14; // r11
  char v15; // al
  __int16 v16; // r8
  ADDRESS_FAMILY sin6_family; // cx
  bool v18; // dl
  char v19; // cl
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // edi
  KIRQL v23; // al
  KIRQL v24; // r9
  int v25; // ecx
  __int16 v26; // dx
  int v27; // r8d
  __int64 v28; // rax
  int v29; // eax
  __int16 *v30; // r12
  unsigned int v31; // eax
  unsigned int v32; // r8d
  int v33; // edx
  int v34; // ecx
  int v35; // edi
  __int64 v36; // r13
  unsigned int v37; // ecx
  unsigned int v38; // r14d
  PVOID v39; // rdi
  __int64 CompartmentUnderLock; // r14
  char v41; // di
  __int64 v42; // r14
  int v43; // r13d
  KIRQL v44; // al
  __int64 v45; // r14
  unsigned __int16 v46; // ax
  unsigned __int16 v47; // r13
  __int64 v48; // r8
  unsigned int v49; // eax
  _DWORD *Byte; // rdi
  unsigned __int8 v51; // r10
  char v52; // r10
  unsigned __int16 v53; // r13
  __int64 CompartmentContext; // rax
  unsigned __int16 v55; // dx
  int v56; // eax
  unsigned __int16 v57; // cx
  __int64 v58; // r10
  ULONG v59; // eax
  int v60; // r8d
  int v61; // edx
  __int64 v62; // rax
  __int128 v63; // xmm0
  int sin6_scope_id; // r8d
  __int64 v65; // rdx
  USHORT *v66; // rax
  bool v67; // zf
  __int64 v68; // rcx
  ADDRESS_FAMILY v69; // cx
  UCHAR v70; // al
  char v71; // r8
  __int64 v72; // r8
  int v73; // eax
  KIRQL v74; // al
  KIRQL v75; // di
  __int64 v76; // rcx
  int v77; // edx
  __int16 v78; // r9
  __int64 v79; // r8
  UCHAR v80; // al
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rcx
  int v84; // r8d
  PERESOURCE *v85; // rax
  KIRQL v86; // r14
  __int64 v87; // rcx
  int v88; // edx
  __int16 v89; // r9
  __int64 v90; // r8
  UCHAR v91; // al
  __int64 v92; // r8
  KIRQL v93; // cl
  __int64 v94; // rax
  __int64 v95; // r9
  KIRQL v96; // r13
  ADDRESS_FAMILY v97; // r14
  __int64 v98; // rcx
  int v99; // edx
  __int16 v100; // r9
  __int64 v101; // r8
  UCHAR v102; // al
  __int64 v103; // r8
  KIRQL v104; // r13
  int v105; // edx
  const void *v106; // r12
  UCHAR v107; // al
  int v108; // r14d
  char v109; // [rsp+20h] [rbp-91h]
  __int64 v110; // [rsp+38h] [rbp-79h]
  KIRQL v111[2]; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 v112; // [rsp+52h] [rbp-5Fh]
  __int64 v113; // [rsp+58h] [rbp-59h]
  unsigned int v114; // [rsp+60h] [rbp-51h] BYREF
  int v115; // [rsp+64h] [rbp-4Dh]
  _DWORD *v116; // [rsp+68h] [rbp-49h]
  int v117; // [rsp+70h] [rbp-41h] BYREF
  __int128 v118; // [rsp+78h] [rbp-39h] BYREF
  __int128 v119; // [rsp+88h] [rbp-29h] BYREF
  __int64 v120; // [rsp+98h] [rbp-19h] BYREF
  int *v121; // [rsp+A0h] [rbp-11h]
  __int128 v122; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v123; // [rsp+B8h] [rbp+7h]
  int v124; // [rsp+C0h] [rbp+Fh]

  v7 = 0LL;
  v123 = 0LL;
  LOBYTE(v112) = a3;
  v8 = P[1];
  v9 = a2;
  v124 = 0;
  v10 = 0;
  v122 = 0LL;
  if ( a2 < 0 )
    goto LABEL_56;
  v11 = (_OWORD *)((char *)P + 52);
  if ( a4 != (const SOCKADDR_IN6 *)((char *)P + 52) )
  {
    if ( a3 )
    {
      v63 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *v11 = v63;
      }
      else
      {
        *v11 = v63;
        *(_QWORD *)((char *)P + 68) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
        *((_DWORD *)P + 19) = a4->sin6_scope_id;
      }
      *((_BYTE *)P + 50) |= 2u;
      P[10] = a5;
    }
    else
    {
      a4 = (const SOCKADDR_IN6 *)((char *)P + 52);
    }
  }
  v12 = 23;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( a4->sin6_family == 23 )
      sin6_scope_id = a4->sin6_scope_id;
    else
      sin6_scope_id = 0;
    v65 = 8LL;
    if ( a4->sin6_family != 23 )
      v65 = 4LL;
    IN6ADDR_SETV4MAPPED((__int64)&v122, (const IN_ADDR *)((char *)a4 + v65), sin6_scope_id, a4->sin6_port);
    v7 = 0LL;
    a4 = (const SOCKADDR_IN6 *)&v122;
  }
  v13 = *(_QWORD *)(v8 + 24);
  v14 = *(_DWORD **)(v8 + 80);
  v15 = *(_BYTE *)(v8 + 194) & 2;
  P[4] = 0LL;
  v16 = *(_WORD *)(v13 + 24);
  sin6_family = a4->sin6_family;
  v116 = v14;
  if ( v16 == sin6_family )
  {
    v18 = v15 != 0;
  }
  else if ( sin6_family || (v18 = v15 != 0, v15) )
  {
    v22 = -1073741305;
    goto LABEL_117;
  }
  if ( v16 != 23 || v18 )
  {
    if ( sin6_family == 23 )
      v19 = IN6ADDR_ISUNSPECIFIED(a4);
    else
      v19 = a4->sin6_flowinfo == 0;
    v10 = (unsigned __int8)v7;
    *((_WORD *)P + 24) = v16;
    v20 = v13;
    goto LABEL_10;
  }
  Byte = a4->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&a4->sin6_addr) )
  {
    v67 = IN6ADDR_ISUNSPECIFIED(a4) == 0;
    v10 = (unsigned __int8)v7;
    v20 = v13;
    if ( v67 )
    {
      v19 = (char)v7;
      *((_WORD *)P + 24) = 23;
    }
    else
    {
      v19 = v52;
      *((_WORD *)P + 24) = (_WORD)v7;
    }
LABEL_10:
    P[5] = v13;
    goto LABEL_11;
  }
  *((_WORD *)P + 24) = 2;
  v10 = v51;
  v20 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  P[5] = v20;
  if ( a4->sin6_family != 23 )
    Byte = &a4->sin6_flowinfo;
  v14 = v116;
  v7 = 0LL;
  v19 = Byte[3] == 0;
LABEL_11:
  if ( !v20 )
  {
LABEL_107:
    v22 = -1073741808;
    goto LABEL_117;
  }
  if ( !v14 && *((_WORD *)P + 24) != (_WORD)v7 )
  {
    if ( v20 != v13 )
    {
      InetDereferenceAf(v20);
      v7 = 0LL;
    }
    goto LABEL_107;
  }
  if ( !v19 )
  {
    v58 = P[5];
    if ( v58 == v13 )
    {
      if ( a4->sin6_family == 23 )
      {
        v59 = a4->sin6_scope_id;
        LODWORD(v7) = (_DWORD)a4 + 8;
      }
      else
      {
        v59 = (unsigned int)v7;
        LODWORD(v7) = (_DWORD)a4 + 4;
      }
      v60 = 0;
      v61 = (int)v14;
    }
    else
    {
      v66 = &a4->sin6_addr.u.Word[6];
      v60 = *v14;
      v67 = a4->sin6_family == 23;
      if ( a4->sin6_family != 23 )
        v66 = &a4->sin6_addr.u.Word[4];
      v117 = *(_DWORD *)v66;
      if ( v67 )
        v59 = a4->sin6_scope_id;
      else
        v59 = (unsigned int)v7;
      v7 = &v117;
      v61 = 0;
    }
    v62 = InetFindAndReferenceLocalAddressAf(v58, v61, v60, (_DWORD)v7, v59);
    v7 = 0LL;
    P[4] = v62;
    if ( v62 )
      goto LABEL_15;
    v68 = P[5];
    v22 = -1073741305;
    if ( !v68 )
    {
LABEL_118:
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_1C02117B4 != (_DWORD)v7 )
      {
        v69 = a4->sin6_family;
        v121 = v7;
        v120 = v8;
        v70 = SOCKADDR_SIZE(v69);
        McTemplateK0pqbr1q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE,
          (unsigned int)&v120,
          v8,
          v70,
          (__int64)a4,
          v71);
      }
      goto LABEL_18;
    }
    if ( v68 != v13 )
    {
      InetDereferenceAf(v68);
      v7 = 0LL;
    }
LABEL_117:
    P[5] = v7;
    goto LABEL_118;
  }
  P[4] = v7;
LABEL_15:
  v21 = P[4];
  v22 = (int)v7;
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
  {
    v22 = -1073741305;
  }
  else if ( (_BYTE)v112 != (_BYTE)v7 )
  {
    *(_DWORD *)(v8 + 12) |= 0x10u;
  }
LABEL_18:
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  v24 = v23;
  if ( v22 < 0 || (v25 = *(_DWORD *)(v8 + 12), (v25 & 1) != 0) || (*(_BYTE *)(v8 + 197) & 0x10) != 0 && a4->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v23);
LABEL_57:
    TcpBindEndpointInspectComplete(P);
    return;
  }
  v26 = *((_WORD *)P + 24);
  v27 = *(_DWORD *)(v8 + 12);
  v28 = *(_QWORD *)(v8 + 24);
  *(_WORD *)(v8 + 104) = v26;
  if ( v26 != *(_WORD *)(v28 + 24) && v26 )
  {
    v72 = *(_QWORD *)(v8 + 72);
    v73 = *(_DWORD *)(v72 + 40);
    if ( (v73 == 6 || v73 == 17) && (*(_DWORD *)(v72 + 48) & 0x10) == 0 )
    {
      *(_WORD *)(v72 + 60) = v26;
      v27 = *(_DWORD *)(v8 + 12);
    }
    else
    {
      v27 = v25;
    }
  }
  *(_QWORD *)(v8 + 96) = P[5];
  *(_QWORD *)(v8 + 88) = P[4];
  v29 = v10;
  v30 = (__int16 *)(v8 + 106);
  v31 = v27 & 0xFFFFFFF7 | (8 * v29);
  v32 = *(unsigned __int8 *)(v8 + 194);
  *(_DWORD *)(v8 + 12) = v31;
  *(_WORD *)(v8 + 106) = a4->sin6_port;
  v33 = (v32 >> 5) & 2 | 4;
  if ( (*(_BYTE *)(v8 + 195) & 0x40) == 0 )
    v33 = (v32 >> 5) & 2;
  v34 = v33 | 0x20;
  if ( (v32 & 0x80u) == 0 )
    v34 = v33;
  v35 = v34 | 0x40;
  if ( (*(_BYTE *)(v8 + 197) & 0x10) == 0 )
    v35 = v34;
  v115 = v35;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v24);
  v36 = a5;
  if ( !a5 )
    v36 = *(_QWORD *)(v8 + 240);
  if ( (*(_BYTE *)(v8 + 197) & 8) == 0 || *v30 )
  {
    v37 = *(_DWORD *)(v8 + 12) & 0xFFFFFFFB | (*v30 != 0 ? 4 : 0);
    *(_DWORD *)(v8 + 12) = v37;
    if ( (v37 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v8 + 80));
      v55 = __ROR2__(*v30, 8);
      v56 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v57 = __ROR2__(v56, 8);
      if ( v57 )
      {
        if ( v55 >= v57 && v55 <= (unsigned __int16)(v57 + HIWORD(v56) - 1) )
        {
          v9 = -1073741790;
          goto LABEL_81;
        }
      }
    }
    v38 = **(_DWORD **)(v8 + 80);
    if ( v36 )
    {
      v85 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v38);
      v9 = InetAcquirePortFromReservation(
             *v85,
             *(_QWORD *)(v8 + 40),
             v8 + 106,
             *(_WORD *)(v8 + 104),
             *(_QWORD *)(v8 + 88),
             v8 + 112,
             1);
    }
    else
    {
      v39 = TcpCompartmentSet;
      v111[0] = 0;
      v114 = 0;
      if ( v38 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v114, v111);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v39, v38, 0LL);
        RtlReleaseScalableReadLock((__int64)v39, v114, v111[0]);
      }
      v41 = *(_BYTE *)(v8 + 196) & 1;
      v42 = **(_QWORD **)(CompartmentUnderLock + 32);
      v116 = *(_DWORD **)(v8 + 88);
      v112 = *(_WORD *)(v8 + 104);
      *(_QWORD *)&v118 = *(_QWORD *)(v8 + 40);
      v113 = *(_QWORD *)(v8 + 32);
      *(_QWORD *)&v119 = *(_QWORD *)(v8 + 72);
      KeEnterCriticalRegion();
      if ( *v30 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)v42, 1u);
        v43 = v113;
        v9 = InetAcquireSpecificPortUnderLock(v42, v115, v113, v118, v8 + 106, v112, (__int64)v116, v8 + 112, 1);
        ExReleaseResourceLite((PERESOURCE)v42);
      }
      else
      {
        ExAcquireResourceSharedLite((PERESOURCE)v42, 1u);
        v9 = InetAcquireWildcardPortUnderLock(v42, v115, v119, v113, v8 + 106, v112, (__int64)v116, v8 + 112, 1, v41);
        if ( v9 >= 0 )
          *(_DWORD *)(v8 + 128) |= 4u;
        ExReleaseResourceLite((PERESOURCE)v42);
        v43 = v113;
      }
      KeLeaveCriticalRegion();
      if ( TcpipIsVailGuest )
      {
        if ( v9 < 0 )
        {
          v84 = (unsigned __int16)*v30;
          if ( (_WORD)v84 )
          {
            LOWORD(v84) = __ROR2__(v84, 8);
            TraceVailGuestPortFailure(v43, *(_DWORD *)(v42 + 104), v84, 1, v9, 0);
          }
        }
      }
    }
    if ( v9 < 0 )
    {
LABEL_81:
      if ( qword_1C0218D40 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v9);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v86 = KfRaiseIrql(2u);
        if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          v87 = *(_QWORD *)(v8 + 24);
          v88 = *(_DWORD *)(v8 + 12) & 8;
          if ( !v88 )
            v12 = *(_WORD *)(v87 + 24);
          v89 = *v30;
          v90 = *(_QWORD *)(v8 + 88);
          LOBYTE(v88) = v88 != 0;
          v121 = 0LL;
          v120 = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v87, v88, v90, v89);
          v91 = SOCKADDR_SIZE(v12);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE,
            (unsigned int)&v120,
            v8,
            v91,
            v92,
            v9);
        }
        v93 = v86;
LABEL_178:
        KeLowerIrql(v93);
        goto LABEL_56;
      }
      goto LABEL_56;
    }
    if ( dword_1C02117B4 && (byte_1C0219086 & 8) != 0 )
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
    v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_DWORD *)(v8 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v44);
    v9 = 0;
    if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && (*(_DWORD *)(v8 + 12) & 4) == 0 )
    {
      v94 = *(_QWORD *)(v8 + 88);
      if ( v94 )
        v95 = *(_QWORD *)(v94 + 8);
      else
        LODWORD(v95) = 0;
      v9 = InetWakeAcquirePort(
             (unsigned __int16)*v30,
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 96),
             v95,
             (__int64)TcpWakePortPool);
      if ( v9 < 0 )
      {
        v96 = KfRaiseIrql(2u);
        if ( dword_1C02117B4 )
        {
          v118 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            v97 = 23;
            v98 = *(_QWORD *)(v8 + 24);
            v99 = *(_DWORD *)(v8 + 12) & 8;
            if ( !v99 )
              v97 = *(_WORD *)(v98 + 24);
            v100 = *v30;
            v101 = *(_QWORD *)(v8 + 88);
            LOBYTE(v99) = v99 != 0;
            v118 = (unsigned __int64)v8;
            InetFormatLocalSockAddrAtDispatchLevel(v98, v99, v101, v100);
            v102 = SOCKADDR_SIZE(v97);
            McTemplateK0pqbr1q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE,
              (unsigned int)&v118,
              v8,
              v102,
              v103,
              v9);
          }
        }
        KeLowerIrql(v96);
        v9 = -1073741670;
      }
    }
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    if ( v9 < 0 )
      goto LABEL_56;
    v9 = 0;
    v45 = *(_QWORD *)(v8 + 72);
    if ( !v45 )
      goto LABEL_56;
    v46 = *v30;
    v47 = *(_WORD *)(v8 + 104);
    v48 = (unsigned __int16)*v30;
    v113 = *(_QWORD *)(v8 + 88);
    v112 = v46;
    QimInspectBindEndpoint(v45, v47, v48);
    v9 = 0;
    if ( v47 )
    {
      v49 = WfpAlepAuthorizePortByFamily(
              v45,
              v113,
              v112,
              v47,
              v47,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v49 )
      {
        if ( v47 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v45 + 48), 8u);
        goto LABEL_51;
      }
    }
    else
    {
      v53 = v112;
      v49 = WfpAlepAuthorizePortByFamily(
              v45,
              v113,
              v112,
              2,
              23,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              (__int64)P,
              v8);
      if ( !v49 )
      {
        v49 = WfpAlepAuthorizePortByFamily(
                v45,
                v113,
                v53,
                23,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                (__int64)P,
                v8);
        if ( !v49 )
        {
LABEL_51:
          if ( *(_DWORD *)(v45 + 40) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v45 + 52), 0x40u);
            if ( !*(_QWORD *)(v45 + 536) )
              WfpAleInsertEndpoint(v45);
          }
LABEL_52:
          if ( dword_1C02117B4 )
          {
            v118 = 0LL;
            if ( (byte_1C021908C & 4) != 0 )
            {
              LODWORD(v110) = v9;
              v118 = (unsigned __int64)v8;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v118,
                v8,
                v45,
                9,
                v9 >= 0,
                v110);
            }
          }
          if ( v9 < 0 )
          {
            v104 = KfRaiseIrql(2u);
            v105 = *(_DWORD *)(v8 + 12) >> 3;
            LOBYTE(v105) = (*(_DWORD *)(v8 + 12) & 8) != 0;
            v106 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(
                                   *(_QWORD *)(v8 + 24),
                                   v105,
                                   *(_QWORD *)(v8 + 88),
                                   *v30);
            if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
              v12 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            v107 = SOCKADDR_SIZE(v12);
            v108 = v107;
            TcpRecentFailureTrace(v107, v106, 0, 0LL, *(struct _KPROCESS **)(v8 + 32), v9, 0, 1u);
            if ( dword_1C02117B4 )
            {
              v119 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
              {
                v119 = (unsigned __int64)v8;
                McTemplateK0pqbr1q_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                  (unsigned int)&v119,
                  v8,
                  v108,
                  (__int64)v106,
                  v9);
              }
            }
            v93 = v104;
            goto LABEL_178;
          }
LABEL_56:
          if ( v9 == 259 )
            return;
          goto LABEL_57;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v49);
    goto LABEL_52;
  }
  v74 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v74);
  P[5] = *(_QWORD *)(v8 + 24);
  P[4] = 0LL;
  if ( (byte_1C0219089 & 8) != 0 )
  {
    v75 = KfRaiseIrql(2u);
    if ( dword_1C02117B4 && (byte_1C0219089 & 8) != 0 )
    {
      v76 = *(_QWORD *)(v8 + 24);
      v77 = *(_DWORD *)(v8 + 12) & 8;
      if ( !v77 )
        v12 = *(_WORD *)(v76 + 24);
      v78 = *v30;
      v79 = *(_QWORD *)(v8 + 88);
      LOBYTE(v77) = v77 != 0;
      v121 = 0LL;
      v120 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(v76, v77, v79, v78);
      v80 = SOCKADDR_SIZE(v12);
      McTemplateK0qbr0q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v81,
        (unsigned int)&v120,
        v80,
        v81);
    }
    KeLowerIrql(v75);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v8 + 248), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], 0LL, 0LL);
  v82 = P[4];
  if ( v82 )
    InetDereferenceLocalAddressAf(P[5], v82);
  v83 = P[5];
  if ( v83 && v83 != *(_QWORD *)(v8 + 24) )
    InetDereferenceAf(v83);
  TcpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 0x57456354u);
}
