/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     QimInspectCreateEndpoint @ 0x1C0012128 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0045214 (_InetFindAndReferenceCompartmentAf.c)
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     _InetReferenceCompartmentAf @ 0x1C0066F30 (_InetReferenceCompartmentAf.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

_QWORD *__fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // r13
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  volatile signed __int32 *CompartmentById; // r8
  __int64 v12; // rax
  _QWORD *v13; // rbx
  void (__fastcall *v14)(_QWORD **); // rax
  volatile signed __int32 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  int *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // r15
  int v21; // esi
  __int64 (__fastcall *v22)(_QWORD); // rax
  __int64 v23; // r14
  KIRQL v24; // r12
  _QWORD **v25; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rcx
  signed __int32 v30; // eax
  volatile signed __int32 *v31; // rax
  __int64 v32; // r9
  __int64 v33; // rbx
  __int64 v34; // rbx
  __int64 v35; // rbx
  PKSPIN_LOCK *v36; // r14
  __int16 v37; // r15
  int Endpoint; // esi
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int16 v45; // ax
  __int64 v46; // rdx
  __int16 v47; // cx
  __int64 v48; // rcx
  __int128 v49; // xmm0
  PKSPIN_LOCK v50; // rbx
  int v51; // esi
  __int16 v52; // ax
  int v53; // ecx
  __int64 v54; // rcx
  int ThreadObjectCompartmentId; // eax
  char v56; // bl
  __int64 v57; // rcx
  __int64 v58; // rdx
  ADDRESS_FAMILY *v59; // r10
  UCHAR v60; // al
  int v61; // edx
  __int64 v62; // r8
  __int64 v63; // r10
  __int64 v64; // rax
  ADDRESS_FAMILY *v65; // r11
  UCHAR v66; // al
  _DWORD *v67; // rdx
  int v68; // r8d
  __int64 v69; // r10
  __int64 v70; // r11
  KIRQL v71; // al
  __int64 v72; // rdx
  __int64 v73; // rcx
  unsigned int v74; // edx
  __int16 v75; // r9
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // rcx
  int v79; // eax
  ADDRESS_FAMILY *v80; // r14
  ADDRESS_FAMILY *v81; // r15
  int v82; // r12d
  UCHAR v83; // al
  int v84; // r13d
  unsigned __int8 ProcessId; // al
  __int64 v86; // rcx
  char v87; // bl
  char ProcessStartKey; // al
  KIRQL v89; // cl
  KIRQL v90; // bl
  ADDRESS_FAMILY *v91; // r10
  UCHAR v92; // al
  unsigned __int8 v93; // r8
  const void *v94; // r9
  const void *v95; // r10
  __int64 v96; // rax
  __int16 v97; // cx
  __int64 v98; // rax
  __int16 v99; // cx
  __int64 v100; // rcx
  __int16 v101; // ax
  void *Src; // [rsp+40h] [rbp-C8h]
  void *Srca; // [rsp+40h] [rbp-C8h]
  KIRQL v104; // [rsp+68h] [rbp-A0h]
  _QWORD *v105; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v106; // [rsp+78h] [rbp-90h]
  int v107; // [rsp+80h] [rbp-88h]
  int v108; // [rsp+84h] [rbp-84h]
  _QWORD *v109; // [rsp+90h] [rbp-78h]
  _QWORD *v110; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v111; // [rsp+A0h] [rbp-68h]
  __int64 v112; // [rsp+A8h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v114; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v115; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v116; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v117; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v118; // [rsp+108h] [rbp+0h] BYREF

  result = a1;
  do
  {
    v2 = (__int64)(result - 75);
    v3 = result[20];
    v4 = result;
    v109 = (_QWORD *)*result;
    *result = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD **)(v2 + 584);
    v6 = v5[8];
    if ( v6 || v5[9] )
    {
      v7 = v5[9];
      if ( v7 )
      {
        v5[33] = *(_QWORD *)(v7 + 40);
        *(_QWORD *)(*(_QWORD *)(v2 + 584) + 256LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 584) + 72LL) + 88LL);
        InetReferenceCompartmentAf(
          *(_QWORD *)(*(_QWORD *)(v2 + 584) + 264LL),
          *(_QWORD *)(*(_QWORD *)(v2 + 584) + 256LL));
        *(_QWORD *)(*(_QWORD *)(v2 + 584) + 240LL) = 0LL;
        goto LABEL_13;
      }
      v5[33] = *(_QWORD *)(v6 + 24);
      v8 = *(_QWORD *)(v2 + 584);
      v112 = 0LL;
      *(_QWORD *)(v8 + 256) = *(_QWORD *)(*(_QWORD *)(v8 + 64) + 80LL);
      v9 = *(_QWORD *)(v2 + 584);
      v10 = *(_QWORD *)(v9 + 264);
      CompartmentById = *(volatile signed __int32 **)(v9 + 256);
      v111 = CompartmentById;
      v12 = *(_QWORD *)(v10 + 48);
      v13 = *(_QWORD **)(v10 + 40);
      v110 = v13;
      v14 = *(void (__fastcall **)(_QWORD **))(v12 + 216);
      if ( (char *)v14 == (char *)IpNlpReferenceCompartment )
      {
        if ( CompartmentById )
        {
          _InterlockedIncrement(CompartmentById + 8);
          goto LABEL_9;
        }
        CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(*v13);
        if ( CompartmentById )
        {
LABEL_9:
          v15 = (volatile signed __int32 *)(*v13 + 72LL * *(unsigned __int16 *)(v13[5] + 4LL) + 556);
          if ( v111 )
          {
            _InterlockedExchangeAdd(v15, 2u);
          }
          else if ( !RoReferenceEx(v15) )
          {
            IppDereferenceCompartment((PVOID)CompartmentById);
          }
        }
      }
      else
      {
        v14(&v110);
      }
      *(_QWORD *)(*(_QWORD *)(v2 + 584) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 584) + 64LL) + 240LL);
      goto LABEL_13;
    }
    v54 = v5[11];
    if ( v54 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v54);
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 752));
    v56 = ThreadObjectCompartmentId;
    *(_QWORD *)(*(_QWORD *)(v2 + 584) + 264LL) = *(_QWORD *)(v2 + 16);
    *(_QWORD *)(*(_QWORD *)(v2 + 584) + 256LL) = InetFindAndReferenceCompartmentAf(
                                                   *(_QWORD *)(*(_QWORD *)(v2 + 584) + 264LL),
                                                   ThreadObjectCompartmentId);
    v57 = *(_QWORD *)(v2 + 584);
    v58 = v57;
    if ( *(_QWORD *)(v57 + 256) )
    {
      v51 = 0;
    }
    else
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v2 + 710) < 0) )
      {
        v114 = 0LL;
        v58 = v57;
        if ( (byte_1C0219081 & 8) != 0 )
        {
          v114 = (unsigned __int64)v2;
          SOCKADDR_SIZE(*(_WORD *)(v57 + 184));
          v60 = SOCKADDR_SIZE(*v59);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)&v114,
            v60,
            v63,
            v61,
            v62,
            0,
            0,
            v56,
            v2,
            0);
          v58 = *(_QWORD *)(v2 + 584);
        }
      }
      v51 = -1073741564;
    }
    *(_QWORD *)(v58 + 240) = 0LL;
    if ( v51 < 0 )
    {
LABEL_55:
      if ( v51 == 259 )
        goto LABEL_57;
      goto LABEL_56;
    }
