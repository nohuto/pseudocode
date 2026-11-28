/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C00662C8
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00661F0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpSetSioLevelOption @ 0x1C0003B98 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0004238 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00046B4 (TcpSetSoLevelOption.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceEndpoint @ 0x1C0058C50 (TcpDereferenceEndpoint.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0059110 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetInspectSocketPropertyValue @ 0x1C00596C0 (InetInspectSocketPropertyValue.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     IpNlpInitializeSessionInfo @ 0x1C0085D50 (IpNlpInitializeSessionInfo.c)
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     InetInspectSocketOption @ 0x1C00BA514 (InetInspectSocketOption.c)
 *     InetInspectFirewallSystemPort @ 0x1C00C0858 (InetInspectFirewallSystemPort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CD408 (InetGetCompartmentUnderLock.c)
 *     TcpEndpointSoAccessCheck @ 0x1C00D0DEC (TcpEndpointSoAccessCheck.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C00DC3B8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0146DA8 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C014F6E4 (TcpHandleSockOptSioWakeEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C014F9A0 (TcpPortReservationWorkQueueRoutine.c)
 *     QimInspectAssociateQoS @ 0x1C01731FC (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0173368 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01D2F40 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        unsigned int a4,
        unsigned int a5,
        char *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  KIRQL v12; // r15
  char v13; // bl
  __int64 v14; // r9
  int v15; // ecx
  int v16; // edx
  __int64 v17; // r8
  PKSPIN_LOCK v18; // rdi
  __int64 v19; // rdx
  KSPIN_LOCK v20; // rcx
  bool v21; // al
  PKSPIN_LOCK v22; // rax
  __int64 (__fastcall *v23)(__int128 *, __int64, __int64, __int64); // rax
  int v24; // eax
  KSPIN_LOCK v25; // r8
  int v26; // edi
  int *v27; // rdx
  int *v28; // r8
  _QWORD *v29; // rax
  _QWORD *v30; // rdi
  KSPIN_LOCK v31; // r15
  __int64 v32; // rax
  __int64 (__fastcall *v33)(_QWORD *, __int64 *, _QWORD); // rax
  int v34; // eax
  _QWORD *v35; // r13
  unsigned int v36; // r15d
  PVOID v37; // rdi
  __int64 v38; // rcx
  unsigned int *v39; // rax
  PVOID v40; // r14
  unsigned int v41; // r13d
  __int64 CompartmentUnderLock; // rbx
  KIRQL v43; // dl
  KSPIN_LOCK *v44; // rcx
  int v46; // eax
  int v47; // ebx
  struct _KPROCESS *v48; // rcx
  char v50; // r14
  int v51; // edx
  void *v52; // rcx
  _QWORD *v53; // r14
  KSPIN_LOCK v54; // rdi
  KIRQL v55; // bl
  __int64 v56; // rcx
  __int64 Pool2; // rax
  _QWORD *v58; // rdi
  __int64 *v59; // rdx
  int v60; // eax
  KSPIN_LOCK v61; // r8
  KSPIN_LOCK v62; // rcx
  int v63; // eax
  KIRQL v64; // al
  char v65; // cl
  char v66; // dl
  _QWORD *v67; // rbx
  __int64 v68; // rdx
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KIRQL v70[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned int v71; // [rsp+44h] [rbp-BCh] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  int v73; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK v74; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK v75; // [rsp+60h] [rbp-A0h]
  __int64 *v76; // [rsp+68h] [rbp-98h]
  _DWORD *v77; // [rsp+70h] [rbp-90h]
  _QWORD *v78; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v80; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+90h] [rbp-70h]
  _QWORD v82[20]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v83; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 *v84; // [rsp+150h] [rbp+50h] BYREF
  __int64 v85; // [rsp+158h] [rbp+58h]

  v76 = a8;
  v78 = a10;
  v71 = a4;
  v80 = a3;
  v81 = a2;
  if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
  {
    v85 = 0LL;
    v84 = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)&v84,
      (_DWORD)SpinLock,
      a4,
      a5,
      Source2 != 0LL ? a7 : 0,
      (__int64)Source2);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v12 = NewIrql;
  if ( a4 == 6 )
  {
    v26 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 160, a5, Source2, a7, 0LL);
    if ( v26 < 0 || a5 != 18 )
      goto LABEL_82;
    if ( a7 )
    {
      *((_DWORD *)SpinLock + 3) = *((_DWORD *)SpinLock + 3) & 0xFFFFFF7F | (*Source2 != 0 ? 0x80 : 0);
      goto LABEL_94;
    }
    goto LABEL_162;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 )
    {
      if ( a7 >= 4 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          *((_BYTE *)SpinLock + 195) = *((_BYTE *)SpinLock + 195) & 0xBF | (*(_DWORD *)Source2 != 0 ? 0x40 : 0);
          goto LABEL_94;
        }
LABEL_163:
        v26 = -1073741256;
        goto LABEL_82;
      }
    }
    else
    {
      if ( a5 != 12295 )
      {
        v46 = TcpSetSoLevelOption((_BYTE *)SpinLock + 160, a5, (int *)Source2, a7, 0LL);
        goto LABEL_95;
      }
      if ( a7 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          if ( (SpinLock[98] & 1) == 0
            && (SpinLock[97] & 0x40) == 0
            && (*((_BYTE *)SpinLock + 197) & 0x10) == 0
            && !PortTrackerEnabled )
          {
            v39 = (unsigned int *)*((_QWORD *)SpinLock + 10);
            v40 = TcpCompartmentSet;
            v70[0] = 0;
            v71 = 0;
            v41 = *v39;
            if ( *v39 == 1 )
            {
              CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v71, v70);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v40, v41, 0LL);
              RtlReleaseScalableReadLock((__int64)v40, v71, v70[0]);
            }
            if ( *(_WORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL) )
              *((_BYTE *)SpinLock + 197) = *((_BYTE *)SpinLock + 197) & 0xF7 | (*Source2 != 0 ? 8 : 0);
          }
          v26 = 0;
          goto LABEL_82;
        }
        goto LABEL_163;
      }
    }
LABEL_162:
    v26 = -1073741306;
    goto LABEL_82;
  }
  v13 = 1;
  v14 = 2LL;
  if ( a4 == 65532 )
  {
    if ( a5 + 1744830448 > 1 && a5 != -1744830164 && a5 != -1744830460 )
    {
      if ( a5 == -1744830446 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
        v47 = 0;
        if ( (int)TcpEndpointSoAccessCheck(*((PEPROCESS *)SpinLock + 4)) < 0 )
          v47 = -1073741790;
        v26 = v47;
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( v47 < 0 )
          goto LABEL_82;
      }
      else
      {
        if ( a5 == -1744830444 )
        {
          v26 = -1073741637;
          goto LABEL_82;
        }
        if ( a5 + 1744830442 > 2 && a5 != -1744830234 )
        {
          if ( a5 == -1744830445 )
          {
            v75 = 0LL;
            v50 = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
            if ( Source2 && a7 >= 0x18 )
            {
              if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
              {
                v52 = (void *)*((_QWORD *)Source2 + 2);
                Object = 0LL;
                v26 = ObReferenceObjectByHandle(v52, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
                if ( v26 >= 0 )
                {
                  v53 = Object;
                  if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
                  {
                    v75 = v53[3];
                    v54 = v75;
                    v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                    v26 = NetioNrtAssociateContext(SpinLock, 0LL, v54, SpinLock + 140);
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v55);
                  }
                  else
                  {
                    v26 = -1073741816;
                  }
                  ObfDereferenceObject(v53);
                  v50 = v75;
                }
              }
              else
              {
                v26 = -1073741637;
              }
            }
            else
            {
              v26 = -1073741306;
            }
            if ( dword_1C021A774 && (byte_1C022174A & 0x10) != 0 )
            {
              v85 = 0LL;
              v84 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v51,
                (unsigned int)&v84,
                (_DWORD)SpinLock,
                0,
                v50,
                v26);
            }
            return (unsigned int)v26;
          }
          if ( a5 == -2013265909 || a5 == -2013265894 )
          {
            v44 = (KSPIN_LOCK *)SpinLock;
            if ( *((_QWORD *)SpinLock + 9) )
            {
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              v62 = *((_QWORD *)SpinLock + 9);
              if ( a5 == -2013265909 )
                v63 = QimInspectSetQoS(v62, Source2, a7);
              else
                v63 = QimInspectAssociateQoS(v62, Source2, a7);
              v26 = v63;
              TcpDereferenceEndpoint((__int64)SpinLock);
              return (unsigned int)v26;
            }
            v26 = -1073741808;
            goto LABEL_156;
          }
          if ( a5 != -1744830430 )
          {
            if ( a5 + 1744830264 <= 0x1F && (v15 = -2143289315, _bittest(&v15, a5 + 1744830264)) || a5 == -671088439 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              return (unsigned int)InetInspectSocketOption(
                                     SpinLock,
                                     *((_QWORD *)SpinLock + 9),
                                     a5,
                                     Source2,
                                     a7,
                                     v76,
                                     a9,
                                     v78);
            }
            if ( a5 == 1476395213 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              v56 = *((_QWORD *)SpinLock + 9);
              v26 = 0;
              if ( v56 && a9 >= 8 && v76 )
              {
                *v76 = WfpAleQueryOrInsertEndpointHandle(v56);
                if ( v78 )
                  *v78 = 8LL;
              }
              else
              {
                return (unsigned int)-1073741823;
              }
              return (unsigned int)v26;
            }
            if ( a5 + 1744830364 > 2 )
            {
              if ( a5 == 1476395218 )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                if ( a9 )
                {
                  v26 = 0;
                  *(_BYTE *)v76 = (*((__int64 (**)(void))TcpRssControl + 4))();
                  if ( v78 )
                    *v78 = 1LL;
                }
                else
                {
                  return (unsigned int)-1073741306;
                }
                return (unsigned int)v26;
              }
              if ( a5 != -1744830232 )
              {
                if ( a5 != -1744830231 )
                  goto LABEL_26;
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                v61 = *((_QWORD *)SpinLock + 3);
                if ( *(_WORD *)(v61 + 24) != 23 || (SpinLock[97] & 2) != 0 )
                  v13 = 0;
                return (unsigned int)InetHandleSockOptSioWakeIf(
                                       (_DWORD)Source2,
                                       a7,
                                       v61,
                                       *((_QWORD *)SpinLock + 12),
                                       *((_QWORD *)SpinLock + 10),
                                       v13,
                                       (__int64)TcpWakePortPool);
              }
              v60 = TcpHandleSockOptSioWakeEndpoint((PKSPIN_LOCK)SpinLock);
              v43 = NewIrql;
              v26 = v60;
              goto LABEL_83;
            }
            Pool2 = ExAllocatePool2(64LL, 88LL, 1464165204LL);
            v58 = (_QWORD *)Pool2;
            v44 = (KSPIN_LOCK *)SpinLock;
            if ( Pool2 )
            {
              *(_QWORD *)(Pool2 + 8) = SpinLock;
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              v59 = v76;
              v58[2] = v81;
              v58[3] = v80;
              v58[8] = a9;
              *((_DWORD *)v58 + 8) = a5;
              v58[5] = Source2;
              v58[6] = a7;
              v58[7] = v59;
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v58);
              }
              else
              {
                *v58 = 0LL;
                TcpPortReservationWorkQueueRoutine(v58);
              }
              return 259;
            }
            v26 = -1073741801;
LABEL_156:
            v43 = NewIrql;
            goto LABEL_84;
          }
          v46 = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 9), Source2, a7, 2LL);
          goto LABEL_95;
        }
      }
    }
    v26 = TcpSetSioLevelOption((__int64)(SpinLock + 80), a5, Source2, a7, (__int64)v76, a9, 0LL);
    if ( v26 >= 0 && a5 == -1744830446 && (SpinLock[98] & 8) != 0 )
    {
      v48 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 4);
      *(_QWORD *)((char *)&v83 + 4) = 0LL;
      LODWORD(v83) = (unsigned int)PsGetProcessId(v48);
      v26 = NetioNcmNotificationChannelContextRequest(&v83, 0LL, 2LL);
      if ( v26 < 0 )
        *((_BYTE *)SpinLock + 196) &= ~8u;
    }
    goto LABEL_82;
  }
  if ( a5 == 27 && a4 == 41 )
  {
    if ( a7 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        *((_BYTE *)SpinLock + 194) = SpinLock[97] & 0xFD | (*(_DWORD *)Source2 != 0 ? 2 : 0);
LABEL_94:
        v46 = 0;
LABEL_95:
        v26 = v46;
LABEL_82:
        v43 = v12;
LABEL_83:
        v44 = (KSPIN_LOCK *)SpinLock;
LABEL_84:
        KeReleaseSpinLock(v44, v43);
        return (unsigned int)v26;
      }
      goto LABEL_163;
    }
    goto LABEL_162;
  }
