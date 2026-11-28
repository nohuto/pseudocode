/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C014AE7C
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
  __int16 *v11; // r13
  __int64 v12; // r14
  int v13; // edx
  int v14; // esi
  __int64 v15; // rax
  unsigned __int16 v16; // dx
  int v17; // eax
  unsigned __int16 v18; // cx
  KIRQL v19; // al
  int v20; // r8d
  ADDRESS_FAMILY v21; // r12
  __int64 *v22; // r15
  struct _ERESOURCE **v23; // rax
  struct _KPROCESS *v24; // r9
  struct _ERESOURCE *v25; // rcx
  __int16 v26; // ax
  int v27; // eax
  bool v28; // bl
  char *v29; // rsi
  UCHAR v30; // al
  int v31; // edx
  int v32; // edi
  UCHAR v33; // al
  __int64 v34; // rdx
  unsigned int *v35; // rax
  __int64 *CompartmentContext; // rax
  unsigned int v37; // edx
  __int64 v38; // rax
  __int16 v39; // cx
  __int64 v41; // [rsp+20h] [rbp-88h]
  __int64 v42; // [rsp+28h] [rbp-80h]
  KIRQL v43; // [rsp+60h] [rbp-48h]
  ADDRESS_FAMILY v44; // [rsp+64h] [rbp-44h]
  GUID v45; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 688);
  v3 = *(_QWORD *)(v1 + 216);
  v4 = *(_WORD *)(v1 + 158);
  v5 = *(_WORD *)(v1 + 186);
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 240);
  if ( *(_QWORD *)(v1 + 72) )
  {
    v35 = *(unsigned int **)(a1 + 1120);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v35);
    v37 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                               *CompartmentContext,
                                                                               *(_WORD *)(a1 + 112)) << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v37;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222706 & 8) != 0 )
    {
      v38 = *(_QWORD *)(a1 + 688);
      v39 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v45.Data4 = 0LL;
      *(_QWORD *)&v45.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v45,
        a1,
        v39,
        (v37 >> 30) & 1,
        *(_QWORD *)(v38 + 72));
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
      v13 = (*(unsigned __int8 *)(a1 + 802) >> 5) & 2 | 4;
      if ( (*(_BYTE *)(a1 + 803) & 0x40) == 0 )
        v13 = (*(unsigned __int8 *)(a1 + 802) >> 5) & 2;
      v14 = v13 | 0x20;
      if ( *(char *)(a1 + 802) >= 0 )
        v14 = v13;
      if ( v4
        && (v15 = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 1120)),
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
        v23 = (struct _ERESOURCE **)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 1120));
        v24 = *(struct _KPROCESS **)(a1 + 856);
        v25 = *v23;
        v26 = *(_WORD *)(a1 + 822);
        if ( v3 )
          v27 = InetAcquirePortFromReservation(
                  v25,
                  v3,
                  v14,
                  (__int64)v24,
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 88LL),
                  (_WORD *)(a1 + 112),
                  v26,
                  v12,
                  a1 + 832,
                  3);
        else
          v27 = InetAcquirePort(
                  (__int64)v25,
                  v14,
                  *(_QWORD *)(a1 + 912),
                  v24,
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 88LL),
                  (_WORD *)(a1 + 112),
                  v26,
                  v12,
                  a1 + 832,
                  3,
                  0);
        v8 = v27;
        if ( v27 >= 0 )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222706 & 8) != 0 )
          {
            LODWORD(v42) = 0;
            LOWORD(v41) = __ROR2__(*v11, 8);
            *(_QWORD *)v45.Data4 = 0LL;
            *(_QWORD *)&v45.Data1 = a1;
            McTemplateK0phqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACQUIRE_PORT,
              &v45,
              a1,
              v41,
              v42,
              0LL);
          }
          *(_DWORD *)(a1 + 116) |= 2u;
          return v8;
        }
      }
      if ( qword_1C0222400 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, v8);
      if ( (byte_1C0222701 & 4) != 0 )
      {
        v19 = KfRaiseIrql(2u);
        v43 = v19;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 4) != 0 )
        {
          v20 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( v20 )
          {
            v21 = 23;
            v22 = (__int64 *)(a1 + 16);
            v44 = 23;
          }
          else
          {
            v22 = (__int64 *)(a1 + 16);
            v44 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v21 = v44;
          }
          v28 = v20 != 0;
          v29 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*v22 + 24),
                  v20 != 0,
                  1,
                  *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)v45.Data4 = 0LL;
          *(_QWORD *)&v45.Data1 = a1;
          v30 = SOCKADDR_SIZE(v44);
          LOBYTE(v31) = v28;
          v32 = v30;
          InetFormatLocalSockAddrAtDispatchLevel(*v22, v31, **(_QWORD **)(a1 + 24), *v11);
          v33 = SOCKADDR_SIZE(v21);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE_V1,
            &v45,
            v33,
            v34,
            v32,
            (__int64)v29,
            v8,
            0,
            0,
            a1,
            0);
          v19 = v43;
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
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
    if ( (*(_DWORD *)(v9 + 12) & 2) != 0 )
      TcpFinishDeferredPortSelection(v8, v9);
    else
      TcpTcbInheritPortFromEndpoint(a1);
  }
  return v8;
}
