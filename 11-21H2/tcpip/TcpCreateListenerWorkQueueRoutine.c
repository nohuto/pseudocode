/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0
 * Callers:
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0045214 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0045278 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetReferenceLocalAddressAf @ 0x1C0066D7C (InetReferenceLocalAddressAf.c)
 *     _InetReferenceCompartmentAf @ 0x1C0066F30 (_InetReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     InetInspectCreateEndpoint @ 0x1C00A8D80 (InetInspectCreateEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00AC8C0 (TcpCreateListenerInspectComplete.c)
 *     WfpAleAuthorizeListen @ 0x1C00ACC10 (WfpAleAuthorizeListen.c)
 *     InetReplacePortEndpoint @ 0x1C00ACE6C (InetReplacePortEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePort @ 0x1C012A960 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C012AAE8 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C013B368 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x1C01CB1C4 (InetTraceFailDataCore.c)
 */

_QWORD *__fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 *v7; // r15
  __int64 v8; // rcx
  unsigned int **v9; // r12
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  _QWORD *CompartmentContext; // rax
  __int64 v22; // rax
  int Endpoint; // r14d
  void *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v28; // rcx
  char v29; // di
  __int64 v30; // rax
  unsigned __int8 ProcessId; // al
  __int64 v32; // rcx
  char v33; // bl
  char ProcessStartKey; // al
  KIRQL v35; // bl
  unsigned __int8 v36; // al
  __int64 v37; // rcx
  char v38; // bl
  unsigned int *v39; // r8
  __int64 v40; // rdx
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  char v43; // di
  __int16 v44; // bx
  UCHAR v45; // al
  char v46; // dl
  __int64 v47; // rax
  UCHAR v48; // al
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // rbx
  __int16 v52; // cx
  __int64 v53; // rax
  __int64 v54; // rdx
  int v55; // eax
  int v56; // eax
  __int64 v57; // rax
  int v58; // edx
  __int16 v59; // cx
  unsigned int *v60; // rax
  __int64 v61; // r12
  struct _ERESOURCE *v62; // rcx
  __int64 v63; // rax
  int v64; // eax
  KIRQL v65; // r12
  ADDRESS_FAMILY v66; // cx
  UCHAR v67; // al
  unsigned int v68; // edx
  int v69; // ebx
  __int64 v70; // r10
  const void *v71; // rdi
  SOCKADDR_IN6 *v72; // [rsp+28h] [rbp-59h]
  char v73; // [rsp+28h] [rbp-59h]
  char v74; // [rsp+28h] [rbp-59h]
  __int16 v75[4]; // [rsp+38h] [rbp-49h]
  __int64 v76; // [rsp+40h] [rbp-41h]
  char v77; // [rsp+58h] [rbp-29h]
  _BYTE v78[8]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v79; // [rsp+70h] [rbp-11h]
  __int16 v80; // [rsp+78h] [rbp-9h] BYREF
  _QWORD *v81; // [rsp+80h] [rbp-1h]
  __int128 v82; // [rsp+88h] [rbp+7h] BYREF
  char v83[16]; // [rsp+98h] [rbp+17h] BYREF

  result = a1;
  do
  {
    v2 = (__int64)(result - 18);
    *(_QWORD *)&v82 = result;
    v3 = *(result - 11);
    v4 = result;
    v81 = (_QWORD *)*result;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD *)(v2 + 168);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 80);
      v7 = (__int64 *)(v2 + 40);
      v8 = *(_QWORD *)(v2 + 40);
      v9 = (unsigned int **)(v2 + 88);
      *(_QWORD *)(v2 + 88) = v6;
      InetReferenceCompartmentAf(v8, v6);
      v11 = *(_QWORD *)(v2 + 168);
      v79 = v2 + 40;
      v12 = *(_QWORD *)(v11 + 240);
      *(_QWORD *)v83 = v12;
    }
    else
    {
      v26 = *(_QWORD *)(v2 + 184);
      if ( v26 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v26);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v28 = *(_QWORD *)(v2 + 40);
      v29 = ThreadObjectCompartmentId;
      v79 = v2 + 40;
      v30 = InetFindAndReferenceCompartmentAf(v28, ThreadObjectCompartmentId);
      v9 = (unsigned int **)(v2 + 88);
      *(_QWORD *)(v2 + 88) = v30;
      if ( v30 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C02117B4 )
        {
          *(_OWORD *)v83 = 0LL;
          if ( (byte_1C0219084 & 0x40) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v32 = *(_QWORD *)(v2 + 48);
            v33 = ProcessId;
            *(_QWORD *)&v83[8] = 0LL;
            *(_QWORD *)v83 = v2;
            ProcessStartKey = PsGetProcessStartKey(v32);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
              (unsigned int)v83,
              v2,
              0,
              0LL,
              4,
              v33,
              v29,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              ProcessStartKey);
            v4 = (_QWORD *)v82;
          }
        }
      }
      *(_QWORD *)v83 = 0LL;
      v7 = (__int64 *)(v2 + 40);
      v12 = 0LL;
      if ( Endpoint < 0 )
        goto LABEL_22;
    }
    v13 = *(_QWORD *)(v2 + 168);
    v14 = v2 + 80;
    if ( v13 )
    {
      v15 = *(_QWORD *)(v13 + 72);
      *(_QWORD *)v14 = v15;
      *(_QWORD *)(v2 + 320) = *(_QWORD *)(v15 + 600);
      *(_QWORD *)(v15 + 600) = v2 + 272;
      *(_QWORD *)(v15 + 352) = v2;
      *(_QWORD *)(*(_QWORD *)(v2 + 168) + 72LL) = 0LL;
      *(_BYTE *)(v2 + 312) = 1;
    }
    else
    {
      Endpoint = InetInspectCreateEndpoint(
                   v2,
                   0LL,
                   *(_WORD *)(*v7 + 24),
                   1,
                   6,
                   *(_QWORD *)(v2 + 48),
                   *(_QWORD *)(v2 + 184),
                   v2 + 272,
                   (_SLIST_ENTRY *)v2,
                   (PSLIST_ENTRY *)(v2 + 80));
      if ( Endpoint < 0 )
      {
        v35 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0, 0LL, 0, 0LL, *(struct _KPROCESS **)(v2 + 48), Endpoint, 0, 8u);
        KeLowerIrql(v35);
        if ( dword_1C02117B4 )
        {
          v82 = 0LL;
          if ( (byte_1C0219084 & 0x40) != 0 )
          {
            v36 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v37 = *(_QWORD *)(v2 + 48);
            v38 = v36;
            v82 = (unsigned __int64)v2;
            v77 = PsGetProcessStartKey(v37);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
              (unsigned int)&v82,
              v2,
              0,
              0LL,
              Endpoint,
              v38,
              0,
              *(_WORD *)(*v7 + 24),
              v77);
          }
        }
        goto LABEL_22;
      }
    }
    v16 = *(_QWORD *)(v2 + 168);
    if ( v16 && (*(_DWORD *)(v16 + 12) & 1) != 0 )
    {
      *(_WORD *)(v2 + 112) = *(_WORD *)(v16 + 104);
      v17 = *(_QWORD *)(v16 + 96);
      *(_QWORD *)(v2 + 104) = v17;
      if ( v17 != *v7 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 16), 1);
        v16 = *(_QWORD *)(v2 + 168);
      }
      v18 = *(_QWORD *)(v16 + 88);
      *(_QWORD *)(v2 + 96) = v18;
      if ( v18 )
      {
        InetReferenceLocalAddressAf(*(_QWORD *)(v2 + 104), v18);
        v16 = v4[3];
      }
      *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v2 + 28) ^ *(_DWORD *)(v16 + 12)) & 8;
      v19 = *(_DWORD *)(v2 + 28);
      *(_WORD *)(v2 + 114) = *(_WORD *)(v16 + 106);
      *(_DWORD *)(v2 + 28) = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(8 * *(_DWORD *)(v16 + 12))) & 0x20;
    }
    else
    {
      v39 = *v9;
      v40 = *v7;
      LOBYTE(v10) = (*(_BYTE *)(v2 + 266) & 2) != 0;
      v72 = *(SOCKADDR_IN6 **)(v2 + 200);
      v80 = 0;
      v78[0] = 0;
      *(_QWORD *)&v82 = 0LL;
      *(_QWORD *)v83 = 0LL;
      Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                   (int)&TcpInetTransport,
                   v40,
                   (int *)v39,
                   v10,
                   v72,
                   (__int64)&v80,
                   (__int64)v78,
                   (__int64 *)v83,
                   (__int64 *)&v82);
      if ( Endpoint < 0 )
      {
        if ( dword_1C02117B4 )
        {
          v82 = 0LL;
          if ( (byte_1C0219084 & 0x40) != 0 )
          {
            v41 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v42 = *v7;
            v43 = v41;
            v82 = (unsigned __int64)v2;
            v44 = *(_WORD *)(v42 + 24);
            PsGetProcessStartKey(*(_QWORD *)(v2 + 48));
            v45 = SOCKADDR_SIZE(v44);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
              (unsigned int)&v82,
              v2,
              v45,
              v2 + 200,
              Endpoint,
              v43,
              0,
              v44,
              v46);
          }
        }
        goto LABEL_22;
      }
      v50 = v82;
      if ( (_QWORD)v82 && (unsigned int)(*(_DWORD *)(v82 + 24) - 3) <= 1 )
      {
        v51 = *(_QWORD *)v83;
        InetDereferenceLocalAddressAf(*(__int64 *)v83, v82);
        if ( v51 != *v7 )
          InetDereferenceAf(v51);
        Endpoint = -1073741305;
        goto LABEL_22;
      }
      v52 = v80;
      v53 = *v7;
      *(_WORD *)(v2 + 112) = v80;
      if ( v52 != *(_WORD *)(v53 + 24) )
      {
        if ( v52 )
        {
          v54 = *(_QWORD *)v14;
          v55 = *(_DWORD *)(*(_QWORD *)v14 + 40LL);
          if ( (v55 == 6 || v55 == 17) && (*(_DWORD *)(v54 + 48) & 0x10) == 0 )
            *(_WORD *)(v54 + 60) = v52;
        }
      }
      *(_QWORD *)(v2 + 104) = *(_QWORD *)v83;
      v56 = (*(_DWORD *)(v2 + 28) ^ (8 * v78[0])) & 8;
      *(_QWORD *)(v2 + 96) = v50;
      *(_DWORD *)(v2 + 28) ^= v56;
      v57 = *(_QWORD *)(v2 + 200);
      v58 = *(_DWORD *)(v2 + 28);
      *(_QWORD *)v83 = v12;
      v59 = *(_WORD *)(v57 + 2);
      *(_WORD *)(v2 + 114) = v59;
      *(_DWORD *)(v2 + 28) = v58 & 0xFFFFFFDF | (v59 != 0 ? 0x20 : 0);
    }
    v20 = *(_QWORD *)(v2 + 168);
    if ( v20 && (*(_DWORD *)(v20 + 12) & 1) != 0 )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **v9);
      InetReplacePortEndpoint(
        *CompartmentContext,
        *(unsigned __int16 *)(v2 + 114),
        *(_QWORD *)(v2 + 168) + 112,
        v2 + 120,
        2);
      if ( dword_1C02117B4 )
      {
        v82 = 0LL;
        if ( (byte_1C0219086 & 8) != 0 )
        {
          *(_QWORD *)v75 = *(_QWORD *)(v2 + 168);
          v73 = __ROR2__(*(_WORD *)(v2 + 114), 8);
          v82 = (unsigned __int64)v2;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)&v82,
            v2,
            v73,
            0,
            v75[0]);
        }
      }
      v22 = *(_QWORD *)(v2 + 168);
      Endpoint = 0;
      *(_BYTE *)(v2 + 177) = 1;
      *(_DWORD *)(v22 + 12) &= ~1u;
