/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006C740
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     _InetReferenceCompartmentAf @ 0x1C004AE8C (_InetReferenceCompartmentAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C006DB14 (QimInspectCreateEndpoint.c)
 *     AleInspectConnectRequest @ 0x1C006DD88 (AleInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006E760 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00AC894 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

char __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r15
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 *v13; // rbx
  __int64 (__fastcall *v14)(__int64); // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  int *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // r12
  int v21; // r14d
  __int64 (__fastcall *v22)(__int64); // rax
  __int64 v23; // r15
  KIRQL v24; // r13
  _QWORD **v25; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  signed __int32 v30; // eax
  volatile signed __int32 *v31; // rax
  __int64 v32; // r9
  __int64 v33; // r14
  __int64 v34; // r14
  __int64 v35; // r14
  PKSPIN_LOCK *v36; // rbx
  unsigned __int16 v37; // r15
  int Endpoint; // esi
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int16 v47; // dx
  __int64 v48; // rdx
  __int16 v49; // cx
  __int64 v50; // rcx
  __int128 v51; // xmm0
  KSPIN_LOCK *v52; // rbx
  __int64 v53; // rax
  int v54; // esi
  __int64 v55; // rdx
  __int16 v56; // ax
  __int16 v57; // cx
  __int64 v58; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v60; // bl
  __int64 v61; // rcx
  __int64 v62; // rdx
  ADDRESS_FAMILY *v63; // r10
  UCHAR v64; // al
  int v65; // edx
  __int64 v66; // r8
  __int64 v67; // r10
  void *v68; // r8
  __int64 v69; // rax
  ADDRESS_FAMILY *v70; // r11
  UCHAR v71; // al
  _DWORD *v72; // rdx
  int v73; // r8d
  __int64 v74; // r10
  __int64 v75; // r11
  KIRQL v76; // al
  __int64 v77; // rdx
  __int64 v78; // rcx
  unsigned int v79; // edx
  __int64 v80; // r9
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // rcx
  int v84; // eax
  ADDRESS_FAMILY *v85; // r14
  ADDRESS_FAMILY *v86; // r15
  int v87; // r12d
  UCHAR v88; // al
  __int64 v89; // rcx
  __int64 v90; // r8
  int v91; // r13d
  unsigned __int8 ProcessId; // al
  __int64 v93; // rcx
  char v94; // bl
  char ProcessStartKey; // al
  KIRQL v96; // cl
  KIRQL v97; // bl
  ADDRESS_FAMILY *v98; // r10
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // r10
  __int64 v103; // rax
  __int16 v104; // cx
  __int64 v105; // rax
  __int16 v106; // cx
  __int64 v107; // rax
  __int64 v108; // rcx
  __int16 v109; // dx
  void *Src; // [rsp+40h] [rbp-C8h]
  void *Srca; // [rsp+40h] [rbp-C8h]
  KIRQL v113; // [rsp+68h] [rbp-A0h]
  __int64 v114; // [rsp+70h] [rbp-98h]
  _QWORD *v115; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v116; // [rsp+88h] [rbp-80h]
  int v117; // [rsp+90h] [rbp-78h]
  int v118; // [rsp+94h] [rbp-74h]
  _QWORD *v119; // [rsp+98h] [rbp-70h]
  __int64 *v120; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v121; // [rsp+A8h] [rbp-60h]
  __int64 v122; // [rsp+B0h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v124; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v125; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v126; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v127; // [rsp+100h] [rbp-8h] BYREF
  __int128 v128; // [rsp+110h] [rbp+8h] BYREF

  do
  {
    v1 = a1;
    v2 = a1 - 88;
    v3 = a1;
    v114 = (__int64)(a1 - 88);
    v119 = (_QWORD *)*a1;
    v4 = a1[20];
    *v1 = 0LL;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    v5 = (_QWORD *)*(v3 - 2);
    v6 = v5[8];
    if ( v6 || v5[9] )
    {
      v7 = v5[9];
      if ( v7 )
      {
        v5[33] = *(_QWORD *)(v7 + 40);
        *(_QWORD *)(*(v3 - 2) + 256LL) = *(_QWORD *)(*(_QWORD *)(*(v3 - 2) + 72LL) + 88LL);
        InetReferenceCompartmentAf(*(_QWORD *)(*(v3 - 2) + 264LL), *(_QWORD *)(*(v3 - 2) + 256LL));
        *(_QWORD *)(*(v3 - 2) + 240LL) = 0LL;
        goto LABEL_12;
      }
      v5[33] = *(_QWORD *)(v6 + 24);
      v8 = *(v3 - 2);
      v122 = 0LL;
      *(_QWORD *)(v8 + 256) = *(_QWORD *)(*(_QWORD *)(v8 + 64) + 80LL);
      v9 = *(v3 - 2);
      v10 = *(_QWORD *)(v9 + 264);
      v11 = *(_QWORD *)(v9 + 256);
      v121 = v11;
      v12 = *(_QWORD *)(v10 + 48);
      v13 = *(__int64 **)(v10 + 40);
      v120 = v13;
      v14 = *(__int64 (__fastcall **)(__int64))(v12 + 216);
      if ( v14 == IpNlpReferenceCompartment )
      {
        if ( v11 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 32));
          goto LABEL_8;
        }
        if ( IppFindCompartmentById(*v13, 0) )
        {
LABEL_8:
          v15 = *(unsigned __int16 *)(v13[5] + 4);
          if ( v121 )
          {
            _InterlockedExchangeAdd((volatile signed __int32 *)(*v13 + 72 * v15 + 556), 2u);
          }
          else if ( !RoReferenceEx((volatile signed __int32 *)(*v13 + 72 * v15 + 556)) )
          {
            IppDereferenceCompartment(v68);
          }
        }
      }
      else
      {
        ((void (__fastcall *)(__int64 **, __int64, __int64, __int64 (__fastcall *)(__int64)))v14)(
          &v120,
          v8,
          v11,
          IpNlpReferenceCompartment);
      }
      *(_QWORD *)(*(v3 - 2) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(v3 - 2) + 64LL) + 240LL);
      goto LABEL_12;
    }
    v58 = v5[11];
    if ( v58 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v58);
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v3[19]);
    v60 = ThreadObjectCompartmentId;
    *(_QWORD *)(*(v3 - 2) + 264LL) = *(v3 - 86);
    v53 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(*(v3 - 2) + 264LL), ThreadObjectCompartmentId);
    *(_QWORD *)(*(v3 - 2) + 256LL) = v53;
    v61 = *(v3 - 2);
    v62 = v61;
    if ( *(_QWORD *)(v61 + 256) )
    {
      v54 = 0;
    }
    else
    {
      if ( dword_1C021A774 )
      {
        if ( !TcpipTraceFiltersExist || (LOBYTE(v53) = *((_BYTE *)v3 + 110), (v53 & 0x80u) != 0LL) )
        {
          v124 = 0LL;
          v62 = v61;
          if ( (byte_1C0221741 & 8) != 0 )
          {
            v124 = (unsigned __int64)v2;
            SOCKADDR_SIZE(*(_WORD *)(v61 + 184));
            v64 = SOCKADDR_SIZE(*v63);
            LOBYTE(v53) = McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
                            (unsigned int)&v124,
                            v64,
                            v67,
                            v65,
                            v66,
                            0,
                            0,
                            v60,
                            (char)v2,
                            0);
            v62 = *(v3 - 2);
          }
        }
      }
      v54 = -1073741564;
    }
    *(_QWORD *)(v62 + 240) = 0LL;
    if ( v54 < 0 )
    {
LABEL_52:
      if ( v54 == 259 )
        goto LABEL_54;
      goto LABEL_53;
    }
