/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0
 * Callers:
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     _InetReferenceCompartmentAf @ 0x1C004AE8C (_InetReferenceCompartmentAf.c)
 *     InetReferenceLocalAddressAf @ 0x1C004AF70 (InetReferenceLocalAddressAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     WfpAleAuthorizeListen @ 0x1C00582B8 (WfpAleAuthorizeListen.c)
 *     InetReplacePortEndpoint @ 0x1C005851C (InetReplacePortEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0058A80 (TcpCreateListenerInspectComplete.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     InetInspectCreateEndpoint @ 0x1C00A0D70 (InetInspectCreateEndpoint.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00AC760 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00AC894 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePort @ 0x1C013E3B4 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C013E53C (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C014BE10 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x1C01D3940 (InetTraceFailDataCore.c)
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
  int v9; // r9d
  __int64 *v10; // r12
  __int64 *v11; // rbx
  __int64 *v12; // r8
  __int64 v13; // rdx
  PEPROCESS *v14; // r13
  PEPROCESS *v15; // rdi
  __int64 *v16; // r10
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 *v24; // rbx
  __int64 v25; // r10
  int v26; // edx
  __int64 v27; // rax
  __int64 *v28; // r12
  _QWORD *CompartmentContext; // rax
  __int64 v30; // rax
  int Endpoint; // r14d
  __int64 v32; // rbx
  __int64 v33; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  __int64 v35; // rcx
  char v36; // di
  __int64 v37; // rax
  __int64 *v38; // r8
  unsigned __int8 ProcessId; // al
  PEPROCESS v40; // rcx
  char v41; // bl
  char ProcessStartKey; // al
  KIRQL v43; // bl
  unsigned __int8 v44; // al
  PEPROCESS v45; // rcx
  char v46; // bl
  __int64 v47; // rax
  UCHAR v48; // al
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // rdx
  unsigned __int8 v52; // al
  __int64 v53; // rdx
  char v54; // di
  __int16 v55; // bx
  UCHAR v56; // al
  char v57; // dl
  __int64 v58; // r8
  __int64 v59; // rbx
  __int16 v60; // cx
  __int64 v61; // rax
  __int64 v62; // rdx
  int v63; // eax
  int v64; // edx
  __int64 v65; // rax
  int v66; // edx
  int v67; // edx
  __int16 v68; // cx
  __int64 v69; // rdx
  _QWORD *v70; // rax
  int v71; // eax
  PERESOURCE *v72; // rax
  KIRQL v73; // r12
  ADDRESS_FAMILY v74; // cx
  UCHAR v75; // al
  _QWORD *v76; // r10
  unsigned int v77; // edx
  __int64 v78; // rdx
  int v79; // ebx
  __int64 v80; // rax
  PEPROCESS v81; // rcx
  __int64 v82; // rdi
  __int64 v83; // [rsp+28h] [rbp-89h]
  char v84; // [rsp+28h] [rbp-89h]
  char v85; // [rsp+28h] [rbp-89h]
  __int16 v86[4]; // [rsp+38h] [rbp-79h]
  __int64 v87; // [rsp+40h] [rbp-71h]
  char v88; // [rsp+58h] [rbp-59h]
  char v89[4]; // [rsp+68h] [rbp-49h] BYREF
  __int16 v90; // [rsp+6Ch] [rbp-45h] BYREF
  __int64 *v91; // [rsp+70h] [rbp-41h]
  __int64 *v92; // [rsp+78h] [rbp-39h] BYREF
  __int64 *v93; // [rsp+80h] [rbp-31h]
  PEPROCESS *v94; // [rsp+88h] [rbp-29h]
  __int64 v95; // [rsp+90h] [rbp-21h]
  PVOID *v96; // [rsp+98h] [rbp-19h]
  __int64 *v97; // [rsp+A0h] [rbp-11h]
  PEPROCESS *v98; // [rsp+A8h] [rbp-9h]
  __int64 *v99; // [rsp+B0h] [rbp-1h]
  __int64 *v100; // [rsp+B8h] [rbp+7h]
  __int64 *v101; // [rsp+C0h] [rbp+Fh]
  _QWORD *v102; // [rsp+C8h] [rbp+17h]
  __int128 v103; // [rsp+D0h] [rbp+1Fh] BYREF

  result = a1;
  do
  {
    v2 = result;
    v3 = *(result - 11);
    v4 = (__int64)(result - 18);
    v102 = (_QWORD *)*result;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = v2[3];
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 80);
      v7 = *(v2 - 13);
      v100 = v2 - 7;
      *v100 = v6;
      v99 = v2 - 13;
      InetReferenceCompartmentAf(v7, v6);
      v8 = v2[3];
      v9 = (_DWORD)v2 + 40;
      v97 = v2 - 7;
      v10 = v2 - 13;
      v11 = v2 - 13;
      v93 = v2 + 5;
      v91 = v2 - 13;
      v12 = v2 - 13;
      v13 = *(_QWORD *)(v8 + 240);
      v94 = (PEPROCESS *)(v2 - 12);
      v14 = (PEPROCESS *)(v2 - 12);
      v98 = (PEPROCESS *)(v2 - 12);
      v15 = (PEPROCESS *)(v2 - 12);
      v16 = v2 - 12;
      v95 = v13;
      v17 = v2 + 5;
      v96 = (PVOID *)(v2 + 5);
      v101 = v2 - 13;
      v92 = v2 - 13;
    }
    else
    {
      v33 = v2[5];
      v96 = (PVOID *)(v2 + 5);
      if ( v33 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v33);
        v14 = (PEPROCESS *)(v2 - 12);
      }
      else
      {
        v14 = (PEPROCESS *)(v2 - 12);
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(v2 - 12));
      }
      v11 = v2 - 13;
      v35 = *(v2 - 13);
      v36 = ThreadObjectCompartmentId;
      v91 = v2 - 13;
      v37 = InetFindAndReferenceCompartmentAf(v35, ThreadObjectCompartmentId);
      v38 = v2 - 7;
      v97 = v38;
      *v38 = v37;
      if ( v37 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C021A774 )
        {
          v103 = 0LL;
          if ( (byte_1C0221744 & 0x40) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*v14);
            v40 = *v14;
            v41 = ProcessId;
            v103 = (unsigned __int64)v4;
            ProcessStartKey = PsGetProcessStartKey(v40);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT_V1,
              (unsigned int)&v103,
              v4,
              0,
              0LL,
              4,
              v41,
              v36,
              *(_WORD *)(*v91 + 24),
              ProcessStartKey);
            v38 = v97;
            v11 = v91;
          }
        }
      }
      v17 = (__int64 *)v96;
      v15 = v14;
      v93 = v2 + 5;
      v10 = v11;
      v100 = v38;
      v12 = v11;
      v99 = v11;
      v16 = (__int64 *)v14;
      v94 = v14;
      v98 = v14;
      v101 = v11;
      v92 = v11;
      v95 = 0LL;
      if ( Endpoint < 0 )
        goto LABEL_21;
    }
    v18 = v2[3];
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 72);
      *(v2 - 8) = v19;
      v2[22] = *(_QWORD *)(v19 + 600);
      *(_QWORD *)(v19 + 600) = v2 + 16;
      *(_QWORD *)(v19 + 352) = v4;
      *(_QWORD *)(v2[3] + 72LL) = 0LL;
      *((_BYTE *)v2 + 168) = 1;
    }
    else
    {
      Endpoint = InetInspectCreateEndpoint(
                   v4,
                   0,
                   *(unsigned __int16 *)(*v12 + 24),
                   1,
                   6,
                   *v16,
                   *v17,
                   (__int64)(v2 + 16),
                   v4,
                   (__int64)(v2 - 8));
      if ( Endpoint < 0 )
      {
        v43 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, *v15);
        KeLowerIrql(v43);
        if ( dword_1C021A774 )
        {
          v103 = 0LL;
          if ( (byte_1C0221744 & 0x40) != 0 )
          {
            v44 = (unsigned __int8)PsGetProcessId(*v15);
            v45 = *v15;
            v46 = v44;
            v103 = (unsigned __int64)v4;
            v88 = PsGetProcessStartKey(v45);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1_V1,
              (unsigned int)&v103,
              v4,
              0,
              0LL,
              Endpoint,
              v46,
              0,
              *(_WORD *)(*v92 + 24),
              v88);
          }
        }
        goto LABEL_21;
      }
    }
    v20 = v2[3];
    if ( v20 && (*(_DWORD *)(v20 + 12) & 1) != 0 )
    {
      *((_WORD *)v2 - 16) = *(_WORD *)(v20 + 104);
      v21 = *(_QWORD *)(v20 + 96);
      *(v2 - 5) = v21;
      if ( v21 != *v11 )
        CarAcquireCacheAwareReference(*(_QWORD *)(v21 + 16), 1);
      v22 = *(_QWORD *)(v2[3] + 88LL);
      *(v2 - 6) = v22;
      if ( v22 )
        InetReferenceLocalAddressAf(*(v2 - 5), v22);
      v23 = v2[3];
      v24 = (unsigned __int16 *)v2 - 15;
      v25 = v95;
      v26 = *((_DWORD *)v2 - 29) ^ (*(_DWORD *)(v23 + 12) ^ *((_DWORD *)v2 - 29)) & 8;
      *((_DWORD *)v2 - 29) = v26;
      *((_WORD *)v2 - 15) = *(_WORD *)(v23 + 106);
      *((_DWORD *)v2 - 29) = v26 ^ ((unsigned __int8)v26 ^ (unsigned __int8)(8 * *(_DWORD *)(v23 + 12))) & 0x20;
LABEL_15:
      v27 = v2[3];
      v28 = v99;
      if ( v27 && (*(_DWORD *)(v27 + 12) & 1) != 0 )
      {
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)*v97);
        InetReplacePortEndpoint(*CompartmentContext, *v24, v2[3] + 112, (_DWORD)v2 - 24, 2);
        if ( dword_1C021A774 )
        {
          v103 = 0LL;
          if ( (byte_1C0221746 & 8) != 0 )
          {
            *(_QWORD *)v86 = v2[3];
            v84 = __ROR2__(*v24, 8);
            v103 = (unsigned __int64)v4;
            McTemplateK0phqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_REPLACE_PORT,
              (unsigned int)&v103,
              v4,
              v84,
              0,
              v86[0]);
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
        v69 = *(unsigned int *)*v97;
        if ( v25 )
        {
          v72 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v69);
          v71 = InetAcquirePortFromReservation(
                  *v72,
                  *v93,
                  (__int64)v24,
                  *((_WORD *)v2 - 16),
                  *(v2 - 6),
                  (__int64)(v2 - 3),
                  2);
        }
        else
        {
          v70 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v69);
          v71 = InetAcquirePort(*v70, *v93, (__int64)v24, *((_WORD *)v2 - 16), *(v2 - 6), (__int64)(v2 - 3), 2, 0);
        }
        Endpoint = v71;
        if ( v71 < 0 )
        {
          if ( qword_1C0221440 )
            InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v71);
          if ( dword_1C021A774 )
          {
            v103 = 0LL;
            if ( (byte_1C0221744 & 0x40) != 0 )
            {
              v47 = *v28;
              v103 = (unsigned __int64)v4;
              v48 = SOCKADDR_SIZE(*(_WORD *)(v47 + 24));
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT_V1,
                (unsigned int)&v103,
                v4,
                v48,
                v49,
                Endpoint,
                0,
                0,
                0,
                0);
            }
          }
        }
        else
        {
          if ( dword_1C021A774 )
          {
            v103 = 0LL;
            if ( (byte_1C0221746 & 8) != 0 )
            {
              v85 = __ROR2__(*v24, 8);
              v103 = (unsigned __int64)v4;
              McTemplateK0phqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ACQUIRE_PORT,
                (unsigned int)&v103,
                v4,
                v85,
                0,
                0);
            }
          }
          *((_DWORD *)v2 - 29) |= 1u;
        }
      }
      goto LABEL_21;
    }
    v50 = *v100;
    v51 = *v101;
    LOBYTE(v9) = (*((_BYTE *)v2 + 122) & 2) != 0;
    v83 = v2[7];
    v90 = 0;
    v89[0] = 0;
    *(_QWORD *)&v103 = 0LL;
    v92 = 0LL;
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (unsigned int)&TcpInetTransport,
                 v51,
                 v50,
                 v9,
                 v83,
                 (__int64)&v90,
                 (__int64)v89,
                 (__int64)&v92,
                 (__int64)&v103);
    if ( Endpoint >= 0 )
    {
      v58 = v103;
      if ( !(_QWORD)v103 || (unsigned int)(*(_DWORD *)(v103 + 24) - 3) > 1 )
      {
        v60 = v90;
        v61 = *v10;
        *((_WORD *)v2 - 16) = v90;
        if ( v60 != *(_WORD *)(v61 + 24) )
        {
          if ( v60 )
          {
            v62 = *(v2 - 8);
            v63 = *(_DWORD *)(v62 + 40);
            if ( (v63 == 6 || v63 == 17) && (*(_DWORD *)(v62 + 48) & 0x10) == 0 )
              *(_WORD *)(v62 + 60) = v60;
          }
        }
        v24 = (unsigned __int16 *)v2 - 15;
        v64 = (unsigned __int8)v89[0];
        v25 = v95;
        *(v2 - 5) = v92;
        v65 = v2[7];
        v66 = (*((_DWORD *)v2 - 29) ^ (8 * v64)) & 8;
        *(v2 - 6) = v58;
        v67 = *((_DWORD *)v2 - 29) ^ v66;
        *((_DWORD *)v2 - 29) = v67;
        v68 = *(_WORD *)(v65 + 2);
        *((_WORD *)v2 - 15) = v68;
        v95 = v25;
        *((_DWORD *)v2 - 29) = v67 & 0xFFFFFFDF | (v68 != 0 ? 0x20 : 0);
        goto LABEL_15;
      }
      v59 = (__int64)v92;
      InetDereferenceLocalAddressAf((__int64)v92, v103);
      if ( v59 != *v10 )
        InetDereferenceAf(v59);
      Endpoint = -1073741305;
    }
    else if ( dword_1C021A774 )
    {
      v103 = 0LL;
      if ( (byte_1C0221744 & 0x40) != 0 )
      {
        v52 = (unsigned __int8)PsGetProcessId(*v98);
        v53 = *v10;
        v54 = v52;
        v103 = (unsigned __int64)v4;
        v55 = *(_WORD *)(v53 + 24);
        PsGetProcessStartKey(*v98);
        v56 = SOCKADDR_SIZE(v55);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION_V1,
          (unsigned int)&v103,
          v4,
          v56,
          (__int64)(v2 + 7),
          Endpoint,
          v54,
          0,
          v55,
          v57);
      }
    }