LABEL_13:
    v16 = *(_QWORD *)(v2 + 584);
    v17 = *(_QWORD *)(v2 + 16);
    v106 = 0LL;
    v108 = 0;
    v18 = *(int **)(v16 + 256);
    v19 = *(_QWORD *)(v17 + 48);
    v20 = *(_QWORD **)(v17 + 40);
    v105 = v20;
    v21 = *v18;
    v107 = *v18;
    v22 = *(__int64 (__fastcall **)(_QWORD))(v19 + 216);
    if ( v22 == IpNlpReferenceCompartment )
    {
      v23 = *v20;
      if ( !v21 )
        v21 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v24 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 19856));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v23 + 19848)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v23 + 19856));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 19848), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 19856));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v25 = (_QWORD **)(*(_QWORD *)(v23 + 19840) + 16LL * (v21 & (unsigned int)(*(_DWORD *)(v23 + 19836) - 1)));
      for ( i = *v25; i != v25; i = (_QWORD *)*i )
      {
        v27 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) == v21 )
        {
          _InterlockedIncrement(v27 + 8);
          goto LABEL_22;
        }
      }
      v27 = 0LL;
LABEL_22:
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 19856));
      KeLowerIrql(v24);
      if ( v27 )
      {
        v28 = *v20;
        v29 = *(unsigned __int16 *)(v20[5] + 4LL);
        if ( v106 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 72 * v29 + 556), 2u);
