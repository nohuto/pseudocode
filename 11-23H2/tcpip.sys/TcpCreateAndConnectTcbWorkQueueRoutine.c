/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine
 * Callers:
 *     TcpCreateAndConnectTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 *     AleInspectConnectRequest
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     RoReferenceEx
 *     SOCKADDR_SIZE
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpRecentFailureTrace
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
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
  __int64 *v36; // rbx
  __int16 v37; // r15
  int Endpoint; // esi
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int16 v46; // dx
  __int64 v47; // rdx
  __int16 v48; // cx
  __int64 v49; // rcx
  __int128 v50; // xmm0
  unsigned int *v51; // rbx
  sockaddr *v52; // rdx
  USHORT port; // ax
  ADDRESS_FAMILY v54; // cx
  __int64 v55; // rcx
  int ThreadObjectCompartmentId; // eax
  char v57; // bl
  __int64 v58; // rcx
  __int64 v59; // rdx
  ADDRESS_FAMILY *v60; // r10
  UCHAR v61; // al
  int v62; // edx
  __int64 v63; // r8
  __int64 v64; // r10
  void *v65; // r8
  __int64 v66; // rax
  ADDRESS_FAMILY *v67; // r11
  UCHAR v68; // al
  _DWORD *v69; // rdx
  int v70; // r8d
  __int64 v71; // r10
  __int64 v72; // r11
  KIRQL v73; // al
  __int64 v74; // rdx
  __int64 v75; // rcx
  int v76; // edx
  USHORT v77; // r9
  __int64 v78; // r8
  __int64 v79; // rcx
  char v80; // dl
  __int64 v81; // rcx
  int v82; // eax
  char *v83; // r14
  ADDRESS_FAMILY *v84; // r15
  int v85; // r12d
  UCHAR v86; // al
  int v87; // r13d
  unsigned __int8 ProcessId; // al
  _KPROCESS *v89; // rcx
  char v90; // bl
  KIRQL v91; // cl
  KIRQL v92; // bl
  ADDRESS_FAMILY *v93; // r10
  UCHAR v94; // al
  unsigned __int8 v95; // r8
  const void *v96; // r9
  const void *v97; // r10
  __int64 v98; // rax
  __int16 v99; // cx
  __int64 v100; // rax
  __int16 v101; // cx
  __int64 v102; // rax
  __int64 v103; // rcx
  __int16 v104; // dx
  __int64 v105; // [rsp+30h] [rbp-D8h]
  __int64 v106; // [rsp+30h] [rbp-D8h]
  __int64 v107; // [rsp+38h] [rbp-D0h]
  __int64 v108; // [rsp+38h] [rbp-D0h]
  void *Src; // [rsp+40h] [rbp-C8h]
  void *Srca; // [rsp+40h] [rbp-C8h]
  char ProcessStartKey; // [rsp+60h] [rbp-A8h]
  KIRQL v112; // [rsp+68h] [rbp-A0h]
  _QWORD *v113; // [rsp+70h] [rbp-98h]
  _QWORD *v114; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v115; // [rsp+88h] [rbp-80h]
  int v116; // [rsp+90h] [rbp-78h]
  int v117; // [rsp+94h] [rbp-74h]
  _QWORD *v118; // [rsp+98h] [rbp-70h]
  __int64 *v119; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v120; // [rsp+A8h] [rbp-60h]
  __int64 v121; // [rsp+B0h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int128 v123; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int128 v124; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int128 v125; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int128 v126; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int128 v127; // [rsp+110h] [rbp+8h] BYREF

  do
  {
    v1 = a1;
    v2 = a1 - 88;
    v3 = a1;
    v113 = a1 - 88;
    v118 = (_QWORD *)*a1;
    v4 = a1[20];
    *v1 = 0LL;
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
    }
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
      v121 = 0LL;
      *(_QWORD *)(v8 + 256) = *(_QWORD *)(*(_QWORD *)(v8 + 64) + 80LL);
      v9 = *(v3 - 2);
      v10 = *(_QWORD *)(v9 + 264);
      v11 = *(_QWORD *)(v9 + 256);
      v120 = v11;
      v12 = *(_QWORD *)(v10 + 48);
      v13 = *(__int64 **)(v10 + 40);
      v119 = v13;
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
          if ( v120 )
          {
            _InterlockedExchangeAdd((volatile signed __int32 *)(*v13 + 72 * v15 + 556), 2u);
          }
          else if ( !RoReferenceEx((volatile signed __int32 *)(*v13 + 72 * v15 + 556)) )
          {
            IppDereferenceCompartment(v65);
          }
        }
      }
      else
      {
        ((void (__fastcall *)(__int64 **, __int64, __int64, __int64 (__fastcall *)(__int64)))v14)(
          &v119,
          v8,
          v11,
          IpNlpReferenceCompartment);
      }
      *(_QWORD *)(*(v3 - 2) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(v3 - 2) + 64LL) + 240LL);
      goto LABEL_12;
    }
    v55 = v5[11];
    if ( v55 )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v55);
    }
    else
    {
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v3[19]);
    }
    v57 = ThreadObjectCompartmentId;
    *(_QWORD *)(*(v3 - 2) + 264LL) = *(v3 - 86);
    *(_QWORD *)(*(v3 - 2) + 256LL) = InetFindAndReferenceCompartmentAf(
                                       *(_QWORD *)(*(v3 - 2) + 264LL),
                                       ThreadObjectCompartmentId);
    v58 = *(v3 - 2);
    v59 = v58;
    if ( *(_QWORD *)(v58 + 256) )
    {
      Endpoint = 0;
    }
    else
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v3 + 110) < 0) )
      {
        v123 = 0LL;
        v59 = v58;
        if ( (unk_1C0222701 & 8) != 0 )
        {
          v123 = (unsigned __int64)v2;
          SOCKADDR_SIZE(*(_WORD *)(v58 + 184));
          v61 = SOCKADDR_SIZE(*v60);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (const GUID *)&v123,
            v61,
            v64,
            v62,
            v63,
            0,
            0,
            v57,
            (char)v2,
            0);
          v59 = *(v3 - 2);
        }
      }
      Endpoint = -1073741564;
    }
    *(_QWORD *)(v59 + 240) = 0LL;
    if ( Endpoint < 0 )
    {
LABEL_52:
      if ( Endpoint == 259 )
      {
        goto LABEL_54;
      }
      goto LABEL_53;
    }
