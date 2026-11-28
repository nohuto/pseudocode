/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C004BE10
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C004BCC0 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C004BAF4 (InetFindAndReferenceLocalAddressAf.c)
 *     InetResolveSockAddrToAf @ 0x1C004C320 (InetResolveSockAddrToAf.c)
 *     WfpAleAuthorizePort @ 0x1C004C428 (WfpAleAuthorizePort.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004C590 (UdpBindEndpointInspectComplete.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058DB8 (InetAcquireSpecificPortUnderLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     QimInspectBindEndpoint @ 0x1C006A464 (QimInspectBindEndpoint.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A3B34 (IN6ADDR_SETV4MAPPED.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C013F05C (InetAcquirePortFromReservation.c)
 *     TraceVailGuestPortFailure @ 0x1C01409B8 (TraceVailGuestPortFailure.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C0157AF8 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1C01D403C (InetWakeAcquirePort.c)
 *     InetTraceFailDataCore @ 0x1C01D4990 (InetTraceFailDataCore.c)
 */

char __fastcall UdpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, SOCKADDR_IN6 *a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 sin6_scope_id; // r8
  unsigned __int64 v8; // r14
  SOCKADDR_IN6 *v9; // rdi
  int v10; // ebx
  SOCKADDR_IN6 *v11; // rcx
  bool v12; // zf
  ADDRESS_FAMILY v13; // r13
  int *v14; // rsi
  __int64 v15; // r12
  int v16; // r9d
  int v17; // ebx
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int16 v21; // cx
  __int64 v22; // rax
  unsigned __int16 *v23; // r12
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  USHORT sin6_port; // dx
  __int64 v28; // rcx
  unsigned int v29; // r9d
  int v30; // edx
  int v31; // r8d
  int v32; // ecx
  int v33; // edx
  int v34; // ebx
  __int64 v35; // rsi
  unsigned int v36; // edi
  PVOID v37; // rbx
  __int64 v38; // rdi
  __int64 *v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rdi
  int v42; // ebx
  unsigned __int16 v43; // di
  unsigned __int16 v44; // bx
  __int64 v45; // rsi
  int v46; // r8d
  char v47; // di
  __int64 v48; // rcx
  __int64 p_sin6_flowinfo; // r9
  __int64 v50; // rax
  __int128 v51; // xmm0
  void *p_sin6_addr; // rdx
  USHORT *v53; // rax
  int v54; // r8d
  bool v55; // zf
  int v56; // eax
  __int64 v57; // rcx
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v59; // al
  __int64 v60; // rdx
  int v61; // eax
  __int64 CompartmentUnderLock; // rax
  __int64 v63; // r8
  int v64; // r8d
  PERESOURCE *CompartmentContext; // rax
  __int64 v66; // rdx
  KIRQL v67; // di
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // rcx
  UCHAR v71; // al
  __int64 v72; // rdx
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // rcx
  UCHAR v76; // al
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // r9
  __int64 v80; // rdx
  __int64 v81; // r9
  __int64 v82; // r8
  __int64 v83; // rcx
  UCHAR v84; // al
  __int64 v85; // rdx
  __int64 v86; // rdx
  int a; // [rsp+20h] [rbp-A1h]
  __int64 v89; // [rsp+38h] [rbp-89h]
  unsigned __int8 v90; // [rsp+50h] [rbp-71h] BYREF
  char v91; // [rsp+51h] [rbp-70h] BYREF
  unsigned int v92; // [rsp+54h] [rbp-6Dh]
  int v93; // [rsp+58h] [rbp-69h] BYREF
  __int64 v94; // [rsp+60h] [rbp-61h]
  __int64 v95; // [rsp+68h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  __int64 v97; // [rsp+88h] [rbp-39h]
  __int64 v98; // [rsp+90h] [rbp-31h]
  __int128 v99; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v100[2]; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v101; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v102; // [rsp+C8h] [rbp+7h]
  int v103; // [rsp+D0h] [rbp+Fh]

  LOBYTE(v6) = a3;
  LOBYTE(v92) = a3;
  sin6_scope_id = 0LL;
  v102 = 0LL;
  v8 = P[1];
  v103 = 0;
  v9 = a4;
  v90 = 0;
  v10 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v101 = 0LL;
  if ( a2 < 0 )
    goto LABEL_50;
  v11 = (SOCKADDR_IN6 *)((char *)P + 52);
  if ( (_BYTE)v6 )
  {
    v12 = a4 == v11;
    if ( a4 != v11 )
    {
      v51 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *(_OWORD *)&v11->sin6_family = v51;
      }
      else
      {
        *(_OWORD *)&v11->sin6_family = v51;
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
    v9 = (SOCKADDR_IN6 *)((char *)P + 52);
LABEL_6:
  v13 = 23;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( v9->sin6_family == 23 )
    {
      sin6_scope_id = v9->sin6_scope_id;
      p_sin6_addr = &v9->sin6_addr;
    }
    else
    {
      p_sin6_addr = &v9->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(&v101, p_sin6_addr, sin6_scope_id, v9->sin6_port);
    v9 = (SOCKADDR_IN6 *)&v101;
  }
  v14 = *(int **)(v8 + 72);
  v15 = *(_QWORD *)(v8 + 32);
  v16 = *(_DWORD *)(v8 + 20) >> 4;
  v91 = 0;
  LOBYTE(v16) = v16 & 1;
  P[4] = 0LL;
  v17 = InetResolveSockAddrToAf(
          (int)&UdpInetTransport,
          v15,
          (int)v14,
          v16,
          v9,
          (__int64)&v91,
          (__int64)&v90,
          (__int64)(P + 6),
          (__int64)(P + 5));
  v18 = 0;
  if ( v17 >= 0 )
  {
    if ( v91 )
    {
      P[4] = 0LL;
LABEL_10:
      v17 = 0;
      v19 = P[4];
      if ( v19 && (unsigned int)(*(_DWORD *)(v19 + 24) - 3) <= 1 )
      {
        v17 = -1073741305;
      }
      else if ( (_BYTE)v92 )
      {
        *(_DWORD *)(v8 + 20) |= 0x2000u;
      }
      goto LABEL_13;
    }
    v48 = P[5];
    if ( v48 == v15 )
    {
      if ( v9->sin6_family == 23 )
      {
        v18 = v9->sin6_scope_id;
        p_sin6_flowinfo = (__int64)&v9->sin6_addr;
      }
      else
      {
        p_sin6_flowinfo = (__int64)&v9->sin6_flowinfo;
      }
      v50 = InetFindAndReferenceLocalAddressAf(v48, (__int64)v14, 0, p_sin6_flowinfo, v18);
    }
    else
    {
      v53 = &v9->sin6_addr.u.Word[6];
      v54 = *v14;
      v55 = v9->sin6_family == 23;
      if ( v9->sin6_family != 23 )
        v53 = &v9->sin6_addr.u.Word[4];
      v93 = *(_DWORD *)v53;
      if ( v55 )
        v56 = v9->sin6_scope_id;
      else
        v56 = 0;
      v50 = InetFindAndReferenceLocalAddressAf(v48, 0LL, v54, (__int64)&v93, v56);
    }
    P[4] = v50;
    if ( v50 )
      goto LABEL_10;
    v17 = -1073741305;
  }
  v57 = P[5];
  if ( v57 )
  {
    if ( v57 != v15 )
      InetDereferenceAf();
    P[5] = 0LL;
  }
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    sin6_family = v9->sin6_family;
    v99 = v8;
    v59 = SOCKADDR_SIZE(sin6_family);
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
      (unsigned int)&v99,
      v59,
      (__int64)v9,
      v17,
      v8);
  }
LABEL_13:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  if ( v17 < 0 || (v20 = *(_DWORD *)(v8 + 20), (v20 & 1) != 0) || (v20 & 0x10000) != 0 && v9->sin6_port )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_51;
  }
  v21 = *((_WORD *)P + 24);
  v22 = *(_QWORD *)(v8 + 32);
  *(_WORD *)(v8 + 166) = v21;
  if ( v21 != *(_WORD *)(v22 + 24) )
  {
    if ( v21 )
    {
      v60 = *(_QWORD *)(v8 + 64);
      v61 = *(_DWORD *)(v60 + 40);
      if ( (v61 == 6 || v61 == 17) && (*(_DWORD *)(v60 + 48) & 0x10) == 0 )
        *(_WORD *)(v60 + 60) = v21;
    }
  }
  v23 = (unsigned __int16 *)(v8 + 160);
  *(_QWORD *)(v8 + 104) = P[5];
  v24 = P[4];
  v25 = (*(_DWORD *)(v8 + 20) ^ (32 * v90)) & 0x20;
  *(_QWORD *)(v8 + 96) = v24;
  v26 = *(_DWORD *)(v8 + 20) ^ v25;
  *(_DWORD *)(v8 + 20) = v26;
  sin6_port = v9->sin6_port;
  *(_WORD *)(v8 + 160) = sin6_port;
  if ( v24 )
    v28 = *(_QWORD *)(v24 + 16);
  else
    v28 = 0LL;
  *(_QWORD *)(v8 + 168) = v28;
  v29 = v26 & 0xFFFFFFFD | (sin6_port != 0 ? 2 : 0);
  *(_DWORD *)(v8 + 20) = v29;
  v30 = (v29 >> 11) & 8 | 2;
  if ( (v29 & 0x100) == 0 )
    v30 = (v29 >> 11) & 8;
  v31 = v30 | 4;
  if ( (v29 & 0x400) == 0 )
    v31 = v30;
  v32 = v31 | 0x10;
  if ( (v29 & 0x8000) == 0 )
    v32 = v31;
  v33 = v32 | 0x20;
  if ( (v29 & 0x200) == 0 )
    v33 = v32;
  v34 = v33 | 0x40;
  if ( (v29 & 0x10000) == 0 )
    v34 = v33;
  v93 = v34;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v35 = a5;
  if ( !a5 )
    v35 = *(_QWORD *)(v8 + 264);
  v36 = **(_DWORD **)(v8 + 72);
  if ( v35 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, v36);
    v42 = InetAcquirePortFromReservation(
            *CompartmentContext,
            *(_QWORD *)(v8 + 48),
            v8 + 160,
            *(_WORD *)(v8 + 166),
            *(_QWORD *)(v8 + 96),
            v8 + 112,
            1);
    goto LABEL_40;
  }
  v37 = UdpCompartmentSet;
  v90 = 0;
  v92 = 0;
  if ( v36 == 1 )
  {
    v38 = *((_QWORD *)UdpCompartmentSet + 41);
  }
  else
  {
    RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v37, v36, 0LL);
    LOBYTE(v63) = v90;
    v38 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(v37, v92, v63);
  }
  v39 = *(__int64 **)(v38 + 32);
  v40 = *(_QWORD *)(v8 + 40);
  v94 = v40;
  v41 = *v39;
  v95 = *(_QWORD *)(v8 + 96);
  LOWORD(v92) = *(_WORD *)(v8 + 166);
  v98 = *(_QWORD *)(v8 + 48);
  v97 = *(_QWORD *)(v8 + 64);
  KeEnterCriticalRegion();
  if ( *v23 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)v41, 1u);
    v42 = InetAcquireSpecificPortUnderLock(v41, v8 + 160, v92, v95, v8 + 112, 1);
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)v41, 1u);
    v42 = InetAcquireWildcardPortUnderLock(v41, v93, v97, v40, v8 + 160, v92, v95, v8 + 112, 1, 0);
    if ( v42 >= 0 )
      *(_DWORD *)(v8 + 128) |= 4u;
  }
  ExReleaseResourceLite((PERESOURCE)v41);
  KeLeaveCriticalRegion();
  if ( !TcpipIsVailGuest )
  {
LABEL_40:
    if ( v42 < 0 )
    {
      if ( qword_1C0221800 )
        InetTraceFailDataCore(&UdpInetTransport, 2065LL, (unsigned int)v42);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
        goto LABEL_51;
      v67 = KfRaiseIrql(2u);
      if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
          v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
        v68 = *v23;
        v69 = *(_QWORD *)(v8 + 96);
        v70 = *(_QWORD *)(v8 + 32);
        LOBYTE(v66) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
        v99 = v8;
        InetFormatLocalSockAddrAtDispatchLevel(v70, v66, v69, v68);
        v71 = SOCKADDR_SIZE(v13);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
          (unsigned int)&v99,
          v71,
          v72,
          v42,
          v8);
      }
      goto LABEL_122;
    }
    goto LABEL_41;
  }
  if ( v42 < 0 )
  {
    v64 = *v23;
    if ( (_WORD)v64 )
    {
      LOWORD(v64) = __ROR2__(v64, 8);
      TraceVailGuestPortFailure(v94, *(_DWORD *)(v41 + 104), v64, 1, v42, 0);
    }
    goto LABEL_40;
  }