LABEL_27:
          v31 = v106;
          goto LABEL_28;
        }
        while ( 1 )
        {
          v30 = *(_DWORD *)(v28 + 72 * v29 + 556);
          if ( (v30 & 1) != 0 )
            break;
          if ( v30 == _InterlockedCompareExchange((volatile signed __int32 *)(v28 + 72 * v29 + 556), v30 + 2, v30) )
          {
            v106 = v27;
            goto LABEL_27;
          }
        }
        IppDereferenceCompartment((PVOID)v27);
      }
    }
    else if ( ((int (__fastcall *)(_QWORD **, __int64, volatile signed __int32 *))v22)(&v105, v17, CompartmentById) >= 0 )
    {
      goto LABEL_27;
    }
    v31 = 0LL;
LABEL_28:
    *(_QWORD *)(v2 + 1088) = v31;
    if ( !v31 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v2 + 710) < 0) )
      {
        v115 = 0LL;
        if ( (byte_1C0219081 & 8) != 0 )
        {
          v64 = *(_QWORD *)(v2 + 584);
          v115 = (unsigned __int64)v2;
          SOCKADDR_SIZE(*(_WORD *)(v64 + 184));
          v66 = SOCKADDR_SIZE(*v65);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)&v115,
            v66,
            v70,
            v68,
            v69,
            0,
            0,
            *v67,
            v2,
            0);
        }
      }
      goto LABEL_56;
    }
    v32 = *(_QWORD *)(v2 + 584);
    v33 = *(_QWORD *)(v32 + 72);
    if ( v33 )
    {
      v35 = *(_QWORD *)(v33 + 80);
      goto LABEL_33;
    }
    v34 = *(_QWORD *)(v32 + 64);
    if ( !v34 )
    {
      v35 = 0LL;
      goto LABEL_33;
    }
    if ( *(_BYTE *)(v32 + 80) != 1 )
    {
      v36 = (PKSPIN_LOCK *)(v2 + 808);
      *(_QWORD *)(v2 + 808) = *(_QWORD *)(v34 + 72);
      *(_QWORD *)(*(_QWORD *)(v32 + 64) + 72LL) = 0LL;
LABEL_40:
      v39 = *(_QWORD *)(v2 + 584);
      v40 = *(_QWORD *)(v39 + 72);
      if ( v40 )
      {
        if ( (*(_DWORD *)(v40 + 28) & 8) != 0 )
        {
          v98 = 20LL;
          if ( *(_WORD *)(v39 + 184) != 23 )
            v98 = 16LL;
          v99 = *(_WORD *)(v39 + 186);
          *(_DWORD *)(v39 + 188) = *(_DWORD *)(v98 + v39 + 184);
          *(_WORD *)(v39 + 184) = 2;
          *(_WORD *)(v39 + 186) = v99;
          *(_QWORD *)(v39 + 192) = 0LL;
          v39 = *(v4 - 2);
        }
        v100 = *(_QWORD *)(v39 + 72);
        v44 = *(_QWORD *)(v100 + 96);
        if ( v44 )
        {
          v52 = *(_WORD *)(v100 + 114);
          v53 = *(unsigned __int16 *)(v100 + 112);
          goto LABEL_61;
        }
        v101 = *(_WORD *)(v100 + 112);
        if ( !v101 )
          v101 = *(_WORD *)(v39 + 184);
        *(_WORD *)(v39 + 156) = v101;
        v46 = *(_QWORD *)(v2 + 584);
        v47 = *(_WORD *)(*(_QWORD *)(v46 + 72) + 114LL);
LABEL_48:
        *(_WORD *)(v46 + 158) = v47;
      }
      else
      {
        v41 = *(_QWORD *)(v39 + 64);
        if ( v41 )
        {
          v42 = *(_DWORD *)(v41 + 12);
          if ( (v42 & 1) != 0 )
          {
            if ( (v42 & 8) != 0 )
            {
              v96 = 20LL;
              if ( *(_WORD *)(v39 + 184) != 23 )
                v96 = 16LL;
              v97 = *(_WORD *)(v39 + 186);
              *(_DWORD *)(v39 + 188) = *(_DWORD *)(v96 + v39 + 184);
              *(_WORD *)(v39 + 184) = 2;
              *(_WORD *)(v39 + 186) = v97;
              *(_QWORD *)(v39 + 192) = 0LL;
              v39 = *(v4 - 2);
            }
            v43 = *(_QWORD *)(v39 + 64);
            v44 = *(_QWORD *)(v43 + 88);
            if ( !v44 )
            {
              v45 = *(_WORD *)(v43 + 104);
              if ( !v45 )
                v45 = *(_WORD *)(v39 + 184);
              *(_WORD *)(v39 + 156) = v45;
              v46 = *(_QWORD *)(v2 + 584);
              v47 = *(_WORD *)(*(_QWORD *)(v46 + 64) + 106LL);
              goto LABEL_48;
            }
            v52 = *(_WORD *)(v43 + 106);
            v53 = *(unsigned __int16 *)(v43 + 104);
LABEL_61:
            INETADDR_SETSOCKADDR(v53, v39 + 156, **(_QWORD **)(v44 + 16), *(_DWORD *)(*(_QWORD *)(v44 + 16) + 8LL), v52);
          }
        }
      }
      v48 = *(_QWORD *)(v2 + 584);
      v49 = *(_OWORD *)(v48 + 156);
      if ( *(_WORD *)(v48 + 156) == 2 )
      {
        *(_OWORD *)(v48 + 128) = v49;
      }
      else
      {
        *(_OWORD *)(v48 + 128) = v49;
        *(_QWORD *)(v48 + 144) = *(_QWORD *)(v48 + 172);
        *(_DWORD *)(v48 + 152) = *(_DWORD *)(v48 + 180);
      }
      v50 = *v36;
      v51 = AleInspectConnectRequest(
              *v36,
              v2,
              6,
              0LL,
              (void *)(*(_QWORD *)(v2 + 584) + 156LL),
              (void *)(*(_QWORD *)(v2 + 584) + 184LL),
              *(_QWORD *)(v2 + 584) + 216LL,
              *(_QWORD *)(v2 + 584) + 224LL,
              0LL);
      if ( dword_1C02117B4 )
      {
        v118 = 0LL;
        if ( (byte_1C021908C & 4) != 0 )
        {
          LODWORD(Srca) = v51;
          v118 = (unsigned __int64)v2;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v118,
            v2,
            (char)v50,
            15,
            v51 >= 0,
            Srca);
        }
      }
      if ( v51 >= 0 )
        goto LABEL_55;
      v90 = KfRaiseIrql(2u);
      SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 584) + 184LL));
      v92 = SOCKADDR_SIZE(*v91);
      TcpRecentFailureTrace(v92, v95, v93, v94, *(struct _KPROCESS **)(v2 + 752), v51, 0, 0xAu);
      v89 = v90;
      goto LABEL_109;
    }
    v35 = *(_QWORD *)(v34 + 72);