LABEL_12:
    v16 = *(v3 - 2);
    v17 = *(v3 - 86);
    v115 = 0LL;
    v117 = 0;
    v18 = *(int **)(v16 + 256);
    v19 = *(_QWORD *)(v17 + 48);
    v20 = *(_QWORD **)(v17 + 40);
    v114 = v20;
    v21 = *v18;
    v116 = *v18;
    v22 = *(__int64 (__fastcall **)(__int64))(v19 + 216);
    if ( v22 == IpNlpReferenceCompartment )
    {
      v23 = *v20;
      if ( !v21 )
      {
        v21 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      }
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
        if ( v115 )
        {
          _InterlockedExchangeAdd(
            (volatile signed __int32 *)(*v20 + 72LL * *(unsigned __int16 *)(v20[5] + 4LL) + 556),
            2u);
LABEL_27:
          v2 = v113;
LABEL_28:
          v31 = v115;
          goto LABEL_29;
        }
        v29 = *v20;
        while ( 1 )
        {
          v30 = *(_DWORD *)(v29 + 8 * v28 + 556);
          if ( (v30 & 1) != 0 )
          {
            break;
          }
          if ( v30 == _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 8 * v28 + 556), v30 + 2, v30) )
          {
            v115 = v27;
            goto LABEL_27;
          }
        }
        IppDereferenceCompartment((PVOID)v27);
      }
      v2 = v113;
    }
    else if ( (int)v22((__int64)&v114) >= 0 )
    {
      goto LABEL_28;
    }
    v31 = 0LL;