LABEL_41:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  *(_DWORD *)(v8 + 20) |= 1u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LODWORD(v6) = *(_DWORD *)(v8 + 20);
  v10 = 0;
  if ( (v6 & 0x10000) != 0 && (v6 & 2) == 0 )
  {
    v78 = *(_QWORD *)(v8 + 96);
    if ( v78 )
      v79 = *(_QWORD *)(v78 + 8);
    else
      LODWORD(v79) = 0;
    LODWORD(v6) = InetWakeAcquirePort(*v23, *(_QWORD *)(v8 + 32), *(_QWORD *)(v8 + 104), v79, (__int64)UdpWakePortPool);
    v10 = v6;
    if ( (int)v6 < 0 )
    {
      v67 = KfRaiseIrql(2u);
      if ( dword_1C021B774 )
      {
        v99 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
            v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
          v81 = *v23;
          v82 = *(_QWORD *)(v8 + 96);
          v83 = *(_QWORD *)(v8 + 32);
          LOBYTE(v80) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
          v99 = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v83, v80, v82, v81);
          v84 = SOCKADDR_SIZE(v13);
          McTemplateK0qbr0qp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
            (unsigned int)&v99,
            v84,
            v85,
            v10,
            v8);
        }
      }
LABEL_122:
      KeLowerIrql(v67);
      goto LABEL_51;
    }
  }
  if ( v10 >= 0 )
  {
    v6 = *(_QWORD *)(v8 + 64);
    v94 = v6;
    if ( v6 )
    {
      v43 = *v23;
      v44 = *(_WORD *)(v8 + 166);
      v45 = *(_QWORD *)(v8 + 96);
      QimInspectBindEndpoint(v6, v44, *v23);
      v46 = v43;
      v47 = v94;
      LODWORD(v6) = WfpAleAuthorizePort(v94, v45, v46, v44, a, (__int64)UdpBindEndpointInspectComplete, (__int64)P, 0LL);
      v10 = v6;
      if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
      {
        LODWORD(v89) = v6;
        v99 = v8;
        LOBYTE(v6) = McTemplateK0ppqqq_EtwWriteTransfer(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&INET_INSPECT,
                       (unsigned int)&v99,
                       v8,
                       v47,
                       9,
                       (int)v6 >= 0,
                       v89);
      }
      if ( v10 < 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
          goto LABEL_51;
        v67 = KfRaiseIrql(2u);
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
            v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
          v73 = *v23;
          v74 = *(_QWORD *)(v8 + 96);
          v75 = *(_QWORD *)(v8 + 32);
          LOBYTE(v86) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
          v100[1] = 0LL;
          v100[0] = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v75, v86, v74, v73);
          v76 = SOCKADDR_SIZE(v13);
          McTemplateK0qbr0qp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
            (unsigned int)v100,
            v76,
            v77,
            v10,
            v8);
        }
        goto LABEL_122;
      }
    }
  }
LABEL_50:
  if ( v10 != 259 )
LABEL_51:
    LOBYTE(v6) = UdpBindEndpointInspectComplete(P);
  return v6;
}
