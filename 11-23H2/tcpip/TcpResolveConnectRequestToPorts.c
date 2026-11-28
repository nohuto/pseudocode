/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C006F168
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C006EDFC (TcpTcbInheritPortFromEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C006EEE8 (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetAcquirePort @ 0x1C013EED4 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C013F05C (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C0140090 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01484DC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01494D0 (TcpFinishDeferredPortSelection.c)
 *     InetTraceFailDataCore @ 0x1C01D4990 (InetTraceFailDataCore.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // r14d
  __int16 v8; // r9
  unsigned __int16 *v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  int v13; // eax
  unsigned __int16 v14; // cx
  KIRQL v15; // al
  int v16; // r8d
  ADDRESS_FAMILY v17; // r12
  _QWORD *v18; // r15
  __int64 v19; // rdx
  _QWORD *v20; // rax
  int v21; // eax
  PERESOURCE *v22; // rax
  __int64 v23; // rdx
  bool v24; // bl
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rsi
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // edi
  UCHAR v31; // al
  __int64 v32; // rdx
  __int64 *CompartmentContext; // rax
  int v34; // edx
  __int64 v35; // rax
  char v36; // cl
  char v37; // [rsp+20h] [rbp-88h]
  KIRQL v38; // [rsp+60h] [rbp-48h]
  ADDRESS_FAMILY v39; // [rsp+64h] [rbp-44h]
  __int64 v40; // [rsp+68h] [rbp-40h] BYREF
  __int64 v41; // [rsp+70h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 688);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 186);
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 1120));
    v34 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                               *CompartmentContext,
                                                                               *(_WORD *)(a1 + 112)) << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v34;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222706 & 8) != 0 )
    {
      v35 = *(_QWORD *)(a1 + 688);
      v36 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      v41 = 0LL;
      v40 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v40,
        a1,
        v36,
        (v34 & 0x40000000) != 0,
        *(_QWORD *)(v35 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( !v4 || (v5 = *(_DWORD *)(v4 + 12), (v5 & 1) == 0) )
    {
      v8 = *(_WORD *)(v2 + 158);
      v9 = (unsigned __int16 *)(a1 + 112);
      *(_WORD *)(a1 + 112) = v8;
      *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 186);
      if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
        v10 = 0LL;
      else
        v10 = **(_QWORD **)(a1 + 24);
      if ( v8
        && (v11 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 1120)),
            v12 = __ROR2__(*v9, 8),
            v13 = *(_DWORD *)(*(_QWORD *)v11 + 148LL),
            (v14 = __ROR2__(v13, 8)) != 0)
        && v12 >= v14
        && v12 <= (unsigned __int16)(v14 + HIWORD(v13) - 1) )
      {
        v6 = -1073741790;
      }
      else
      {
        v19 = **(unsigned int **)(a1 + 1120);
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 240LL) )
        {
          v22 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v19);
          v21 = InetAcquirePortFromReservation(
                  *v22,
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 88LL),
                  a1 + 112,
                  *(_WORD *)(a1 + 822),
                  v10,
                  a1 + 832,
                  3);
        }
        else
        {
          v20 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v19);
          v21 = InetAcquirePort(
                  *v20,
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 88LL),
                  a1 + 112,
                  *(_WORD *)(a1 + 822),
                  v10,
                  a1 + 832,
                  3,
                  0);
        }
        v6 = v21;
        if ( v21 >= 0 )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222706 & 8) != 0 )
          {
            v37 = __ROR2__(*v9, 8);
            v41 = 0LL;
            v40 = a1;
            McTemplateK0phqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_PORT,
              (unsigned int)&v40,
              a1,
              v37,
              0,
              0);
          }
          *(_DWORD *)(a1 + 116) |= 2u;
          return v6;
        }
      }
      if ( qword_1C0222400 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, v6);
      if ( (byte_1C0222701 & 4) != 0 )
      {
        v15 = KfRaiseIrql(2u);
        v38 = v15;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 4) != 0 )
        {
          v16 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( v16 )
          {
            v17 = 23;
            v18 = (_QWORD *)(a1 + 16);
            v39 = 23;
          }
          else
          {
            v18 = (_QWORD *)(a1 + 16);
            v39 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v17 = v39;
          }
          v23 = *(_QWORD *)(a1 + 24);
          v24 = v16 != 0;
          v25 = *(_DWORD *)(v23 + 8);
          v26 = *(_QWORD *)(v23 + 16);
          LOBYTE(v23) = v16 != 0;
          v27 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*v18 + 24LL),
                  v23,
                  1,
                  v26,
                  v25,
                  *(_WORD *)(a1 + 114));
          v41 = 0LL;
          v40 = a1;
          v28 = SOCKADDR_SIZE(v39);
          LOBYTE(v29) = v24;
          v30 = v28;
          InetFormatLocalSockAddrAtDispatchLevel(*v18, v29, **(_QWORD **)(a1 + 24), *v9);
          v31 = SOCKADDR_SIZE(v17);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE_V1,
            (unsigned int)&v40,
            v31,
            v32,
            v30,
            v27,
            v6,
            0,
            0,
            a1,
            0);
          v15 = v38;
        }
        KeLowerIrql(v15);
      }
      return v6;
    }
    if ( (v5 & 2) != 0 )
    {
      v6 = TcpAcquireAndInspectWildcardPort(a1);
      if ( v6 == 259 )
        return v6;
    }
    else
    {
      v6 = 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 12LL) & 2) != 0 )
      TcpFinishDeferredPortSelection(v6);
    else
      TcpTcbInheritPortFromEndpoint(a1);
  }
  return v6;
}
