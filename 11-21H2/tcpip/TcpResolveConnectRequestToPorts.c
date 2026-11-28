/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C004937C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0066CAC (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     InetReplacePortEndpoint @ 0x1C00ACE6C (InetReplacePortEndpoint.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetAcquirePort @ 0x1C012A960 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C012AAE8 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0135808 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013673C (TcpFinishDeferredPortSelection.c)
 *     InetTraceFailDataCore @ 0x1C01CB1C4 (InetTraceFailDataCore.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // edx
  unsigned int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int16 v9; // cx
  unsigned int v10; // esi
  PVOID v11; // rbx
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v13; // cx
  __int64 v14; // r12
  _QWORD *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // ebx
  unsigned int v20; // ebx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rax
  char v25; // cl
  _QWORD *v26; // rax
  __int64 v27; // rax
  char v28; // cl
  __int16 v29; // r9
  __int16 *v30; // r12
  __int64 v31; // rsi
  __int64 v32; // rax
  unsigned __int16 v33; // dx
  int v34; // eax
  unsigned __int16 v35; // cx
  KIRQL v36; // al
  __int64 v37; // rcx
  int v38; // r8d
  ADDRESS_FAMILY v39; // r13
  __int64 v40; // rdx
  PERESOURCE *v41; // rax
  int v42; // eax
  PERESOURCE *v43; // rax
  bool v44; // bl
  char *v45; // rsi
  UCHAR v46; // al
  int v47; // edx
  int v48; // edi
  UCHAR v49; // al
  __int64 v50; // rdx
  _QWORD *CompartmentContext; // rax
  int v52; // edx
  __int64 v53; // rax
  char v54; // cl
  char v55; // [rsp+28h] [rbp-49h]
  KIRQL v56[4]; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v57; // [rsp+6Ch] [rbp-5h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-1h] BYREF
  __int64 v59; // [rsp+88h] [rbp+17h] BYREF
  __int64 v60; // [rsp+90h] [rbp+1Fh]

  v2 = *(_QWORD *)(a1 + 584);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 186);
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 1088));
    v52 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                               *CompartmentContext,
                                                                               *(unsigned __int16 *)(a1 + 112)) << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v52;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219086 & 8) != 0 )
    {
      v53 = *(_QWORD *)(a1 + 584);
      v54 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      v60 = 0LL;
      v59 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v59,
        a1,
        v54,
        (v52 & 0x40000000) != 0,
        *(_QWORD *)(v53 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 12);
      if ( (v5 & 1) != 0 )
      {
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
        v7 = *(_QWORD *)(a1 + 584);
        v8 = *(_QWORD *)(v7 + 64);
        if ( (*(_DWORD *)(v8 + 12) & 2) != 0 )
        {
          TcpFinishDeferredPortSelection(v6, *(_QWORD *)(v7 + 64));
          return v6;
        }
        v9 = *(_WORD *)(v8 + 106);
        *(_WORD *)(a1 + 112) = v9;
        *(_WORD *)(a1 + 114) = *(_WORD *)(v7 + 186);
        v10 = **(_DWORD **)(a1 + 1088);
        if ( *(_BYTE *)(v7 + 80) == 1 )
        {
          v11 = TcpCompartmentSet;
          v56[0] = 0;
          v57 = 0;
          if ( v10 == 1 )
          {
            CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
          }
          else
          {
            RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v57, v56);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v11, v10, 0LL);
            RtlReleaseScalableReadLock((__int64)v11, v57, v56[0]);
            v9 = *(_WORD *)(a1 + 112);
          }
          v13 = __ROR2__(v9, 8);
          v14 = (unsigned __int8)v13;
          v15 = *(_QWORD **)(CompartmentUnderLock + 32);
          memset(&LockHandle, 0, sizeof(LockHandle));
          v16 = *(_QWORD *)(*v15 + 8 * ((unsigned __int64)v13 >> 8) + 224);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
          while ( *(_DWORD *)(v16 + 8) )
            ;
          if ( *(_WORD *)(v16 + 16) )
          {
            v17 = *(_QWORD *)(v16 + 24);
            v18 = *(_DWORD *)(32 * v14 + v17) + 32;
            *(_DWORD *)(32 * v14 + v17) = v18;
            if ( (v18 & 0xFFFFFFE0) == 0x20 )
              _InterlockedAdd((volatile signed __int32 *)(v16 + 20), 1u);
          }
          else
          {
            v22 = *(_QWORD *)(v16 + 24);
            if ( !v22 || (v23 = *(_DWORD *)(32 * v14 + v22), (v23 & 0xFFFFFFE0) == 0) )
            {
              v19 = 0;
              goto LABEL_16;
            }
            *(_DWORD *)(32 * v14 + v22) = v23 + 32;
          }
          v19 = 1;
LABEL_16:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v20 = *(_DWORD *)(a1 + 116) & 0xBFFFFFFF | (v19 << 30);
          *(_DWORD *)(a1 + 116) = v20;
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219086 & 8) != 0 )
          {
            v24 = *(_QWORD *)(a1 + 584);
            v25 = __ROR2__(*(_WORD *)(a1 + 112), 8);
            v60 = 0LL;
            v59 = a1;
            McTemplateK0phqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
              (unsigned int)&v59,
              a1,
              v25,
              (v20 & 0x40000000) != 0,
              *(_QWORD *)(v24 + 64));
          }
          return v6;
        }
        v26 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v10);
        InetReplacePortEndpoint(
          *v26,
          *(unsigned __int16 *)(a1 + 112),
          *(_QWORD *)(*(_QWORD *)(a1 + 584) + 64LL) + 112,
          a1 + 728,
          3);
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219086 & 8) != 0 )
        {
          v27 = *(_QWORD *)(a1 + 584);
          v28 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v60 = 0LL;
          v59 = a1;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)&v59,
            a1,
            v28,
            0,
            *(_QWORD *)(v27 + 64));
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 584) + 64LL) + 12LL) &= ~1u;
LABEL_63:
        *(_DWORD *)(a1 + 116) |= 2u;
        return v6;
      }
    }
    v29 = *(_WORD *)(v2 + 158);
    v30 = (__int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v29;
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 186);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v31 = 0LL;
    else
      v31 = **(_QWORD **)(a1 + 24);
    if ( v29
      && (v32 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 1088)),
          v33 = __ROR2__(*v30, 8),
          v34 = *(_DWORD *)(*(_QWORD *)v32 + 148LL),
          (v35 = __ROR2__(v34, 8)) != 0)
      && v33 >= v35
      && v33 <= (unsigned __int16)(v35 + HIWORD(v34) - 1) )
    {
      v6 = -1073741790;
    }
    else
    {
      v40 = **(unsigned int **)(a1 + 1088);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 584) + 240LL) )
      {
        v43 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v40);
        v42 = InetAcquirePortFromReservation(
                *v43,
                *(_QWORD *)(*(_QWORD *)(a1 + 584) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 718),
                v31,
                a1 + 728,
                3);
      }
      else
      {
        v41 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v40);
        v42 = InetAcquirePort(
                *v41,
                *(_QWORD *)(*(_QWORD *)(a1 + 584) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 718),
                v31,
                a1 + 728,
                3,
                0);
      }
      v6 = v42;
      if ( v42 >= 0 )
      {
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219086 & 8) != 0 )
        {
          v55 = __ROR2__(*v30, 8);
          v60 = 0LL;
          v59 = a1;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)&v59,
            a1,
            v55,
            0,
            0);
        }
        goto LABEL_63;
      }
    }
    if ( qword_1C0218D40 )
      InetTraceFailDataCore(&TcpInetTransport, 1553LL, v6);
    if ( (byte_1C0219081 & 4) != 0 )
    {
      v36 = KfRaiseIrql(2u);
      v56[0] = v36;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 4) != 0 )
      {
        v37 = *(_QWORD *)(a1 + 16);
        v38 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( v38 )
        {
          v39 = 23;
          LOWORD(v57) = 23;
        }
        else
        {
          LOWORD(v57) = *(_WORD *)(v37 + 24);
          v39 = v57;
        }
        v44 = v38 != 0;
        v45 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v37 + 24),
                v38 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v60 = 0LL;
        v59 = a1;
        v46 = SOCKADDR_SIZE(v57);
        LOBYTE(v47) = v44;
        v48 = v46;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v47, **(_QWORD **)(a1 + 24), *v30);
        v49 = SOCKADDR_SIZE(v39);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
          (unsigned int)&v59,
          v49,
          v50,
          v48,
          (__int64)v45,
          v6,
          0,
          0,
          a1,
          0);
        v36 = v56[0];
      }
      KeLowerIrql(v36);
    }
  }
  return v6;
}
