/*
 * XREFs of UdpBindEndpointRequestInspectComplete
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     IN6ADDR_SETV4MAPPED
 *     InetAcquirePortFromReservation
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     InetFindAndReferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetResolveSockAddrToAf
 *     InetTraceFailDataCore
 *     InetWakeAcquirePort
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     QimInspectBindEndpoint
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TraceVailGuestPortFailure
 *     UdpBindEndpointInspectComplete
 *     WfpAleAuthorizePort
 */

void __fastcall UdpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, SOCKADDR_IN6_LH *a4, __int64 a5)
{
  SCOPE_ID v7; // r8d
  unsigned __int64 v8; // r14
  SOCKADDR_IN6_LH *p_a6; // rdi
  int v10; // ebx
  SOCKADDR_IN6_LH *v11; // rcx
  bool v12; // zf
  ADDRESS_FAMILY v13; // r13
  int *v14; // rsi
  __int64 v15; // r12
  int v16; // r9d
  int sin6_scope_id; // eax
  __int64 v18; // rax
  int v19; // eax
  __int16 v20; // cx
  __int64 v21; // rax
  __int16 *v22; // r12
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  USHORT sin6_port; // dx
  __int64 v27; // rcx
  unsigned int v28; // r9d
  int v29; // edx
  int v30; // r8d
  int v31; // ecx
  int v32; // edx
  int v33; // ebx
  __int64 v34; // rsi
  int v35; // edi
  PVOID v36; // rbx
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v38; // rax
  _KPROCESS *v39; // rbx
  __int64 v40; // rdi
  int v41; // eax
  __int64 v42; // rax
  __int16 v43; // di
  __int16 v44; // bx
  __int64 v45; // rsi
  __int16 v46; // r8
  __int64 v47; // rdi
  __int64 v48; // rcx
  __int64 p_sin6_flowinfo; // r9
  __int64 v50; // rax
  __int128 v51; // xmm0
  const IN_ADDR *p_sin6_addr; // rdx
  int *v53; // rax
  int v54; // r8d
  bool v55; // zf
  int v56; // eax
  __int64 v57; // rcx
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v59; // al
  __int64 v60; // rdx
  int v61; // eax
  PERESOURCE *CompartmentContext; // rax
  KIRQL v63; // di
  USHORT v64; // r9
  __int64 v65; // r8
  __int64 v66; // rcx
  UCHAR v67; // al
  __int64 v68; // rdx
  USHORT v69; // r9
  __int64 v70; // r8
  __int64 v71; // rcx
  UCHAR v72; // al
  __int64 v73; // rdx
  __int64 v74; // rax
  unsigned int **v75; // r9
  KIRQL v76; // di
  USHORT v77; // r9
  __int64 v78; // r8
  __int64 v79; // rcx
  UCHAR v80; // al
  __int64 v81; // rdx
  int a; // [rsp+20h] [rbp-A1h]
  __int16 v83[4]; // [rsp+28h] [rbp-99h]
  __int16 v84[4]; // [rsp+30h] [rbp-91h]
  __int64 v85; // [rsp+38h] [rbp-89h]
  KIRQL v86; // [rsp+50h] [rbp-71h] BYREF
  bool v87; // [rsp+51h] [rbp-70h] BYREF
  unsigned int v88; // [rsp+54h] [rbp-6Dh] BYREF
  int v89; // [rsp+58h] [rbp-69h] BYREF
  __int64 v90; // [rsp+60h] [rbp-61h]
  __int64 v91; // [rsp+68h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  __int64 v93; // [rsp+88h] [rbp-39h]
  __int64 v94; // [rsp+90h] [rbp-31h]
  unsigned __int128 v95; // [rsp+98h] [rbp-29h] BYREF
  GUID v96; // [rsp+A8h] [rbp-19h] BYREF
  SOCKADDR_IN6_LH a6; // [rsp+B8h] [rbp-9h] BYREF

  LOBYTE(v88) = a3;
  v7.0 = 0;
  v8 = P[1];
  p_a6 = a4;
  v86 = 0;
  v10 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&a6, 0, sizeof(a6));
  if ( a2 < 0 )
  {
    goto LABEL_49;
  }
  v11 = (SOCKADDR_IN6_LH *)((char *)P + 52);
  if ( a3 )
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
  {
    p_a6 = (SOCKADDR_IN6_LH *)((char *)P + 52);
  }
