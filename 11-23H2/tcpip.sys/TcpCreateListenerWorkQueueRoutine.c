/*
 * XREFs of TcpCreateListenerWorkQueueRoutine
 * Callers:
 *     TcpCreateListener
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     InetAcquirePort
 *     InetAcquirePortFromReservation
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetInspectCreateEndpoint
 *     InetReferenceLocalAddressAf
 *     InetReplacePortEndpoint
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetTraceFailDataCore
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCreateListenerInspectComplete
 *     TcpRecentFailureTrace
 *     WfpAleAuthorizeListen
 */

_QWORD *__fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // r12
  __int64 *v10; // rbx
  __int64 *v11; // r8
  __int64 v12; // rdx
  PEPROCESS *v13; // r13
  _KPROCESS **v14; // rdi
  _KPROCESS **v15; // r10
  struct _KTHREAD **v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int16 *v23; // rbx
  __int64 v24; // r10
  int v25; // edx
  __int64 v26; // rax
  __int64 *v27; // r12
  __int64 *CompartmentContext; // rax
  __int64 v29; // r9
  __int64 v30; // rax
  int Endpoint; // r14d
  __int64 v32; // rbx
  __int64 v33; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v35; // rcx
  int v36; // edi
  __int64 v37; // rax
  int **v38; // r8
  unsigned int ProcessId; // eax
  _KPROCESS *v40; // rcx
  unsigned int v41; // ebx
  ULONGLONG ProcessStartKey; // rax
  KIRQL v43; // bl
  unsigned int v44; // eax
  _KPROCESS *v45; // rcx
  unsigned int v46; // ebx
  __int64 v47; // rax
  __int64 v48; // r8
  int *v49; // r8
  __int64 v50; // rdx
  char v51; // r9
  unsigned int v52; // eax
  __int64 v53; // rdx
  unsigned int v54; // edi
  int v55; // ebx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int16 v61; // cx
  __int64 v62; // rax
  __int64 v63; // rdx
  int v64; // eax
  int v65; // edx
  __int64 v66; // rax
  int v67; // edx
  int v68; // edx
  __int16 v69; // cx
  int v70; // edx
  int v71; // edi
  int v72; // edx
  __int64 *v73; // rax
  int v74; // eax
  PERESOURCE *v75; // rax
  KIRQL v76; // r12
  ADDRESS_FAMILY v77; // cx
  __int64 *v78; // r10
  char v79; // dl
  int v80; // ebx
  char *v81; // rdi
  __int64 v82; // [rsp+28h] [rbp-89h]
  SOCKADDR_IN6 *v83; // [rsp+28h] [rbp-89h]
  __int64 v84; // [rsp+30h] [rbp-81h]
  __int16 v85[4]; // [rsp+38h] [rbp-79h]
  __int16 v86[4]; // [rsp+38h] [rbp-79h]
  __int64 v87; // [rsp+40h] [rbp-71h]
  __int64 v88; // [rsp+48h] [rbp-69h]
  char v89[8]; // [rsp+50h] [rbp-61h]
  char v90[8]; // [rsp+58h] [rbp-59h]
  _BYTE v91[4]; // [rsp+68h] [rbp-49h] BYREF
  __int16 v92; // [rsp+6Ch] [rbp-45h] BYREF
  __int64 *v93; // [rsp+70h] [rbp-41h]
  __int64 *v94; // [rsp+78h] [rbp-39h] BYREF
  __int64 *v95; // [rsp+80h] [rbp-31h]
  _KPROCESS **v96; // [rsp+88h] [rbp-29h]
  __int64 v97; // [rsp+90h] [rbp-21h]
  PVOID *v98; // [rsp+98h] [rbp-19h]
  int **v99; // [rsp+A0h] [rbp-11h]
  PEPROCESS *v100; // [rsp+A8h] [rbp-9h]
  __int64 *v101; // [rsp+B0h] [rbp-1h]
  __int64 *v102; // [rsp+B8h] [rbp+7h]
  __int64 *v103; // [rsp+C0h] [rbp+Fh]
  _QWORD *v104; // [rsp+C8h] [rbp+17h]
  unsigned __int128 v105; // [rsp+D0h] [rbp+1Fh] BYREF

  result = a1;
  do
  {
    v2 = result;
    v3 = *(result - 11);
    v4 = (__int64)(result - 18);
    v104 = (_QWORD *)*result;
    if ( v3 )
    {
      ObReferenceSecurityDescriptor(v3, 1LL);
    }
    v5 = v2[3];
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 80);
      v7 = *(v2 - 13);
      v102 = v2 - 7;
      *v102 = v6;
      v101 = v2 - 13;
      InetReferenceCompartmentAf(v7, v6);
      v8 = v2[3];
      v99 = (int **)(v2 - 7);
      v9 = v2 - 13;
      v10 = v2 - 13;
      v95 = v2 + 5;
      v93 = v2 - 13;
      v11 = v2 - 13;
      v12 = *(_QWORD *)(v8 + 240);
      v96 = (_KPROCESS **)(v2 - 12);
      v13 = (PEPROCESS *)(v2 - 12);
      v100 = (PEPROCESS *)(v2 - 12);
      v14 = (_KPROCESS **)(v2 - 12);
      v15 = (_KPROCESS **)(v2 - 12);
      v97 = v12;
      v16 = (struct _KTHREAD **)(v2 + 5);
      v98 = (PVOID *)(v2 + 5);
      v103 = v2 - 13;
      v94 = v2 - 13;
    }
    else
    {
      v33 = v2[5];
      v98 = (PVOID *)(v2 + 5);
      if ( v33 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v33);
        v13 = (PEPROCESS *)(v2 - 12);
      }
      else
      {
        v13 = (PEPROCESS *)(v2 - 12);
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(v2 - 12));
      }
      v10 = v2 - 13;
      v35 = *(v2 - 13);
      v36 = ThreadObjectCompartmentId;
      v93 = v2 - 13;
      v37 = InetFindAndReferenceCompartmentAf(v35, ThreadObjectCompartmentId);
      v38 = (int **)(v2 - 7);
      v99 = v38;
      *v38 = (int *)v37;
      if ( v37 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C021B774 )
        {
          v105 = 0LL;
          if ( (unk_1C0222704 & 0x40) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*v13);
            v40 = *v13;
            v41 = ProcessId;
            v105 = (unsigned __int64)v4;
            ProcessStartKey = PsGetProcessStartKey(v40);
            *(_DWORD *)v89 = *(unsigned __int16 *)(*v93 + 24);
            LODWORD(v88) = v36;
            LODWORD(v87) = v41;
            *(_DWORD *)v85 = -1073741564;
            LODWORD(v82) = 0;
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT_V1,
              (const GUID *)&v105,
              v4,
              v82,
              0LL,
              *(_QWORD *)v85,
              v87,
              v88,
              *(_QWORD *)v89,
              ProcessStartKey);
            v38 = v99;
            v10 = v93;
          }
        }
      }
      v16 = (struct _KTHREAD **)v98;
      v14 = v13;
      v95 = v2 + 5;
      v9 = v10;
      v102 = (__int64 *)v38;
      v11 = v10;
      v101 = v10;
      v15 = v13;
      v96 = v13;
      v100 = v13;
      v103 = v10;
      v94 = v10;
      v97 = 0LL;
      if ( Endpoint < 0 )
      {
        goto LABEL_21;
      }
    }
    v17 = v2[3];
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 72);
      *(v2 - 8) = v18;
      v2[22] = *(_QWORD *)(v18 + 600);
      *(_QWORD *)(v18 + 600) = v2 + 16;
      *(_QWORD *)(v18 + 352) = v4;
      *(_QWORD *)(v2[3] + 72LL) = 0LL;
      *((_BYTE *)v2 + 168) = 1;
    }
    else
    {
      Endpoint = InetInspectCreateEndpoint(
                   v4,
                   0LL,
                   *(_WORD *)(*v11 + 24),
                   1,
                   6,
                   *v15,
                   *v16,
                   (__int64)(v2 + 16),
                   v4,
                   v2 - 8);
      if ( Endpoint < 0 )
      {
        v43 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0, 0LL, 0, 0LL, *v14, Endpoint, 0, 8u);
        KeLowerIrql(v43);
        if ( dword_1C021B774 )
        {
          v105 = 0LL;
          if ( (unk_1C0222704 & 0x40) != 0 )
          {
            v44 = (unsigned int)PsGetProcessId(*v14);
            v45 = *v14;
            v46 = v44;
            v105 = (unsigned __int64)v4;
            *(_QWORD *)v90 = PsGetProcessStartKey(v45);
            *(_DWORD *)v89 = *(unsigned __int16 *)(*v94 + 24);
            LODWORD(v88) = 0;
            LODWORD(v87) = v46;
            *(_DWORD *)v85 = Endpoint;
            LODWORD(v82) = 0;
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1_V1,
              (const GUID *)&v105,
              v4,
              v82,
              0LL,
              *(_QWORD *)v85,
              v87,
              v88,
              *(_QWORD *)v89,
              *(_QWORD *)v90);
          }
        }
        goto LABEL_21;
      }
    }
    v19 = v2[3];
    if ( v19 && (*(_DWORD *)(v19 + 12) & 1) != 0 )
    {
      *((_WORD *)v2 - 16) = *(_WORD *)(v19 + 104);
      v20 = *(_QWORD *)(v19 + 96);
      *(v2 - 5) = v20;
      if ( v20 != *v10 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v20 + 16), 1);
      }
      v21 = *(_QWORD *)(v2[3] + 88LL);
      *(v2 - 6) = v21;
      if ( v21 )
      {
        InetReferenceLocalAddressAf(*(v2 - 5), v21);
      }
      v22 = v2[3];
      v23 = (__int16 *)v2 - 15;
      v24 = v97;
      v25 = *((_DWORD *)v2 - 29) ^ (*(_DWORD *)(v22 + 12) ^ *((_DWORD *)v2 - 29)) & 8;
      *((_DWORD *)v2 - 29) = v25;
      *((_WORD *)v2 - 15) = *(_WORD *)(v22 + 106);
      *((_DWORD *)v2 - 29) = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)(8 * *(_DWORD *)(v22 + 12))) & 0x20;