LABEL_21:
    if ( *v96 )
      ObfDereferenceObject(*v96);
    if ( Endpoint < 0 )
      goto LABEL_29;
    v32 = *(v2 - 8);
    if ( !v32 )
      goto LABEL_29;
    Endpoint = WfpAleAuthorizeListen(*(v2 - 8), *(v2 - 6), *((unsigned __int16 *)v2 - 15), v9, v4);
    if ( dword_1C021A774 )
    {
      v103 = 0LL;
      if ( (byte_1C022174C & 4) != 0 )
      {
        LODWORD(v87) = Endpoint;
        v103 = (unsigned __int64)v4;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v103,
          v4,
          v32,
          10,
          Endpoint >= 0,
          v87);
      }
    }
    if ( Endpoint < 0 )
    {
      v73 = KfRaiseIrql(2u);
      if ( (*((_DWORD *)v2 - 29) & 8) != 0 )
        v74 = 23;
      else
        v74 = *(_WORD *)(*v91 + 24);
      v75 = SOCKADDR_SIZE(v74);
      v78 = v77 >> 3;
      LOBYTE(v78) = v78 & 1;
      v79 = v75;
      v80 = InetFormatLocalSockAddrAtDispatchLevel(*v76, v78, *(v2 - 6), *((unsigned __int16 *)v2 - 15));
      v81 = *v14;
      v82 = v80;
      LOBYTE(v81) = v79;
      TcpRecentFailureTrace(v81, v80, 0LL, 0LL, *v14);
      if ( dword_1C021A774 )
      {
        v103 = 0LL;
        if ( (byte_1C0221744 & 0x40) != 0 )
        {
          v103 = (unsigned __int64)v4;
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2_V1,
            (unsigned int)&v103,
            v4,
            v79,
            v82,
            Endpoint,
            0,
            0,
            0,
            0);
        }
      }
      KeLowerIrql(v73);
    }
    else
    {
LABEL_29:
      if ( Endpoint == 259 )
        goto LABEL_31;
    }
    TcpCreateListenerInspectComplete(v4, (unsigned int)Endpoint);
LABEL_31:
    result = v102;
  }
  while ( v102 );
  return result;
}