LABEL_6:
  v13 = 23;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( p_a6->sin6_family == 23 )
    {
      v7.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)p_a6->sin6_scope_id;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_addr;
    }
    else
    {
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(&a6, p_sin6_addr, v7, p_a6->sin6_port);
    p_a6 = &a6;
  }
  v14 = *(int **)(v8 + 72);
  v15 = *(_QWORD *)(v8 + 32);
  v16 = *(_DWORD *)(v8 + 20) >> 4;
  v87 = 0;
  P[4] = 0LL;
  v10 = InetResolveSockAddrToAf(
          (__int64)&UdpInetTransport,
          v15,
          (__int64)v14,
          v16 & 1,
          p_a6,
          &v87,
          &v86,
          (_WORD *)P + 24,
          P + 5);
  sin6_scope_id = 0;
  if ( v10 >= 0 )
  {
    if ( v87 )
    {
      P[4] = 0LL;
LABEL_10:
      v10 = 0;
      v18 = P[4];
      if ( v18 && (unsigned int)(*(_DWORD *)(v18 + 24) - 3) <= 1 )
      {
        v10 = -1073741305;
      }
      else if ( (_BYTE)v88 )
      {
        *(_DWORD *)(v8 + 20) |= 0x2000u;
      }
      goto LABEL_13;
    }
    v48 = P[5];
    if ( v48 == v15 )
    {
      if ( p_a6->sin6_family == 23 )
      {
        sin6_scope_id = p_a6->sin6_scope_id;
        p_sin6_flowinfo = (__int64)&p_a6->sin6_addr;
      }
      else
      {
        p_sin6_flowinfo = (__int64)&p_a6->sin6_flowinfo;
      }
      v50 = InetFindAndReferenceLocalAddressAf(v48, (__int64)v14, 0, p_sin6_flowinfo, sin6_scope_id);
    }
    else
    {
      v53 = (int *)&p_a6->sin6_addr.u.Word[6];
      v54 = *v14;
      v55 = p_a6->sin6_family == 23;
      if ( p_a6->sin6_family != 23 )
      {
        v53 = (int *)&p_a6->sin6_addr.u.Word[4];
      }
      v89 = *v53;
      if ( v55 )
      {
        v56 = p_a6->sin6_scope_id;
      }
      else
      {
        v56 = 0;
      }
      v50 = InetFindAndReferenceLocalAddressAf(v48, 0LL, v54, (__int64)&v89, v56);
    }
    P[4] = v50;
    if ( v50 )
    {
      goto LABEL_10;
    }
    v10 = -1073741305;
  }
  v57 = P[5];
  if ( v57 )
  {
    if ( v57 != v15 )
    {
      InetDereferenceAf(v57);
    }
    P[5] = 0LL;
  }
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    sin6_family = p_a6->sin6_family;
    v95 = v8;
    v59 = SOCKADDR_SIZE(sin6_family);
    McTemplateK0qbr0qp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
      (const GUID *)&v95,
      v59,
      (__int64)p_a6,
      v10,
      v8);
  }
