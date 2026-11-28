/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0066CAC (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetAcquirePort @ 0x1C012A960 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C012AAE8 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0135808 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013673C (TcpFinishDeferredPortSelection.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0138F18 (TcpTcbInheritPortFromEndpoint.c)
 *     InetTraceFailDataCore @ 0x1C01CB1C4 (InetTraceFailDataCore.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int16 v4; // r9
  __int16 v5; // dx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdx
  int v10; // eax
  __int16 *v11; // r15
  __int64 v12; // r14
  int v13; // edx
  int v14; // esi
  __int64 v15; // rax
  unsigned __int16 v16; // dx
  int v17; // eax
  unsigned __int16 v18; // cx
  KIRQL v19; // al
  int v20; // ecx
  __int64 v21; // r11
  ADDRESS_FAMILY v22; // r12
  ADDRESS_FAMILY v23; // r13
  struct _ERESOURCE **v24; // rax
  struct _KPROCESS *v25; // r9
  struct _ERESOURCE *v26; // rcx
  __int16 v27; // ax
  int v28; // eax
  bool v29; // bl
  char *v30; // rax
  __int64 v31; // rsi
  UCHAR v32; // al
  int v33; // edx
  int v34; // edi
  UCHAR v35; // al
  __int64 v36; // rdx
  unsigned int *v37; // rax
  __int64 *CompartmentContext; // rax
  unsigned int v39; // edx
  __int64 v40; // rax
  __int16 v41; // cx
  __int64 v43; // [rsp+20h] [rbp-88h]
  __int64 v44; // [rsp+28h] [rbp-80h]
  KIRQL v45; // [rsp+60h] [rbp-48h]
  GUID v46; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 584);
  v3 = *(_QWORD *)(v1 + 216);
  v4 = *(_WORD *)(v1 + 158);
  v5 = *(_WORD *)(v1 + 186);
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 240);
  if ( *(_QWORD *)(v1 + 72) )
  {
    v37 = *(unsigned int **)(a1 + 1088);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v37);
    v39 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                               *CompartmentContext,
                                                                               *(_WORD *)(a1 + 112)) << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v39;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219086 & 8) != 0 )
    {
      v40 = *(_QWORD *)(a1 + 584);
      v41 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v46.Data4 = 0LL;
      *(_QWORD *)&v46.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v46,
        a1,
        v41,
        (v39 >> 30) & 1,
        *(_QWORD *)(v40 + 72));
    }
    return 0;
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 64);
    if ( !v6 || (v7 = *(_DWORD *)(v6 + 12), (v7 & 1) == 0) )
    {
      v10 = *(_DWORD *)(a1 + 116);
      v11 = (__int16 *)(a1 + 112);
      *(_WORD *)(a1 + 112) = v4;
      *(_WORD *)(a1 + 114) = v5;
      if ( (v10 & 0x20) != 0 )
        v12 = 0LL;
      else
        v12 = **(_QWORD **)(a1 + 24);
      v13 = (*(unsigned __int8 *)(a1 + 698) >> 5) & 2 | 4;
      if ( (*(_BYTE *)(a1 + 699) & 0x40) == 0 )
        v13 = (*(unsigned __int8 *)(a1 + 698) >> 5) & 2;
      v14 = v13 | 0x20;
      if ( *(char *)(a1 + 698) >= 0 )
        v14 = v13;
      if ( v4
        && (v15 = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 1088)),
            v16 = __ROR2__(*v11, 8),
            v17 = *(_DWORD *)(*(_QWORD *)v15 + 148LL),
            (v18 = __ROR2__(v17, 8)) != 0)
        && v16 >= v18
        && v16 <= (unsigned __int16)(v18 + HIWORD(v17) - 1) )
      {
        v8 = -1073741790;
      }
      else
      {
        v24 = (struct _ERESOURCE **)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 1088));
        v25 = *(struct _KPROCESS **)(a1 + 752);
        v26 = *v24;
        v27 = *(_WORD *)(a1 + 718);
        if ( v3 )
          v28 = InetAcquirePortFromReservation(
                  v26,
                  v3,
                  v14,
                  (__int64)v25,
                  *(_QWORD *)(*(_QWORD *)(a1 + 584) + 88LL),
                  (_WORD *)(a1 + 112),
                  v27,
                  v12,
                  a1 + 728,
                  3);
        else
          v28 = InetAcquirePort(
                  v26,
                  v14,
                  *(_QWORD *)(a1 + 808),
                  v25,
                  *(_QWORD *)(*(_QWORD *)(a1 + 584) + 88LL),
                  (_WORD *)(a1 + 112),
                  v27,
                  v12,
                  a1 + 728,
                  3,
                  0);
        v8 = v28;
        if ( v28 >= 0 )
        {
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219086 & 8) != 0 )
          {
            LODWORD(v44) = 0;
            LOWORD(v43) = __ROR2__(*v11, 8);
            *(_QWORD *)v46.Data4 = 0LL;
            *(_QWORD *)&v46.Data1 = a1;
            McTemplateK0phqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACQUIRE_PORT,
              &v46,
              a1,
              v43,
              v44,
              0LL);
          }
          *(_DWORD *)(a1 + 116) |= 2u;
          return v8;
        }
      }
      if ( qword_1C0218D40 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, v8);
      if ( (byte_1C0219081 & 4) != 0 )
      {
        v19 = KfRaiseIrql(2u);
        v45 = v19;
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 4) != 0 )
        {
          v20 = *(_DWORD *)(a1 + 116) & 0x10;
          v21 = *(_QWORD *)(a1 + 16);
          if ( v20 )
          {
            v22 = 23;
            v23 = 23;
          }
          else
          {
            v23 = *(_WORD *)(v21 + 24);
            v22 = v23;
          }
          v29 = v20 != 0;
          v30 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v21 + 24),
                  v20 != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)v46.Data4 = 0LL;
          v31 = (__int64)v30;
          *(_QWORD *)&v46.Data1 = a1;
          v32 = SOCKADDR_SIZE(v23);
          LOBYTE(v33) = v29;
          v34 = v32;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v33, **(_QWORD **)(a1 + 24), *v11);
          v35 = SOCKADDR_SIZE(v22);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE,
            &v46,
            v35,
            v36,
            v34,
            v31,
            v8,
            0,
            0,
            a1,
            0);
          v19 = v45;
        }
        KeLowerIrql(v19);
      }
      return v8;
    }
    if ( (v7 & 2) != 0 )
    {
      v8 = TcpAcquireAndInspectWildcardPort(a1);
      if ( v8 == 259 )
        return v8;
    }
    else
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 584) + 64LL);
    if ( (*(_DWORD *)(v9 + 12) & 2) != 0 )
      TcpFinishDeferredPortSelection(v8, v9);
    else
      TcpTcbInheritPortFromEndpoint(a1);
  }
  return v8;
}
