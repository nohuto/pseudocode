/*
 * XREFs of TcpResolveConnectRequestToPorts
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callees:
 *     __security_check_cookie
 *     InetAcquirePort
 *     InetAcquirePortFromReservation
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetTraceFailDataCore
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAcquireAndInspectWildcardPort
 *     TcpFinishDeferredPortSelection
 *     TcpTcbInheritPortFromEndpoint
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // r14d
  __int64 v7; // rdx
  __int16 v9; // r9
  USHORT *v10; // r13
  __int64 v11; // rsi
  int v12; // edx
  int v13; // ebx
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  int v16; // eax
  unsigned __int16 v17; // cx
  KIRQL v18; // al
  int v19; // r8d
  ADDRESS_FAMILY v20; // r12
  __int64 *v21; // r15
  int v22; // edx
  __int64 *v23; // rax
  int v24; // eax
  PERESOURCE *v25; // rax
  char v26; // bl
  char *v27; // rsi
  int v28; // edi
  UCHAR v29; // al
  __int64 v30; // rdx
  __int64 *CompartmentContext; // rax
  unsigned int v32; // edx
  __int64 v33; // rax
  __int16 v34; // cx
  __int64 v35; // [rsp+20h] [rbp-88h]
  __int64 v36; // [rsp+28h] [rbp-80h]
  KIRQL v37; // [rsp+60h] [rbp-48h]
  ADDRESS_FAMILY v38; // [rsp+64h] [rbp-44h]
  GUID v39; // [rsp+68h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 688);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 186);
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 1120));
    v32 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                               *CompartmentContext,
                                                                               *(_WORD *)(a1 + 112)) << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v32;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222706 & 8) != 0 )
    {
      v33 = *(_QWORD *)(a1 + 688);
      v34 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v39.Data4 = 0LL;
      *(_QWORD *)&v39.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v39,
        a1,
        v34,
        (v32 >> 30) & 1,
        *(_QWORD *)(v33 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( !v4 || (v5 = *(_DWORD *)(v4 + 12), (v5 & 1) == 0) )
    {
      v9 = *(_WORD *)(v2 + 158);
      v10 = (USHORT *)(a1 + 112);
      *(_WORD *)(a1 + 112) = v9;
      *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 186);
      if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = **(_QWORD **)(a1 + 24);
      }
      v12 = (*(unsigned __int8 *)(a1 + 802) >> 5) & 2 | 4;
      if ( (*(_BYTE *)(a1 + 803) & 0x40) == 0 )
      {
        v12 = (*(unsigned __int8 *)(a1 + 802) >> 5) & 2;
      }
      v13 = v12 | 0x20;
      if ( *(char *)(a1 + 802) >= 0 )
      {
        v13 = v12;
      }
      if ( v9
        && (v14 = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 1120)),
            v15 = __ROR2__(*v10, 8),
            v16 = *(_DWORD *)(*(_QWORD *)v14 + 148LL),
            (v17 = __ROR2__(v16, 8)) != 0)
        && v15 >= v17
        && v15 <= (unsigned __int16)(v17 + HIWORD(v16) - 1) )
      {
        v6 = -1073741790;
      }
      else
      {
        v22 = **(_DWORD **)(a1 + 1120);
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 688) + 240LL) )
        {
          v25 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v22);
          v24 = InetAcquirePortFromReservation(
                  *v25,
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 240LL),
                  v13,
                  *(_KPROCESS **)(a1 + 856),
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 88LL),
                  (_WORD *)(a1 + 112),
                  *(_WORD *)(a1 + 822),
                  v11,
                  a1 + 832,
                  3);
        }
        else
        {
          v23 = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v22);
          v24 = InetAcquirePort(
                  *v23,
                  v13,
                  *(_QWORD *)(a1 + 912),
                  *(_KPROCESS **)(a1 + 856),
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 88LL),
                  (_WORD *)(a1 + 112),
                  *(_WORD *)(a1 + 822),
                  v11,
                  a1 + 832,
                  3,
                  0);
        }
        v6 = v24;
        if ( v24 >= 0 )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222706 & 8) != 0 )
          {
            LODWORD(v36) = 0;
            LOWORD(v35) = __ROR2__(*v10, 8);
            *(_QWORD *)v39.Data4 = 0LL;
            *(_QWORD *)&v39.Data1 = a1;
            McTemplateK0phqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACQUIRE_PORT,
              &v39,
              a1,
              v35,
              v36,
              0LL);
          }
          *(_DWORD *)(a1 + 116) |= 2u;
          return v6;
        }
      }
      if ( qword_1C0222400 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v6);
      }
      if ( (unk_1C0222701 & 4) != 0 )
      {
        v18 = KfRaiseIrql(2u);
        v37 = v18;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 4) != 0 )
        {
          v19 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( v19 )
          {
            v20 = 23;
            v21 = (__int64 *)(a1 + 16);
            v38 = 23;
          }
          else
          {
            v21 = (__int64 *)(a1 + 16);
            v38 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v20 = v38;
          }
          v26 = v19 != 0;
          v27 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*v21 + 24),
                  v19 != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)v39.Data4 = 0LL;
          *(_QWORD *)&v39.Data1 = a1;
          v28 = SOCKADDR_SIZE(v38);
          InetFormatLocalSockAddrAtDispatchLevel(*v21, v26, **(_QWORD **)(a1 + 24), *v10);
          v29 = SOCKADDR_SIZE(v20);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE_V1,
            &v39,
            v29,
            v30,
            v28,
            (__int64)v27,
            v6,
            0,
            0,
            a1,
            0);
          v18 = v37;
        }
        KeLowerIrql(v18);
      }
      return v6;
    }
    if ( (v5 & 2) != 0 )
    {
      v6 = TcpAcquireAndInspectWildcardPort(a1);
      if ( v6 == 259 )
      {
        return v6;
      }
    }
    else
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
    if ( (*(_DWORD *)(v7 + 12) & 2) != 0 )
    {
      TcpFinishDeferredPortSelection(v6, v7);
    }
    else
    {
      TcpTcbInheritPortFromEndpoint(a1);
    }
  }
  return v6;
}