LABEL_13:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
  {
    ;
  }
  if ( v10 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v19 = *(_DWORD *)(v8 + 20);
    if ( (v19 & 1) == 0 )
    {
      if ( (v19 & 0x10000) != 0 && p_a6->sin6_port )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v10 = -1073741811;
        goto LABEL_50;
      }
      v20 = *((_WORD *)P + 24);
      v21 = *(_QWORD *)(v8 + 32);
      *(_WORD *)(v8 + 166) = v20;
      if ( v20 != *(_WORD *)(v21 + 24) )
      {
        if ( v20 )
        {
          v60 = *(_QWORD *)(v8 + 64);
          v61 = *(_DWORD *)(v60 + 40);
          if ( (v61 == 6 || v61 == 17) && (*(_DWORD *)(v60 + 48) & 0x10) == 0 )
          {
            *(_WORD *)(v60 + 60) = v20;
          }
        }
      }
      v22 = (__int16 *)(v8 + 160);
      *(_QWORD *)(v8 + 104) = P[5];
      v23 = P[4];
      v24 = (*(_DWORD *)(v8 + 20) ^ (32 * v86)) & 0x20;
      *(_QWORD *)(v8 + 96) = v23;
      v25 = *(_DWORD *)(v8 + 20) ^ v24;
      *(_DWORD *)(v8 + 20) = v25;
      sin6_port = p_a6->sin6_port;
      *(_WORD *)(v8 + 160) = sin6_port;
      if ( v23 )
      {
        v27 = *(_QWORD *)(v23 + 16);
      }
      else
      {
        v27 = 0LL;
      }
      *(_QWORD *)(v8 + 168) = v27;
      v28 = v25 & 0xFFFFFFFD | (sin6_port != 0 ? 2 : 0);
      *(_DWORD *)(v8 + 20) = v28;
      v29 = (v28 >> 11) & 8 | 2;
      if ( (v28 & 0x100) == 0 )
      {
        v29 = (v28 >> 11) & 8;
      }
      v30 = v29 | 4;
      if ( (v28 & 0x400) == 0 )
      {
        v30 = v29;
      }
      v31 = v30 | 0x10;
      if ( (v28 & 0x8000) == 0 )
      {
        v31 = v30;
      }
      v32 = v31 | 0x20;
      if ( (v28 & 0x200) == 0 )
      {
        v32 = v31;
      }
      v33 = v32 | 0x40;
      if ( (v28 & 0x10000) == 0 )
      {
        v33 = v32;
      }
      v89 = v33;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v34 = a5;
      if ( !a5 )
      {
        v34 = *(_QWORD *)(v8 + 264);
      }
      v35 = **(_DWORD **)(v8 + 72);
      if ( v34 )
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, v35);
        v10 = InetAcquirePortFromReservation(
                *CompartmentContext,
                v34,
                v33,
                *(_KPROCESS **)(v8 + 40),
                *(_QWORD *)(v8 + 48),
                (_WORD *)(v8 + 160),
                *(_WORD *)(v8 + 166),
                *(_QWORD *)(v8 + 96),
                v8 + 112,
                1);
      }
      else
      {
        v36 = UdpCompartmentSet;
        v86 = 0;
        v88 = 0;
        if ( v35 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v88, &v86);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v36, v35, 0);
          RtlReleaseScalableReadLock((__int64)v36, v88, v86);
        }
        v38 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
        v39 = *(_KPROCESS **)(v8 + 40);
        v90 = (__int64)v39;
        v40 = *v38;
        v91 = *(_QWORD *)(v8 + 96);
        LOWORD(v88) = *(_WORD *)(v8 + 166);
        v94 = *(_QWORD *)(v8 + 48);
        v93 = *(_QWORD *)(v8 + 64);
        KeEnterCriticalRegion();
        if ( *v22 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v40, 1u);
          v10 = InetAcquireSpecificPortUnderLock(v40, v89, v39, v94, (_WORD *)(v8 + 160), v88, v91, v8 + 112, 1);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v40, 1u);
          v10 = InetAcquireWildcardPortUnderLock(
                  (RTL_BITMAP *)v40,
                  v89,
                  v93,
                  v39,
                  (_WORD *)(v8 + 160),
                  v88,
                  v91,
                  v8 + 112,
                  1u,
                  0);
          if ( v10 >= 0 )
          {
            *(_DWORD *)(v8 + 128) |= 4u;
          }
        }
        ExReleaseResourceLite((PERESOURCE)v40);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest )
        {
          if ( v10 >= 0 )
          {
            goto LABEL_41;
          }
          if ( *v22 )
          {
            TraceVailGuestPortFailure(v90, *(_DWORD *)(v40 + 104), __ROR2__(*v22, 8), 1, v10, 0);
          }
        }
      }
      if ( v10 < 0 )
      {
        if ( qword_1C0221800 )
        {
          InetTraceFailDataCore((__int64)&UdpInetTransport, 0x811u, v10);
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
        {
          goto LABEL_50;
        }
        v63 = KfRaiseIrql(2u);
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
          {
            v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
          }
          v64 = *v22;
          v12 = (*(_DWORD *)(v8 + 20) & 0x20) == 0;
          v65 = *(_QWORD *)(v8 + 96);
          v66 = *(_QWORD *)(v8 + 32);
          v95 = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v66, !v12, v65, v64);
          v67 = SOCKADDR_SIZE(v13);
          McTemplateK0qbr0qp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_BIND_ENDPOINT_PORT_FAILURE,
            (const GUID *)&v95,
            v67,
            v68,
            v10,
            v8);
        }
        goto LABEL_110;
      }