LABEL_12:
    v16 = *(v3 - 2);
    v17 = *(v3 - 86);
    v116 = 0LL;
    v118 = 0;
    v18 = *(int **)(v16 + 256);
    v19 = *(_QWORD *)(v17 + 48);
    v20 = *(_QWORD **)(v17 + 40);
    v115 = v20;
    v21 = *v18;
    v117 = *v18;
    v22 = *(__int64 (__fastcall **)(__int64))(v19 + 216);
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
          goto LABEL_21;
        }
      }
      v27 = 0LL;
LABEL_21:
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 19856));
      KeLowerIrql(v24);
      if ( v27 )
      {
        v28 = 9LL * *(unsigned __int16 *)(v20[5] + 4LL);
        if ( v116 )
        {
          _InterlockedExchangeAdd(
            (volatile signed __int32 *)(*v20 + 72LL * *(unsigned __int16 *)(v20[5] + 4LL) + 556),
            2u);
LABEL_27:
          v2 = (_QWORD *)v114;
LABEL_28:
          v31 = v116;
          goto LABEL_29;
        }
        v29 = *v20;
        while ( 1 )
        {
          v30 = *(_DWORD *)(v29 + 8 * v28 + 556);
          if ( (v30 & 1) != 0 )
            break;
          if ( v30 == _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 8 * v28 + 556), v30 + 2, v30) )
          {
            v116 = v27;
            goto LABEL_27;
          }
        }
        IppDereferenceCompartment((PVOID)v27);
      }
      v2 = (_QWORD *)v114;
    }
    else if ( (int)v22((__int64)&v115) >= 0 )
    {
      goto LABEL_28;
    }
    v31 = 0LL;
