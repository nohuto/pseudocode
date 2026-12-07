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
  __int64 v17; // rdx
  __int64 v18; // r8
  int sin6_scope_id; // eax
  __int64 v20; // rax
  int v21; // eax
  __int16 v22; // cx
  __int64 v23; // rax
  __int16 *v24; // r12
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  USHORT sin6_port; // dx
  __int64 v29; // rcx
  unsigned int v30; // r9d
  int v31; // edx
  int v32; // r8d
  int v33; // ecx
  int v34; // edx
  int v35; // ebx
  __int64 v36; // rsi
  int v37; // edi
  PVOID v38; // rbx
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v40; // rax
  _KPROCESS *v41; // rbx
  __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rax
  __int16 v45; // di
  __int16 v46; // bx
  __int64 v47; // rsi
  __int16 v48; // r8
  __int64 v49; // rdi
  __int64 v50; // rcx
  __int64 p_sin6_flowinfo; // r9
  __int64 v52; // rax
  __int128 v53; // xmm0
  const IN_ADDR *p_sin6_addr; // rdx
  int *v55; // rax
  int v56; // r8d
  bool v57; // zf
  int v58; // eax
  __int64 v59; // rcx
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v61; // al
  __int64 v62; // rdx
  int v63; // eax
  PERESOURCE *CompartmentContext; // rax
  KIRQL v65; // di
  USHORT v66; // r9
  __int64 v67; // r8
  __int64 v68; // rcx
  UCHAR v69; // al
  __int64 v70; // rdx
  USHORT v71; // r9
  __int64 v72; // r8
  __int64 v73; // rcx
  UCHAR v74; // al
  __int64 v75; // rdx
  __int64 v76; // rax
  unsigned int **v77; // r9
  KIRQL v78; // di
  USHORT v79; // r9
  __int64 v80; // r8
  __int64 v81; // rcx
  UCHAR v82; // al
  __int64 v83; // rdx
  int a; // [rsp+20h] [rbp-A1h]
  __int16 v85[4]; // [rsp+28h] [rbp-99h]
  __int16 v86[4]; // [rsp+30h] [rbp-91h]
  __int64 v87; // [rsp+38h] [rbp-89h]
  KIRQL v88; // [rsp+50h] [rbp-71h] BYREF
  bool v89; // [rsp+51h] [rbp-70h] BYREF
  unsigned int v90; // [rsp+54h] [rbp-6Dh] BYREF
  int v91; // [rsp+58h] [rbp-69h] BYREF
  __int64 v92; // [rsp+60h] [rbp-61h]
  __int64 v93; // [rsp+68h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  __int64 v95; // [rsp+88h] [rbp-39h]
  __int64 v96; // [rsp+90h] [rbp-31h]
  unsigned __int128 v97; // [rsp+98h] [rbp-29h] BYREF
  GUID v98; // [rsp+A8h] [rbp-19h] BYREF
  SOCKADDR_IN6_LH a6; // [rsp+B8h] [rbp-9h] BYREF

  LOBYTE(v90) = a3;
  v7.0 = 0;
  v8 = P[1];
  p_a6 = a4;
  v88 = 0;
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
      v53 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *(_OWORD *)&v11->sin6_family = v53;
      }
      else
      {
        *(_OWORD *)&v11->sin6_family = v53;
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
  v89 = 0;
  P[4] = 0LL;
  v10 = InetResolveSockAddrToAf(
          (__int64)&UdpInetTransport,
          v15,
          (__int64)v14,
          v16 & 1,
          p_a6,
          &v89,
          &v88,
          (_WORD *)P + 24,
          P + 5);
  sin6_scope_id = 0;
  if ( v10 >= 0 )
  {
    if ( v89 )
    {
      P[4] = 0LL;
LABEL_10:
      v10 = 0;
      v20 = P[4];
      if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
      {
        v10 = -1073741305;
      }
      else if ( (_BYTE)v90 )
      {
        *(_DWORD *)(v8 + 20) |= 0x2000u;
      }
      goto LABEL_13;
    }
    v50 = P[5];
    if ( v50 == v15 )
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
      v52 = InetFindAndReferenceLocalAddressAf(v50, (__int64)v14, 0, p_sin6_flowinfo, sin6_scope_id);
    }
    else
    {
      v55 = (int *)&p_a6->sin6_addr.u.Word[6];
      v56 = *v14;
      v57 = p_a6->sin6_family == 23;
      if ( p_a6->sin6_family != 23 )
      {
        v55 = (int *)&p_a6->sin6_addr.u.Word[4];
      }
      v91 = *v55;
      if ( v57 )
      {
        v58 = p_a6->sin6_scope_id;
      }
      else
      {
        v58 = 0;
      }
      v52 = InetFindAndReferenceLocalAddressAf(v50, 0LL, v56, (__int64)&v91, v58);
    }
    P[4] = v52;
    if ( v52 )
    {
      goto LABEL_10;
    }
    v10 = -1073741305;
  }
  v59 = P[5];
  if ( v59 )
  {
    if ( v59 != v15 )
    {
      InetDereferenceAf(v59, v17, v18);
    }
    P[5] = 0LL;
  }
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    sin6_family = p_a6->sin6_family;
    v97 = v8;
    v61 = SOCKADDR_SIZE(sin6_family);
    McTemplateK0qbr0qp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
      (const GUID *)&v97,
      v61,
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
    v21 = *(_DWORD *)(v8 + 20);
    if ( (v21 & 1) == 0 )
    {
      if ( (v21 & 0x10000) != 0 && p_a6->sin6_port )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v10 = -1073741811;
        goto LABEL_50;
      }
      v22 = *((_WORD *)P + 24);
      v23 = *(_QWORD *)(v8 + 32);
      *(_WORD *)(v8 + 166) = v22;
      if ( v22 != *(_WORD *)(v23 + 24) )
      {
        if ( v22 )
        {
          v62 = *(_QWORD *)(v8 + 64);
          v63 = *(_DWORD *)(v62 + 40);
          if ( (v63 == 6 || v63 == 17) && (*(_DWORD *)(v62 + 48) & 0x10) == 0 )
          {
            *(_WORD *)(v62 + 60) = v22;
          }
        }
      }
      v24 = (__int16 *)(v8 + 160);
      *(_QWORD *)(v8 + 104) = P[5];
      v25 = P[4];
      v26 = (*(_DWORD *)(v8 + 20) ^ (32 * v88)) & 0x20;
      *(_QWORD *)(v8 + 96) = v25;
      v27 = *(_DWORD *)(v8 + 20) ^ v26;
      *(_DWORD *)(v8 + 20) = v27;
      sin6_port = p_a6->sin6_port;
      *(_WORD *)(v8 + 160) = sin6_port;
      if ( v25 )
      {
        v29 = *(_QWORD *)(v25 + 16);
      }
      else
      {
        v29 = 0LL;
      }
      *(_QWORD *)(v8 + 168) = v29;
      v30 = v27 & 0xFFFFFFFD | (sin6_port != 0 ? 2 : 0);
      *(_DWORD *)(v8 + 20) = v30;
      v31 = (v30 >> 11) & 8 | 2;
      if ( (v30 & 0x100) == 0 )
      {
        v31 = (v30 >> 11) & 8;
      }
      v32 = v31 | 4;
      if ( (v30 & 0x400) == 0 )
      {
        v32 = v31;
      }
      v33 = v32 | 0x10;
      if ( (v30 & 0x8000) == 0 )
      {
        v33 = v32;
      }
      v34 = v33 | 0x20;
      if ( (v30 & 0x200) == 0 )
      {
        v34 = v33;
      }
      v35 = v34 | 0x40;
      if ( (v30 & 0x10000) == 0 )
      {
        v35 = v34;
      }
      v91 = v35;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v36 = a5;
      if ( !a5 )
      {
        v36 = *(_QWORD *)(v8 + 264);
      }
      v37 = **(_DWORD **)(v8 + 72);
      if ( v36 )
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, v37);
        v10 = InetAcquirePortFromReservation(
                *CompartmentContext,
                v36,
                v35,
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
        v38 = UdpCompartmentSet;
        v88 = 0;
        v90 = 0;
        if ( v37 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v90, &v88);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v38, v37, 0);
          RtlReleaseScalableReadLock((__int64)v38, v90, v88);
        }
        v40 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
        v41 = *(_KPROCESS **)(v8 + 40);
        v92 = (__int64)v41;
        v42 = *v40;
        v93 = *(_QWORD *)(v8 + 96);
        LOWORD(v90) = *(_WORD *)(v8 + 166);
        v96 = *(_QWORD *)(v8 + 48);
        v95 = *(_QWORD *)(v8 + 64);
        KeEnterCriticalRegion();
        if ( *v24 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v42, 1u);
          v10 = InetAcquireSpecificPortUnderLock(v42, v91, v41, v96, (_WORD *)(v8 + 160), v90, v93, v8 + 112, 1);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v42, 1u);
          v10 = InetAcquireWildcardPortUnderLock(
                  (RTL_BITMAP *)v42,
                  v91,
                  v95,
                  v41,
                  (_WORD *)(v8 + 160),
                  v90,
                  v93,
                  v8 + 112,
                  1u,
                  0);
          if ( v10 >= 0 )
          {
            *(_DWORD *)(v8 + 128) |= 4u;
          }
        }
        ExReleaseResourceLite((PERESOURCE)v42);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest )
        {
          if ( v10 >= 0 )
          {
            goto LABEL_41;
          }
          if ( *v24 )
          {
            TraceVailGuestPortFailure(v92, *(_DWORD *)(v42 + 104), __ROR2__(*v24, 8), 1, v10, 0);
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
        v65 = KfRaiseIrql(2u);
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
          {
            v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
          }
          v66 = *v24;
          v12 = (*(_DWORD *)(v8 + 20) & 0x20) == 0;
          v67 = *(_QWORD *)(v8 + 96);
          v68 = *(_QWORD *)(v8 + 32);
          v97 = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v68, !v12, v67, v66);
          v69 = SOCKADDR_SIZE(v13);
          McTemplateK0qbr0qp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_BIND_ENDPOINT_PORT_FAILURE,
            (const GUID *)&v97,
            v69,
            v70,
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
      v43 = *(_DWORD *)(v8 + 20);
      v10 = 0;
      if ( (v43 & 0x10000) != 0 && (v43 & 2) == 0 )
      {
        v76 = *(_QWORD *)(v8 + 96);
        v77 = v76 ? *(unsigned int ***)(v76 + 8) : 0LL;
        v10 = InetWakeAcquirePort(*v24, *(_QWORD *)(v8 + 32), *(_QWORD *)(v8 + 104), v77, (__int64)UdpWakePortPool);
        if ( v10 < 0 )
        {
          v78 = KfRaiseIrql(2u);
          if ( dword_1C021B774 )
          {
            v97 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
              {
                v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
              }
              v79 = *v24;
              v12 = (*(_DWORD *)(v8 + 20) & 0x20) == 0;
              v80 = *(_QWORD *)(v8 + 96);
              v81 = *(_QWORD *)(v8 + 32);
              v97 = v8;
              InetFormatLocalSockAddrAtDispatchLevel(v81, !v12, v80, v79);
              v82 = SOCKADDR_SIZE(v13);
              McTemplateK0qbr0qp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &UDP_BIND_ENDPOINT_WAKE_FAILURE,
                (const GUID *)&v97,
                v82,
                v83,
                v10,
                v8);
            }
          }
          KeLowerIrql(v78);
          v10 = -1073741670;
          goto LABEL_50;
        }
      }
      v44 = *(_QWORD *)(v8 + 64);
      v92 = v44;
      if ( !v44 )
      {
        goto LABEL_49;
      }
      v45 = *v24;
      v46 = *(_WORD *)(v8 + 166);
      v47 = *(_QWORD *)(v8 + 96);
      QimInspectBindEndpoint(v44, v46, *v24);
      v48 = v45;
      v49 = v92;
      v10 = WfpAleAuthorizePort(v92, v47, v48, v46, a, (__int64)UdpBindEndpointInspectComplete, (__int64)P, 0LL);
      if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
      {
        LODWORD(v87) = v10;
        v97 = v8;
        *(_DWORD *)v86 = v10 >= 0;
        *(_DWORD *)v85 = 9;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v97,
          v8,
          v49,
          *(_QWORD *)v85,
          *(_QWORD *)v86,
          v87);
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
      v65 = KfRaiseIrql(2u);
      if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
        {
          v13 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
        }
        v71 = *v24;
        v12 = (*(_DWORD *)(v8 + 20) & 0x20) == 0;
        v72 = *(_QWORD *)(v8 + 96);
        v73 = *(_QWORD *)(v8 + 32);
        *(_QWORD *)v98.Data4 = 0LL;
        *(_QWORD *)&v98.Data1 = v8;
        InetFormatLocalSockAddrAtDispatchLevel(v73, !v12, v72, v71);
        v74 = SOCKADDR_SIZE(v13);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
          &v98,
          v74,
          v75,
          v10,
          v8);
      }
LABEL_110:
      KeLowerIrql(v65);
      goto LABEL_50;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v10 = -1073741256;
  }
LABEL_50:
  UdpBindEndpointInspectComplete(P, v10);
}