LABEL_26:
  v16 = *((_DWORD *)SpinLock + 3);
  v75 = 0LL;
  if ( (v16 & 1) != 0 )
  {
    v17 = SpinLock[52];
  }
  else
  {
    v17 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL);
    if ( (_WORD)v17 == 23 && (SpinLock[97] & 2) == 0 )
      v17 = 0LL;
  }
  v18 = (PKSPIN_LOCK)(SpinLock + 100);
  Object = (PVOID)24;
  v19 = v16 & 8;
  v20 = *((_QWORD *)SpinLock + 3);
  v74 = v20;
  if ( (_WORD)v17 )
  {
    v21 = (_DWORD)v19 != 0;
    if ( !(_DWORD)v19 )
    {
LABEL_35:
      v22 = (PKSPIN_LOCK)(SpinLock + 104);
      goto LABEL_36;
    }
  }
  else
  {
    v21 = (_DWORD)v19 != 0;
  }
  if ( v71 )
  {
    if ( v21 )
    {
      v74 = 0LL;
      v77 = 0LL;
      goto LABEL_169;
    }
    v74 = v20;
    goto LABEL_35;
  }
  if ( !*((_QWORD *)SpinLock + 28) )
    *((_QWORD *)SpinLock + 28) = InetFindAndReferenceAf(&TcpInetTransport);
  v20 = *((_QWORD *)SpinLock + 28);
  v22 = (PKSPIN_LOCK)(SpinLock + 116);
  v74 = v20;
  v18 = (PKSPIN_LOCK)(SpinLock + 108);