LABEL_33:
    v36 = (PKSPIN_LOCK *)(v2 + 808);
    v37 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 v35,
                 v37,
                 1,
                 6,
                 *(_QWORD *)(v2 + 752),
                 *(_QWORD *)(v32 + 88),
                 0LL,
                 0LL,
                 (PSLIST_ENTRY *)(v2 + 808));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v35, (__int64)*v36, v37, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v36);
        WfpAleEndpointTeardownHandler(*v36);
        *v36 = 0LL;
      }
    }
    if ( dword_1C02117B4 )
    {
      v116 = 0LL;
      if ( (byte_1C021908C & 4) != 0 )
      {
        LODWORD(Src) = Endpoint;
        v116 = (unsigned __int64)v2;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v116,
          v2,
          v2 + 40,
          16,
          Endpoint >= 0,
          Src);
      }
    }
    if ( Endpoint >= 0 )
      goto LABEL_40;
    v71 = KfRaiseIrql(2u);
    v72 = *(_QWORD *)(v2 + 584);
    v104 = v71;
    v73 = *(_QWORD *)(v72 + 72);
    if ( v73 )
    {
      v74 = *(_DWORD *)(v73 + 28);
      v75 = *(_WORD *)(v73 + 114);
      v76 = *(_QWORD *)(v73 + 96);
      v77 = *(_QWORD *)(v73 + 40);
      LODWORD(v72) = v74 >> 3;
      LOBYTE(v72) = v72 & 1;
    }
    else
    {
      v78 = *(_QWORD *)(v72 + 64);
      if ( !v78 || (v79 = *(_DWORD *)(v78 + 12), (v79 & 1) == 0) )
      {
        v80 = (ADDRESS_FAMILY *)(v72 + 156);
        goto LABEL_102;
      }
      v75 = *(_WORD *)(v78 + 106);
      v76 = *(_QWORD *)(v78 + 88);
      v77 = *(_QWORD *)(v78 + 24);
      LOBYTE(v72) = (v79 & 8) != 0;
    }
    v80 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v77, v72, v76, v75);