LABEL_29:
    v3[52] = v31;
    if ( !v31 )
    {
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)v3 + 110) < 0) )
      {
        v125 = 0LL;
        if ( (byte_1C0221741 & 8) != 0 )
        {
          v69 = *(v3 - 2);
          v125 = (unsigned __int64)v2;
          SOCKADDR_SIZE(*(_WORD *)(v69 + 184));
          v71 = SOCKADDR_SIZE(*v70);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (unsigned int)&v125,
            v71,
            v75,
            v73,
            v74,
            0,
            0,
            *v72,
            (char)v2,
            0);
        }
      }
      goto LABEL_53;
    }
    v32 = *(v3 - 2);
    v33 = *(_QWORD *)(v32 + 72);
    if ( v33 )
    {
      v35 = *(_QWORD *)(v33 + 80);
      goto LABEL_34;
    }
    v34 = *(_QWORD *)(v32 + 64);
    if ( !v34 )
    {
      v35 = 0LL;
      goto LABEL_34;
    }
    if ( *(_BYTE *)(v32 + 80) != 1 )
    {
      v3[26] = *(_QWORD *)(v34 + 72);
      *(_QWORD *)(*(_QWORD *)(v32 + 64) + 72LL) = 0LL;
LABEL_39:
      v40 = *(v3 - 2);
      v41 = *(_QWORD *)(v40 + 72);
      if ( v41 )
      {
        if ( (*(_DWORD *)(v41 + 28) & 8) != 0 )
        {
          v105 = 20LL;
          if ( *(_WORD *)(v40 + 184) != 23 )
            v105 = 16LL;
          v106 = *(_WORD *)(v40 + 186);
          *(_DWORD *)(v40 + 188) = *(_DWORD *)(v105 + v40 + 184);
          *(_WORD *)(v40 + 184) = 2;
          *(_WORD *)(v40 + 186) = v106;
          *(_QWORD *)(v40 + 192) = 0LL;
        }
        v107 = *(v3 - 2);
        v108 = *(_QWORD *)(v107 + 72);
        v46 = *(_QWORD *)(v108 + 96);
        if ( v46 )
        {
          v55 = v107 + 156;
          v56 = *(_WORD *)(v108 + 114);
          v57 = *(_WORD *)(v108 + 112);
          goto LABEL_62;
        }
        v109 = *(_WORD *)(v108 + 112);
        if ( !v109 )
          v109 = *(_WORD *)(v107 + 184);
        *(_WORD *)(v107 + 156) = v109;
        v48 = *(v3 - 2);
        v49 = *(_WORD *)(*(_QWORD *)(v48 + 72) + 114LL);
LABEL_47:
        *(_WORD *)(v48 + 158) = v49;
      }
      else
      {
        v42 = *(_QWORD *)(v40 + 64);
        if ( v42 )
        {
          v43 = *(_DWORD *)(v42 + 12);
          if ( (v43 & 1) != 0 )
          {
            if ( (v43 & 8) != 0 )
            {
              v103 = 20LL;
              if ( *(_WORD *)(v40 + 184) != 23 )
                v103 = 16LL;
              v104 = *(_WORD *)(v40 + 186);
              *(_DWORD *)(v40 + 188) = *(_DWORD *)(v103 + v40 + 184);
              *(_WORD *)(v40 + 184) = 2;
              *(_WORD *)(v40 + 186) = v104;
              *(_QWORD *)(v40 + 192) = 0LL;
            }
            v44 = *(v3 - 2);
            v45 = *(_QWORD *)(v44 + 64);
            v46 = *(_QWORD *)(v45 + 88);
            if ( !v46 )
            {
              v47 = *(_WORD *)(v45 + 104);
              if ( !v47 )
                v47 = *(_WORD *)(v44 + 184);
              *(_WORD *)(v44 + 156) = v47;
              v48 = *(v3 - 2);
              v49 = *(_WORD *)(*(_QWORD *)(v48 + 64) + 106LL);
              goto LABEL_47;
            }
            v55 = v44 + 156;
            v56 = *(_WORD *)(v45 + 106);
            v57 = *(_WORD *)(v45 + 104);
LABEL_62:
            INETADDR_SETSOCKADDR(v57, v55, **(__int128 ***)(v46 + 16), *(_DWORD *)(*(_QWORD *)(v46 + 16) + 8LL), v56);
          }
        }
      }
      v50 = *(v3 - 2);
      v51 = *(_OWORD *)(v50 + 156);
      if ( *(_WORD *)(v50 + 156) == 2 )
      {
        *(_OWORD *)(v50 + 128) = v51;
      }
      else
      {
        *(_OWORD *)(v50 + 128) = v51;
        *(_QWORD *)(v50 + 144) = *(_QWORD *)(v50 + 172);
        *(_DWORD *)(v50 + 152) = *(_DWORD *)(v50 + 180);
      }
      v52 = (KSPIN_LOCK *)v3[26];
      LODWORD(v53) = AleInspectConnectRequest(
                       v52,
                       v114,
                       6,
                       0LL,
                       (void *)(*(v3 - 2) + 156LL),
                       (void *)(*(v3 - 2) + 184LL),
                       *(v3 - 2) + 216LL,
                       *(v3 - 2) + 224LL,
                       0LL);
      v54 = v53;
      if ( dword_1C021A774 )
      {
        v128 = 0LL;
        if ( (byte_1C022174C & 4) != 0 )
        {
          LODWORD(Srca) = v53;
          v128 = (unsigned __int64)v114;
          LOBYTE(v53) = McTemplateK0ppqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&INET_INSPECT,
                          (unsigned int)&v128,
                          v114,
                          (char)v52,
                          15,
                          (int)v53 >= 0,
                          Srca);
        }
      }
      if ( v54 >= 0 )
        goto LABEL_52;
      v97 = KfRaiseIrql(2u);
      SOCKADDR_SIZE(*(_WORD *)(*(v3 - 2) + 184LL));
      LOBYTE(v99) = SOCKADDR_SIZE(*v98);
      TcpRecentFailureTrace(v99, v102, v100, v101, v3[19]);
      v96 = v97;
      goto LABEL_112;
    }
    v35 = *(_QWORD *)(v34 + 72);