LABEL_15:
      v26 = v2[3];
      v27 = v101;
      if ( v26 && (*(_DWORD *)(v26 + 12) & 1) != 0 )
      {
        CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **v99);
        InetReplacePortEndpoint(*CompartmentContext, *v23, v2[3] + 112LL, (__int64)(v2 - 3), 2u);
        if ( dword_1C021B774 )
        {
          v105 = 0LL;
          if ( (unk_1C0222706 & 8) != 0 )
          {
            *(_QWORD *)v86 = v2[3];
            LODWORD(v84) = 0;
            LOWORD(v82) = __ROR2__(*v23, 8);
            v105 = (unsigned __int64)v4;
            McTemplateK0phqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_REPLACE_PORT,
              (const GUID *)&v105,
              v4,
              v82,
              v84,
              *(_QWORD *)v86);
          }
        }
        v30 = v2[3];
        Endpoint = 0;
        *((_BYTE *)v2 + 33) = 1;
        *(_DWORD *)(v30 + 12) &= ~1u;
        *((_DWORD *)v2 - 29) |= 1u;
      }
      else
      {
        v70 = (*((unsigned __int8 *)v2 + 122) >> 5) & 2 | 4;
        if ( (*((_BYTE *)v2 + 123) & 0x40) == 0 )
        {
          v70 = (*((unsigned __int8 *)v2 + 122) >> 5) & 2;
        }
        v71 = v70 | 0x20;
        if ( *((char *)v2 + 122) >= 0 )
        {
          v71 = v70;
        }
        v72 = **v99;
        if ( v24 )
        {
          v75 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v72);
          v74 = InetAcquirePortFromReservation(
                  *v75,
                  v97,
                  v71,
                  *v96,
                  *v95,
                  v23,
                  *((_WORD *)v2 - 16),
                  *(v2 - 6),
                  (__int64)(v2 - 3),
                  2);
        }
        else
        {
          v73 = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v72);
          v74 = InetAcquirePort(
                  *v73,
                  v71,
                  *(v2 - 8),
                  *v96,
                  *v95,
                  v23,
                  *((_WORD *)v2 - 16),
                  *(v2 - 6),
                  (__int64)(v2 - 3),
                  2,
                  0);
        }
        Endpoint = v74;
        if ( v74 < 0 )
        {
          if ( qword_1C0222400 )
          {
            InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v74);
          }
          if ( dword_1C021B774 )
          {
            v105 = 0LL;
            if ( (unk_1C0222704 & 0x40) != 0 )
            {
              v47 = *v27;
              v105 = (unsigned __int64)v4;
              *(_DWORD *)v89 = 0;
              LODWORD(v88) = 0;
              LODWORD(v87) = 0;
              *(_DWORD *)v85 = Endpoint;
              LODWORD(v82) = SOCKADDR_SIZE(*(_WORD *)(v47 + 24));
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_LISTENER_BIND_FAILED_PORT_V1,
                (const GUID *)&v105,
                v4,
                v82,
                v48,
                *(_QWORD *)v85,
                v87,
                v88,
                *(_QWORD *)v89,
                0LL);
            }
          }
        }
        else
        {
          if ( dword_1C021B774 )
          {
            v105 = 0LL;
            if ( (unk_1C0222706 & 8) != 0 )
            {
              LODWORD(v84) = 0;
              LOWORD(v82) = __ROR2__(*v23, 8);
              v105 = (unsigned __int64)v4;
              McTemplateK0phqp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_ACQUIRE_PORT,
                (const GUID *)&v105,
                v4,
                v82,
                v84,
                0LL);
            }
          }
          *((_DWORD *)v2 - 29) |= 1u;
        }
      }
      goto LABEL_21;
    }
    v49 = (int *)*v102;
    v50 = *v103;
    v51 = (*((_BYTE *)v2 + 122) & 2) != 0;
    v83 = (SOCKADDR_IN6 *)v2[7];
    v92 = 0;
    v91[0] = 0;
    *(_QWORD *)&v105 = 0LL;
    v94 = 0LL;
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (__int64)&TcpInetTransport,
                 v50,
                 v49,
                 v51,
                 v83,
                 &v92,
                 v91,
                 (__int64 *)&v94,
                 (__int64 *)&v105);
    if ( Endpoint >= 0 )
    {
      v57 = v105;
      if ( !(_QWORD)v105 || (unsigned int)(*(_DWORD *)(v105 + 24) - 3) > 1 )
      {
        v61 = v92;
        v62 = *v9;
        *((_WORD *)v2 - 16) = v92;
        if ( v61 != *(_WORD *)(v62 + 24) )
        {
          if ( v61 )
          {
            v63 = *(v2 - 8);
            v64 = *(_DWORD *)(v63 + 40);
            if ( (v64 == 6 || v64 == 17) && (*(_DWORD *)(v63 + 48) & 0x10) == 0 )
            {
              *(_WORD *)(v63 + 60) = v61;
            }
          }
        }
        v23 = (__int16 *)v2 - 15;
        v65 = v91[0];
        v24 = v97;
        *(v2 - 5) = v94;
        v66 = v2[7];
        v67 = (*((_DWORD *)v2 - 29) ^ (8 * v65)) & 8;
        *(v2 - 6) = v57;
        v68 = *((_DWORD *)v2 - 29) ^ v67;
        *((_DWORD *)v2 - 29) = v68;
        v69 = *(_WORD *)(v66 + 2);
        *((_WORD *)v2 - 15) = v69;
        v97 = v24;
        *((_DWORD *)v2 - 29) = v68 & 0xFFFFFFDF | (v69 != 0 ? 0x20 : 0);
        goto LABEL_15;
      }
      v58 = (__int64)v94;
      InetDereferenceLocalAddressAf((__int64)v94, v105);
      if ( v58 != *v9 )
      {
        InetDereferenceAf(v58, v59, v60);
      }
      Endpoint = -1073741305;
    }
    else if ( dword_1C021B774 )
    {
      v105 = 0LL;
      if ( (unk_1C0222704 & 0x40) != 0 )
      {
        v52 = (unsigned int)PsGetProcessId(*v100);
        v53 = *v9;
        v54 = v52;
        v105 = (unsigned __int64)v4;
        v55 = *(unsigned __int16 *)(v53 + 24);
        PsGetProcessStartKey(*v100);
        *(_DWORD *)v89 = v55;
        LODWORD(v88) = 0;
        LODWORD(v87) = v54;
        *(_DWORD *)v85 = Endpoint;
        LODWORD(v82) = SOCKADDR_SIZE(v55);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_BIND_FAILED_RESOLUTION_V1,
          (const GUID *)&v105,
          v4,
          v82,
          v2 + 7,
          *(_QWORD *)v85,
          v87,
          v88,
          *(_QWORD *)v89,
          v56);
      }
    }