LABEL_102:
    v81 = (ADDRESS_FAMILY *)(*(_QWORD *)(v2 + 584) + 184LL);
    v82 = SOCKADDR_SIZE(*v81);
    v83 = SOCKADDR_SIZE(*v80);
    v84 = v83;
    TcpRecentFailureTrace(v83, v80, v82, v81, *(struct _KPROCESS **)(v2 + 752), Endpoint, 0, 7u);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v2 + 710) < 0) )
    {
      v117 = 0LL;
      if ( (byte_1C0219081 & 8) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 752));
        v86 = *(_QWORD *)(v2 + 752);
        v87 = ProcessId;
        v117 = (unsigned __int64)v2;
        ProcessStartKey = PsGetProcessStartKey(v86);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
          (unsigned int)&v117,
          v84,
          (__int64)v80,
          v82,
          (__int64)v81,
          Endpoint,
          v87,
          0,
          v2,
          ProcessStartKey);
      }
    }
    v89 = v104;
LABEL_109:
    KeLowerIrql(v89);
LABEL_56:
    TcpCreateAndConnectTcbInspectConnectRequestComplete(
      (PKSPIN_LOCK)v2,
      *(_QWORD *)(v2 + 584) + 184LL,
      *(_QWORD *)(*(_QWORD *)(v2 + 584) + 216LL));
LABEL_57:
    result = v109;
  }
  while ( v109 );
  return result;
}