LABEL_21:
      *(_DWORD *)(v2 + 28) |= 1u;
      goto LABEL_22;
    }
    v60 = *v9;
    v61 = *(_QWORD *)v83;
    v62 = *(struct _ERESOURCE **)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v60);
    v63 = *(_QWORD *)(v2 + 96);
    if ( v61 )
      v64 = InetAcquirePortFromReservation(v62, *(_QWORD *)(v2 + 184), v2 + 114, *(_WORD *)(v2 + 112), v63, v2 + 120, 2);
    else
      v64 = InetAcquirePort(v62, *(_QWORD *)(v2 + 184), v2 + 114, *(_WORD *)(v2 + 112), v63, v2 + 120, 2, 0);
    Endpoint = v64;
    if ( v64 >= 0 )
    {
      if ( dword_1C02117B4 )
      {
        v82 = 0LL;
        if ( (byte_1C0219086 & 8) != 0 )
        {
          v74 = __ROR2__(*(_WORD *)(v2 + 114), 8);
          v82 = (unsigned __int64)v2;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)&v82,
            v2,
            v74,
            0,
            0);
        }
      }
      goto LABEL_21;
    }
    if ( qword_1C0218D40 )
      InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v64);
    if ( dword_1C02117B4 )
    {
      v82 = 0LL;
      if ( (byte_1C0219084 & 0x40) != 0 )
      {
        v47 = *v7;
        v82 = (unsigned __int64)v2;
        v48 = SOCKADDR_SIZE(*(_WORD *)(v47 + 24));
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
          (unsigned int)&v82,
          v2,
          v48,
          v49,
          Endpoint,
          0,
          0,
          0,
          0);
      }
    }