LABEL_34:
    v36 = (PKSPIN_LOCK *)(v3 + 26);
    v37 = *(_WORD *)(*(v3 - 86) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(v35, v37, 1, 6, v3[19], *(struct _KTHREAD **)(v32 + 88), 0LL, 0LL, v3 + 26);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v35, *v36, v37, 6LL);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v36, v39);
        WfpAleEndpointTeardownHandler(*v36);
        *v36 = 0LL;
      }
    }
    if ( dword_1C021A774 )
    {
      v126 = 0LL;
      if ( (byte_1C022174C & 4) != 0 )
      {
        LODWORD(Src) = Endpoint;
        v126 = (unsigned __int64)v114;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v126,
          v114,
          (_BYTE)v3 - 48,
          16,
          Endpoint >= 0,
          Src);
      }
    }
    if ( Endpoint >= 0 )
      goto LABEL_39;
    v76 = KfRaiseIrql(2u);
    v77 = *(v3 - 2);
    v113 = v76;
    v78 = *(_QWORD *)(v77 + 72);
    if ( v78 )
    {
      v79 = *(_DWORD *)(v78 + 28);
      v80 = *(unsigned __int16 *)(v78 + 114);
      v81 = *(_QWORD *)(v78 + 96);
      v82 = *(_QWORD *)(v78 + 40);
      v77 = v79 >> 3;
      LOBYTE(v77) = v77 & 1;
    }
    else
    {
      v83 = *(_QWORD *)(v77 + 64);
      if ( !v83 || (v84 = *(_DWORD *)(v83 + 12), (v84 & 1) == 0) )
      {
        v85 = (ADDRESS_FAMILY *)(v77 + 156);
        goto LABEL_105;
      }
      v80 = *(unsigned __int16 *)(v83 + 106);
      v81 = *(_QWORD *)(v83 + 88);
      v82 = *(_QWORD *)(v83 + 24);
      LOBYTE(v77) = (v84 & 8) != 0;
    }
    v85 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v82, v77, v81, v80);
LABEL_105:
    v86 = (ADDRESS_FAMILY *)(*(v3 - 2) + 184LL);
    v87 = SOCKADDR_SIZE(*v86);
    v88 = SOCKADDR_SIZE(*v85);
    v89 = v3[19];
    LOBYTE(v90) = v87;
    v91 = v88;
    LOBYTE(v89) = v88;
    TcpRecentFailureTrace(v89, v85, v90, v86, v3[19]);
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)v3 + 110) < 0) )
    {
      v127 = 0LL;
      if ( (byte_1C0221741 & 8) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[19]);
        v93 = v3[19];
        v94 = ProcessId;
        v127 = (unsigned __int64)v114;
        ProcessStartKey = PsGetProcessStartKey(v93);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT_V1,
          (unsigned int)&v127,
          v91,
          (__int64)v85,
          v87,
          (__int64)v86,
          Endpoint,
          v94,
          0,
          v114,
          ProcessStartKey);
      }
    }
    v96 = v113;
LABEL_112:
    KeLowerIrql(v96);
LABEL_53:
    LOBYTE(v53) = TcpCreateAndConnectTcbInspectConnectRequestComplete(
                    v114,
                    *(v3 - 2) + 184LL,
                    *(_QWORD *)(*(v3 - 2) + 216LL));
LABEL_54:
    a1 = v119;
  }
  while ( v119 );
  return v53;
}