LABEL_41:
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
      {
        ;
      }
      *(_DWORD *)(v8 + 20) |= 1u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v41 = *(_DWORD *)(v8 + 20);
      v10 = 0;
      if ( (v41 & 0x10000) != 0 && (v41 & 2) == 0 )
      {
        v74 = *(_QWORD *)(v8 + 96);
        v75 = v74 ? *(unsigned int ***)(v74 + 8) : 0LL;
        v10 = InetWakeAcquirePort(*v22, *(_QWORD *)(v8 + 32), *(_QWORD *)(v8 + 104), v75, (__int64)UdpWakePortPool);
        if ( v10 < 0 )
        {
          v76 = KfRaiseIrql(2u);
          if ( dword_1C021B774 )
          {
            v95 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
              {
                v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
              }
              v77 = *v22;
              v12 = (*(_DWORD *)(v8 + 20) & 0x20) == 0;
              v78 = *(_QWORD *)(v8 + 96);
              v79 = *(_QWORD *)(v8 + 32);
              v95 = v8;
              InetFormatLocalSockAddrAtDispatchLevel(v79, !v12, v78, v77);
              v80 = SOCKADDR_SIZE(v13);
              McTemplateK0qbr0qp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &UDP_BIND_ENDPOINT_WAKE_FAILURE,
                (const GUID *)&v95,
                v80,
                v81,
                v10,
                v8);
            }
          }
          KeLowerIrql(v76);
          v10 = -1073741670;
          goto LABEL_50;
        }
      }
      v42 = *(_QWORD *)(v8 + 64);
      v90 = v42;
      if ( !v42 )
      {
        goto LABEL_49;
      }
      v43 = *v22;
      v44 = *(_WORD *)(v8 + 166);
      v45 = *(_QWORD *)(v8 + 96);
      QimInspectBindEndpoint(v42, v44, *v22);
      v46 = v43;
      v47 = v90;
      v10 = WfpAleAuthorizePort(v90, v45, v46, v44, a, (__int64)UdpBindEndpointInspectComplete, (__int64)P, 0LL);
      if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
      {
        LODWORD(v85) = v10;
        v95 = v8;
        *(_DWORD *)v84 = v10 >= 0;
        *(_DWORD *)v83 = 9;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v95,
          v8,
          v47,
          *(_QWORD *)v83,
          *(_QWORD *)v84,
          v85);
      }
      if ( v10 >= 0 )
      {
LABEL_49:
        if ( v10 == 259 )
        {
          return;
        }
        goto LABEL_50;
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
      {
        goto LABEL_50;
      }
      v63 = KfRaiseIrql(2u);
      if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
        {
          v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
        }
        v69 = *v22;
        v12 = (*(_DWORD *)(v8 + 20) & 0x20) == 0;
        v70 = *(_QWORD *)(v8 + 96);
        v71 = *(_QWORD *)(v8 + 32);
        *(_QWORD *)v96.Data4 = 0LL;
        *(_QWORD *)&v96.Data1 = v8;
        InetFormatLocalSockAddrAtDispatchLevel(v71, !v12, v70, v69);
        v72 = SOCKADDR_SIZE(v13);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
          &v96,
          v72,
          v73,
          v10,
          v8);
      }
LABEL_110:
      KeLowerIrql(v63);
      goto LABEL_50;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v10 = -1073741256;
  }
LABEL_50:
  UdpBindEndpointInspectComplete(P, v10);
}
