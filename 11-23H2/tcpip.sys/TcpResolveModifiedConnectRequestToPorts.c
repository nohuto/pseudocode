/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts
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
  USHORT *v11; // r13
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
  _ERESOURCE **v23; // rax
  _KPROCESS *v24; // r9
  _ERESOURCE *v25; // rcx
  __int16 v26; // ax
  int v27; // eax
  char v28; // bl
  char *v29; // rsi
  int v30; // edi
  UCHAR v31; // al
  __int64 v32; // rdx
  int *v33; // rax
  __int64 *CompartmentContext; // rax
  unsigned int v35; // edx
  __int64 v36; // rax
  __int16 v37; // cx
  __int64 v39; // [rsp+20h] [rbp-88h]
  __int64 v40; // [rsp+28h] [rbp-80h]
  KIRQL v41; // [rsp+60h] [rbp-48h]
  ADDRESS_FAMILY v42; // [rsp+64h] [rbp-44h]
  GUID v43; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 688);
  v3 = *(_QWORD *)(v1 + 216);
  v4 = *(_WORD *)(v1 + 158);
  v5 = *(_WORD *)(v1 + 186);
  if ( !v3 )
  {
    v3 = *(_QWORD *)(v1 + 240);
  }
  if ( *(_QWORD *)(v1 + 72) )
  {
    v33 = *(int **)(a1 + 1120);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v33);
    v35 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                               *CompartmentContext,
                                                                               *(_WORD *)(a1 + 112)) << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v35;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222706 & 8) != 0 )
    {
      v36 = *(_QWORD *)(a1 + 688);
      v37 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v43.Data4 = 0LL;
      *(_QWORD *)&v43.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v43,
        a1,
        v37,
        (v35 >> 30) & 1,
        *(_QWORD *)(v36 + 72));
    }
    return 0;
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 64);
    if ( !v6 || (v7 = *(_DWORD *)(v6 + 12), (v7 & 1) == 0) )
    {
      v10 = *(_DWORD *)(a1 + 116);
      v11 = (USHORT *)(a1 + 112);
      *(_WORD *)(a1 + 112) = v4;
      *(_WORD *)(a1 + 114) = v5;
      if ( (v10 & 0x20) != 0 )
      {
        v12 = 0LL;
      }
      else
      {
        v12 = **(_QWORD **)(a1 + 24);
      }
      v13 = (*(unsigned __int8 *)(a1 + 802) >> 5) & 2 | 4;
      if ( (*(_BYTE *)(a1 + 803) & 0x40) == 0 )
      {
        v13 = (*(unsigned __int8 *)(a1 + 802) >> 5) & 2;
      }
      v14 = v13 | 0x20;
      if ( *(char *)(a1 + 802) >= 0 )
      {
        v14 = v13;
      }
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
        v23 = (_ERESOURCE **)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 1120));
        v24 = *(_KPROCESS **)(a1 + 856);
        v25 = *v23;
        v26 = *(_WORD *)(a1 + 822);
        if ( v3 )
        {
          v27 = InetAcquirePortFromReservation(
                  v25,
                  v3,
                  v14,
                  v24,
                  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 88LL),
                  (_WORD *)(a1 + 112),
                  v26,
                  v12,
                  a1 + 832,
                  3);
        }
        else
        {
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
        }
        v8 = v27;
        if ( v27 >= 0 )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222706 & 8) != 0 )
          {
            LODWORD(v40) = 0;
            LOWORD(v39) = __ROR2__(*v11, 8);
            *(_QWORD *)v43.Data4 = 0LL;
            *(_QWORD *)&v43.Data1 = a1;
            McTemplateK0phqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACQUIRE_PORT,
              &v43,
              a1,
              v39,
              v40,
              0LL);
          }
          *(_DWORD *)(a1 + 116) |= 2u;
          return v8;
        }
      }
      if ( qword_1C0222400 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v8);
      }
      if ( (unk_1C0222701 & 4) != 0 )
      {
        v19 = KfRaiseIrql(2u);
        v41 = v19;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 4) != 0 )
        {
          v20 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( v20 )
          {
            v21 = 23;
            v22 = (__int64 *)(a1 + 16);
            v42 = 23;
          }
          else
          {
            v22 = (__int64 *)(a1 + 16);
            v42 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v21 = v42;
          }
          v28 = v20 != 0;
          v29 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*v22 + 24),
                  v20 != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)v43.Data4 = 0LL;
          *(_QWORD *)&v43.Data1 = a1;
          v30 = SOCKADDR_SIZE(v42);
          InetFormatLocalSockAddrAtDispatchLevel(*v22, v28, **(_QWORD **)(a1 + 24), *v11);
          v31 = SOCKADDR_SIZE(v21);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE_V1,
            &v43,
            v31,
            v32,
            v30,
            (__int64)v29,
            v8,
            0,
            0,
            a1,
            0);
          v19 = v41;
        }
        KeLowerIrql(v19);
      }
      return v8;
    }
    if ( (v7 & 2) != 0 )
    {
      v8 = TcpAcquireAndInspectWildcardPort(a1);
      if ( v8 == 259 )
      {
        return v8;
      }
    }
    else
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
    if ( (*(_DWORD *)(v9 + 12) & 2) != 0 )
    {
      TcpFinishDeferredPortSelection(v8, v9);
    }
    else
    {
      TcpTcbInheritPortFromEndpoint(a1);
    }
  }
  return v8;
}