LABEL_29:
    v3[52] = v31;
    if ( !v31 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v3 + 110) < 0) )
      {
        v124 = 0LL;
        if ( (unk_1C0222701 & 8) != 0 )
        {
          v66 = *(v3 - 2);
          v124 = (unsigned __int64)v2;
          SOCKADDR_SIZE(*(_WORD *)(v66 + 184));
          v68 = SOCKADDR_SIZE(*v67);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (const GUID *)&v124,
            v68,
            v72,
            v70,
            v71,
            0,
            0,
            *v69,
            (char)v2,
            0);
        }
      }
      Endpoint = -1073741564;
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
      v39 = *(v3 - 2);
      v40 = *(_QWORD *)(v39 + 72);
      if ( v40 )
      {
        if ( (*(_DWORD *)(v40 + 28) & 8) != 0 )
        {
          v100 = 20LL;
          if ( *(_WORD *)(v39 + 184) != 23 )
          {
            v100 = 16LL;
          }
          v101 = *(_WORD *)(v39 + 186);
          *(_DWORD *)(v39 + 188) = *(_DWORD *)(v100 + v39 + 184);
          *(_WORD *)(v39 + 184) = 2;
          *(_WORD *)(v39 + 186) = v101;
          *(_QWORD *)(v39 + 192) = 0LL;
        }
        v102 = *(v3 - 2);
        v103 = *(_QWORD *)(v102 + 72);
        v45 = *(_QWORD *)(v103 + 96);
        if ( v45 )
        {
          v52 = (sockaddr *)(v102 + 156);
          port = *(_WORD *)(v103 + 114);
          v54 = *(_WORD *)(v103 + 112);
          goto LABEL_62;
        }
        v104 = *(_WORD *)(v103 + 112);
        if ( !v104 )
        {
          v104 = *(_WORD *)(v102 + 184);
        }
        *(_WORD *)(v102 + 156) = v104;
        v47 = *(v3 - 2);
        v48 = *(_WORD *)(*(_QWORD *)(v47 + 72) + 114LL);
LABEL_47:
        *(_WORD *)(v47 + 158) = v48;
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
              v98 = 20LL;
              if ( *(_WORD *)(v39 + 184) != 23 )
              {
                v98 = 16LL;
              }
              v99 = *(_WORD *)(v39 + 186);
              *(_DWORD *)(v39 + 188) = *(_DWORD *)(v98 + v39 + 184);
              *(_WORD *)(v39 + 184) = 2;
              *(_WORD *)(v39 + 186) = v99;
              *(_QWORD *)(v39 + 192) = 0LL;
            }
            v43 = *(v3 - 2);
            v44 = *(_QWORD *)(v43 + 64);
            v45 = *(_QWORD *)(v44 + 88);
            if ( !v45 )
            {
              v46 = *(_WORD *)(v44 + 104);
              if ( !v46 )
              {
                v46 = *(_WORD *)(v43 + 184);
              }
              *(_WORD *)(v43 + 156) = v46;
              v47 = *(v3 - 2);
              v48 = *(_WORD *)(*(_QWORD *)(v47 + 64) + 106LL);
              goto LABEL_47;
            }
            v52 = (sockaddr *)(v43 + 156);
            port = *(_WORD *)(v44 + 106);
            v54 = *(_WORD *)(v44 + 104);
LABEL_62:
            INETADDR_SETSOCKADDR(
              v54,
              v52,
              **(const void ***)(v45 + 16),
              *(SCOPE_ID *)(*(_QWORD *)(v45 + 16) + 8LL),
              port);
          }
        }
      }
      v49 = *(v3 - 2);
      v50 = *(_OWORD *)(v49 + 156);
      if ( *(_WORD *)(v49 + 156) == 2 )
      {
        *(_OWORD *)(v49 + 128) = v50;
      }
      else
      {
        *(_OWORD *)(v49 + 128) = v50;
        *(_QWORD *)(v49 + 144) = *(_QWORD *)(v49 + 172);
        *(_DWORD *)(v49 + 152) = *(_DWORD *)(v49 + 180);
      }
      v51 = (unsigned int *)v3[26];
      Endpoint = AleInspectConnectRequest(
                   v51,
                   0LL,
                   0LL,
                   (__int64)TcpCreateAndConnectTcbInspectConnectRequestComplete,
                   (__int64)v113,
                   6,
                   0LL,
                   (SOCKADDR *)(*(v3 - 2) + 156LL),
                   (char *)(*(v3 - 2) + 184LL),
                   (_QWORD *)(*(v3 - 2) + 216LL),
                   (_BYTE *)(*(v3 - 2) + 224LL),
                   0LL);
      if ( dword_1C021B774 )
      {
        v127 = 0LL;
        if ( (unk_1C022270C & 4) != 0 )
        {
          LODWORD(Srca) = Endpoint;
          v127 = (unsigned __int64)v113;
          LODWORD(v108) = Endpoint >= 0;
          LODWORD(v106) = 15;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v127,
            v113,
            v51,
            v106,
            v108,
            Srca);
        }
      }
      if ( Endpoint >= 0 )
      {
        goto LABEL_52;
      }
      v92 = KfRaiseIrql(2u);
      SOCKADDR_SIZE(*(_WORD *)(*(v3 - 2) + 184LL));
      v94 = SOCKADDR_SIZE(*v93);
      TcpRecentFailureTrace(v94, v97, v95, v96, (_KPROCESS *)v3[19], Endpoint, 0, 0xAu);
      v91 = v92;
      goto LABEL_112;
    }
    v35 = *(_QWORD *)(v34 + 72);