LABEL_22:
    v24 = *(void **)(v2 + 184);
    if ( v24 )
      ObfDereferenceObject(v24);
    if ( Endpoint < 0 )
      goto LABEL_30;
    v25 = *(_QWORD *)(v2 + 80);
    if ( !v25 )
      goto LABEL_30;
    Endpoint = WfpAleAuthorizeListen(
                 *(_QWORD *)(v2 + 80),
                 *(_QWORD *)(v2 + 96),
                 *(unsigned __int16 *)(v2 + 114),
                 v10,
                 v2);
    if ( dword_1C02117B4 )
    {
      v82 = 0LL;
      if ( (byte_1C021908C & 4) != 0 )
      {
        LODWORD(v76) = Endpoint;
        v82 = (unsigned __int64)v2;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v82,
          v2,
          v25,
          10,
          Endpoint >= 0,
          v76);
      }
    }
    if ( Endpoint < 0 )
    {
      v65 = KfRaiseIrql(2u);
      if ( (*(_DWORD *)(v2 + 28) & 8) != 0 )
        v66 = 23;
      else
        v66 = *(_WORD *)(*v7 + 24);
      v67 = SOCKADDR_SIZE(v66);
      v68 >>= 3;
      LOBYTE(v68) = v68 & 1;
      v69 = v67;
      v71 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(v70, v68, *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114));
      TcpRecentFailureTrace(v69, v71, 0, 0LL, *(struct _KPROCESS **)(v2 + 48), Endpoint, 0, 3u);
      if ( dword_1C02117B4 )
      {
        v82 = 0LL;
        if ( (byte_1C0219084 & 0x40) != 0 )
        {
          v82 = (unsigned __int64)v2;
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
            (unsigned int)&v82,
            v2,
            v69,
            (__int64)v71,
            Endpoint,
            0,
            0,
            0,
            0);
        }
      }
      KeLowerIrql(v65);
    }
    else
    {
LABEL_30:
      if ( Endpoint == 259 )
        goto LABEL_32;
    }
    TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
LABEL_32:
    result = v81;
  }
  while ( v81 );
  return result;
}