LABEL_36:
  v77 = v22;
  if ( !v20 )
  {
LABEL_169:
    v26 = -1073741808;
    goto LABEL_45;
  }
  if ( *v18 )
  {
    v75 = *v18;
    v26 = 0;
    goto LABEL_43;
  }
  v83 = *(unsigned __int64 *)(v20 + 40);
  v23 = *(__int64 (__fastcall **)(__int128 *, __int64, __int64, __int64))(*(_QWORD *)(v20 + 48) + 240LL);
  if ( (char *)v23 == (char *)IpNlpInitializeSessionInfo )
    v24 = IpNlpInitializeSessionInfo(&v83, v19, v17, v14);
  else
    v24 = v23(&v83, v19, v17, v14);
  if ( v24 < 0 )
  {
    *v18 = 0LL;
    v25 = 0LL;
  }
  else
  {
    v25 = *((_QWORD *)&v83 + 1);
    *v18 = *((_QWORD *)&v83 + 1);
  }
  v26 = v24;
  v75 = v25;
  if ( v24 >= 0 )
  {
LABEL_43:
    if ( (!v71 || v71 == 41) && a5 == 23 )
      v26 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 9), (int *)Source2, a7);
  }
LABEL_45:
  v27 = (int *)*((_QWORD *)SpinLock + 10);
  if ( v27 )
  {
    v28 = 0LL;
    v73 = *v27;
    if ( v74 == *(_QWORD *)((char *)Object + (_QWORD)SpinLock) )
      v28 = v27;
    Object = v28;
  }
  else
  {
    Object = 0LL;
    v73 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  if ( v26 >= 0 )
  {
    v29 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165204LL);
    P = v29;
    v30 = v29;
    if ( !v29 )
      return (unsigned int)-1073741801;
    v29[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    v29[2] = v81;
    v29[3] = v80;
    v31 = *((_QWORD *)SpinLock + 11);
    v80 = *((_QWORD *)SpinLock + 9);
    memset(v82, 0, 0x98uLL);
    v82[0] = *(_QWORD *)(v74 + 40);
    v82[2] = Object;
    LODWORD(v82[3]) = v73;
    if ( v31 )
      v82[4] = *(_QWORD *)(v31 + 8);
    else
      v82[4] = 0LL;
    v82[6] = v75;
    v82[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v82[7] = __PAIR64__(a5, v71);
    LODWORD(v82[11]) = a9;
    v82[15] = v80;
    v32 = *(_QWORD *)(v74 + 48);
    v82[12] = v30;
    v82[8] = Source2;
    LODWORD(v82[9]) = a7;
    v82[10] = v76;
    v82[1] = 0LL;
    v33 = *(__int64 (__fastcall **)(_QWORD *, __int64 *, _QWORD))(v32 + 256);
    if ( (char *)v33 == (char *)IpNlpSetSessionInfo )
      v34 = IpNlpSetSessionInfo(v82, v76, 0LL);
    else
      v34 = v33(v82, v76, 0LL);
    v35 = v78;
    v36 = v34;
    if ( v34 >= 0 )
    {
      if ( v78 )
        *v78 = LODWORD(v82[11]);
      if ( v77 )
        *v77 = v82[14];
    }
    v26 = v34;
    if ( v34 != 259 )
    {
      if ( v34 >= 0 && (!v71 || v71 == 41) && a5 == 71 )
      {
        v64 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v65 = *((_BYTE *)SpinLock + 195) | 4;
        *((_BYTE *)SpinLock + 195) = v65;
        if ( (unsigned __int8)*Source2 < 2u )
          v66 = 2;
        else
          v66 = 0;
        *((_BYTE *)SpinLock + 195) = v66 | v65 & 0xFD;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v64);
      }
      if ( v35 )
      {
        v37 = P;
        (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), v36, *v35);
        v38 = *((_QWORD *)P + 1);
        if ( !*(_DWORD *)(v38 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 8), 0xFFFFFFFF) == 1 )
        {
          v67 = (_QWORD *)(v38 + 136);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v67);
          }
          else
          {
            *v67 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine(v67, v68);
          }
        }
        ExFreePoolWithTag(v37, 0x57456354u);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(P);
      }
      return 259;
    }
  }
  return (unsigned int)v26;
}