LABEL_21:
    if ( *v98 )
    {
      ObfDereferenceObject(*v98);
    }
    if ( Endpoint < 0 )
    {
      goto LABEL_29;
    }
    v32 = *(v2 - 8);
    if ( !v32 )
    {
      goto LABEL_29;
    }
    Endpoint = WfpAleAuthorizeListen(*(v2 - 8), *(v2 - 6), *((_WORD *)v2 - 15), v29, v4);
    if ( dword_1C021B774 )
    {
      v105 = 0LL;
      if ( (unk_1C022270C & 4) != 0 )
      {
        LODWORD(v87) = Endpoint;
        v105 = (unsigned __int64)v4;
        *(_DWORD *)v85 = Endpoint >= 0;
        LODWORD(v84) = 10;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v105,
          v4,
          v32,
          v84,
          *(_QWORD *)v85,
          v87);
      }
    }
    if ( Endpoint < 0 )
    {
      v76 = KfRaiseIrql(2u);
      if ( (*((_DWORD *)v2 - 29) & 8) != 0 )
      {
        v77 = 23;
      }
      else
      {
        v77 = *(_WORD *)(*v93 + 24);
      }
      v80 = SOCKADDR_SIZE(v77);
      v81 = InetFormatLocalSockAddrAtDispatchLevel(*v78, (v79 & 8) != 0, *(v2 - 6), *((_WORD *)v2 - 15));
      TcpRecentFailureTrace(v80, v81, 0, 0LL, *v13, Endpoint, 0, 3u);
      if ( dword_1C021B774 )
      {
        v105 = 0LL;
        if ( (unk_1C0222704 & 0x40) != 0 )
        {
          *(_DWORD *)v89 = 0;
          LODWORD(v88) = 0;
          LODWORD(v87) = 0;
          *(_DWORD *)v85 = Endpoint;
          LODWORD(v82) = v80;
          v105 = (unsigned __int64)v4;
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2_V1,
            (const GUID *)&v105,
            v4,
            v82,
            v81,
            *(_QWORD *)v85,
            v87,
            v88,
            *(_QWORD *)v89,
            0LL);
        }
      }
      KeLowerIrql(v76);
    }
    else
    {
LABEL_29:
      if ( Endpoint == 259 )
      {
        goto LABEL_31;
      }
    }
    TcpCreateListenerInspectComplete(v4, Endpoint);
LABEL_31:
    result = v104;
  }
  while ( v104 );
  return result;
}