LABEL_34:
    v36 = v3 + 26;
    v37 = *(_WORD *)(*(v3 - 86) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 v35,
                 v37,
                 1,
                 6,
                 (_KPROCESS *)v3[19],
                 *(struct _KTHREAD **)(v32 + 88),
                 0LL,
                 0LL,
                 v3 + 26);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v35, *v36, v37, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v36);
        WfpAleEndpointTeardownHandler((_DWORD *)*v36);
        *v36 = 0LL;
      }
    }
    if ( dword_1C021B774 )
    {
      v125 = 0LL;
      if ( (unk_1C022270C & 4) != 0 )
      {
        LODWORD(Src) = Endpoint;
        v125 = (unsigned __int64)v113;
        LODWORD(v107) = Endpoint >= 0;
        LODWORD(v105) = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v125,
          v113,
          v3 + 26,
          v105,
          v107,
          Src);
      }
    }
    if ( Endpoint >= 0 )
    {
      goto LABEL_39;
    }
    v73 = KfRaiseIrql(2u);
    v74 = *(v3 - 2);
    v112 = v73;
    v75 = *(_QWORD *)(v74 + 72);
    if ( v75 )
    {
      v76 = *(_DWORD *)(v75 + 28);
      v77 = *(_WORD *)(v75 + 114);
      v78 = *(_QWORD *)(v75 + 96);
      v79 = *(_QWORD *)(v75 + 40);
      v80 = (v76 & 8) != 0;
    }
    else
    {
      v81 = *(_QWORD *)(v74 + 64);
      if ( !v81 || (v82 = *(_DWORD *)(v81 + 12), (v82 & 1) == 0) )
      {
        v83 = (char *)(v74 + 156);
        goto LABEL_105;
      }
      v77 = *(_WORD *)(v81 + 106);
      v78 = *(_QWORD *)(v81 + 88);
      v79 = *(_QWORD *)(v81 + 24);
      v80 = (v82 & 8) != 0;
    }
    v83 = InetFormatLocalSockAddrAtDispatchLevel(v79, v80, v78, v77);
LABEL_105:
    v84 = (ADDRESS_FAMILY *)(*(v3 - 2) + 184LL);
    v85 = SOCKADDR_SIZE(*v84);
    v86 = SOCKADDR_SIZE(*(_WORD *)v83);
    v87 = v86;
    TcpRecentFailureTrace(v86, v83, v85, v84, (_KPROCESS *)v3[19], Endpoint, 0, 7u);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v3 + 110) < 0) )
    {
      v126 = 0LL;
      if ( (unk_1C0222701 & 8) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[19]);
        v89 = (_KPROCESS *)v3[19];
        v90 = ProcessId;
        v126 = (unsigned __int64)v113;
        ProcessStartKey = PsGetProcessStartKey(v89);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
          (const GUID *)&v126,
          v87,
          (__int64)v83,
          v85,
          (__int64)v84,
          Endpoint,
          v90,
          0,
          (char)v113,
          ProcessStartKey);
      }
    }
    v91 = v112;
LABEL_112:
    KeLowerIrql(v91);
LABEL_53:
    TcpCreateAndConnectTcbInspectConnectRequestComplete(
      (__int64)v113,
      Endpoint,
      *(_BYTE *)(*(v3 - 2) + 224LL),
      (__int128 *)(*(v3 - 2) + 156LL),
      (__int128 *)(*(v3 - 2) + 184LL),
      *(_QWORD *)(*(v3 - 2) + 216LL));
LABEL_54:
    a1 = v118;
  }
  while ( v118 );
}
