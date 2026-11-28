/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C0057768
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0057690 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     TcpSetSioLevelOption @ 0x1C004338C (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0043A50 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0043B10 (TcpSetSoLevelOption.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     InetInspectSocketOption @ 0x1C00882DC (InetInspectSocketOption.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AAAD4 (InetInspectSocketPropertyValue.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00AADB0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C00ACA30 (TcpDereferenceEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetInspectFirewallSystemPort @ 0x1C00B52C8 (InetInspectFirewallSystemPort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     TcpEndpointSoAccessCheck @ 0x1C00C52B4 (TcpEndpointSoAccessCheck.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0134C60 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C0134CF8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C01425E4 (TcpHandleSockOptSioWakeEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01428A0 (TcpPortReservationWorkQueueRoutine.c)
 *     QimInspectAssociateQoS @ 0x1C0164E40 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0164FAC (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01CA830 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        unsigned int a4,
        unsigned int a5,
        char *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  KIRQL v12; // r13
  char v13; // r15
  __int64 v14; // r8
  int v15; // ecx
  int v16; // ecx
  unsigned __int16 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rax
  PKSPIN_LOCK v20; // rdi
  int v21; // ecx
  PKSPIN_LOCK v22; // rcx
  _DWORD *v23; // rcx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(); // rax
  char *v26; // rax
  __int64 v27; // r8
  char *v28; // rbx
  _DWORD *v29; // rax
  KSPIN_LOCK v30; // rdx
  char v31; // cl
  int v32; // eax
  KSPIN_LOCK v33; // rcx
  int v34; // edi
  int v35; // ebx
  _DWORD *v36; // rdx
  _DWORD *v37; // rcx
  _QWORD *v38; // rax
  _QWORD *v39; // r13
  KSPIN_LOCK v40; // rdi
  unsigned int v41; // r15d
  __int64 v42; // rax
  __int64 (__fastcall *v43)(unsigned int *); // rax
  int v44; // eax
  unsigned int v45; // ebx
  __int64 v46; // rcx
  unsigned int *v47; // rax
  PVOID v48; // rbx
  unsigned int v49; // r14d
  __int64 CompartmentUnderLock; // r14
  KIRQL v51; // dl
  KSPIN_LOCK *v52; // rcx
  int v54; // ebx
  struct _KPROCESS *v55; // rcx
  int v56; // eax
  char v58; // r14
  int v59; // edx
  void *v60; // rcx
  _QWORD *v61; // r14
  KIRQL v62; // bl
  KSPIN_LOCK v63; // rcx
  __int64 Pool2; // rax
  _QWORD *v65; // rbx
  _QWORD *v66; // rdx
  int v67; // eax
  KSPIN_LOCK v68; // r8
  KSPIN_LOCK v69; // rcx
  int v70; // eax
  KIRQL v71; // al
  _QWORD *v72; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KIRQL v74[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned int v75; // [rsp+44h] [rbp-BCh] BYREF
  KSPIN_LOCK v76; // [rsp+48h] [rbp-B8h]
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v78; // [rsp+58h] [rbp-A8h]
  _QWORD *v79; // [rsp+60h] [rbp-A0h]
  void *v80; // [rsp+68h] [rbp-98h]
  _QWORD *v81; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v82; // [rsp+78h] [rbp-88h]
  _DWORD *v83; // [rsp+80h] [rbp-80h]
  __int64 v84; // [rsp+88h] [rbp-78h]
  _QWORD v85[20]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v86; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 *v87; // [rsp+140h] [rbp+40h] BYREF
  __int64 v88; // [rsp+148h] [rbp+48h]

  v79 = a8;
  v81 = a10;
  v75 = a4;
  v82 = a3;
  v84 = a2;
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v88 = 0LL;
    v87 = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)&v87,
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
    v34 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 160, a5, Source2, a7, 0LL);
    if ( v34 < 0 || a5 != 18 )
      goto LABEL_84;
    if ( a7 )
    {
      *((_DWORD *)SpinLock + 3) = *((_DWORD *)SpinLock + 3) & 0xFFFFFF7F | (*Source2 != 0 ? 0x80 : 0);
      goto LABEL_104;
    }
    goto LABEL_165;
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
          goto LABEL_104;
        }
LABEL_166:
        v34 = -1073741256;
        goto LABEL_84;
      }
    }
    else
    {
      if ( a5 != 12295 )
      {
        v56 = TcpSetSoLevelOption((_BYTE *)SpinLock + 160, a5, Source2, a7, 0LL);
        goto LABEL_105;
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
            v47 = (unsigned int *)*((_QWORD *)SpinLock + 10);
            v48 = TcpCompartmentSet;
            v74[0] = 0;
            v75 = 0;
            v49 = *v47;
            if ( *v47 == 1 )
            {
              CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v75, v74);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v48, v49, 0LL);
              RtlReleaseScalableReadLock((__int64)v48, v75, v74[0]);
            }
            if ( *(_WORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL) )
              *((_BYTE *)SpinLock + 197) = *((_BYTE *)SpinLock + 197) & 0xF7 | (*Source2 != 0 ? 8 : 0);
          }
          v34 = 0;
          goto LABEL_84;
        }
        goto LABEL_166;
      }
    }
LABEL_165:
    v34 = -1073741306;
    goto LABEL_84;
  }
  v13 = 1;
  v14 = 2LL;
  if ( a4 == 65532 )
  {
    if ( a5 != -1744830460 && a5 + 1744830448 > 1 && a5 != -1744830164 )
    {
      if ( a5 == -1744830446 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
        v54 = 0;
        if ( (int)TcpEndpointSoAccessCheck(*((PEPROCESS *)SpinLock + 4)) < 0 )
          v54 = -1073741790;
        v34 = v54;
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( v54 < 0 )
          goto LABEL_84;
      }
      else
      {
        if ( a5 == -1744830444 )
        {
          v34 = -1073741637;
          goto LABEL_84;
        }
        if ( a5 + 1744830442 > 2 && a5 != -1744830234 )
        {
          if ( a5 == -1744830445 )
          {
            v76 = 0LL;
            v58 = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
            if ( Source2 && a7 >= 0x18 )
            {
              if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
              {
                v60 = (void *)*((_QWORD *)Source2 + 2);
                Object = 0LL;
                v34 = ObReferenceObjectByHandle(v60, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
                if ( v34 >= 0 )
                {
                  v61 = Object;
                  if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
                  {
                    v76 = v61[3];
                    v62 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                    v34 = NetioNrtAssociateContext(SpinLock, 0LL, v76, SpinLock + 140);
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v62);
                  }
                  else
                  {
                    v34 = -1073741816;
                  }
                  ObfDereferenceObject(v61);
                  v58 = v76;
                }
              }
              else
              {
                v34 = -1073741637;
              }
            }
            else
            {
              v34 = -1073741306;
            }
            if ( dword_1C02117B4 && (byte_1C021908A & 0x10) != 0 )
            {
              v88 = 0LL;
              v87 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v59,
                (unsigned int)&v87,
                (_DWORD)SpinLock,
                0,
                v58,
                v34);
            }
            return (unsigned int)v34;
          }
          if ( a5 == -2013265909 || a5 == -2013265894 )
          {
            v52 = (KSPIN_LOCK *)SpinLock;
            if ( *((_QWORD *)SpinLock + 9) )
            {
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              v69 = *((_QWORD *)SpinLock + 9);
              if ( a5 == -2013265909 )
                v70 = QimInspectSetQoS(v69, Source2, a7);
              else
                v70 = QimInspectAssociateQoS(v69, Source2, a7);
              v34 = v70;
              TcpDereferenceEndpoint(SpinLock);
              return (unsigned int)v34;
            }
            v34 = -1073741808;
            goto LABEL_159;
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
                                     v79,
                                     a9,
                                     v81);
            }
            if ( a5 == 1476395213 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              v63 = *((_QWORD *)SpinLock + 9);
              v34 = 0;
              if ( v63 && a9 >= 8 && v79 )
              {
                *v79 = WfpAleQueryOrInsertEndpointHandle(v63);
                if ( v81 )
                  *v81 = 8LL;
              }
              else
              {
                return (unsigned int)-1073741823;
              }
              return (unsigned int)v34;
            }
            if ( a5 + 1744830364 > 2 )
            {
              if ( a5 == 1476395218 )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                if ( a9 )
                {
                  v34 = 0;
                  *(_BYTE *)v79 = (*((__int64 (**)(void))TcpRssControl + 4))();
                  if ( v81 )
                    *v81 = 1LL;
                }
                else
                {
                  return (unsigned int)-1073741306;
                }
                return (unsigned int)v34;
              }
              if ( a5 != -1744830232 )
              {
                if ( a5 != -1744830231 )
                  goto LABEL_26;
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                v68 = *((_QWORD *)SpinLock + 3);
                if ( *(_WORD *)(v68 + 24) != 23 || (SpinLock[97] & 2) != 0 )
                  v13 = 0;
                return (unsigned int)InetHandleSockOptSioWakeIf(
                                       (_DWORD)Source2,
                                       a7,
                                       v68,
                                       *((_QWORD *)SpinLock + 12),
                                       *((_QWORD *)SpinLock + 10),
                                       v13,
                                       (__int64)TcpWakePortPool);
              }
              v67 = TcpHandleSockOptSioWakeEndpoint((PKSPIN_LOCK)SpinLock);
              v51 = NewIrql;
              v34 = v67;
              goto LABEL_85;
            }
            Pool2 = ExAllocatePool2(64LL, 88LL, 1464165204LL);
            v52 = (KSPIN_LOCK *)SpinLock;
            v65 = (_QWORD *)Pool2;
            if ( Pool2 )
            {
              *(_QWORD *)(Pool2 + 8) = SpinLock;
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              v66 = v79;
              v65[2] = v84;
              v65[3] = v82;
              v65[8] = a9;
              *((_DWORD *)v65 + 8) = a5;
              v65[5] = Source2;
              v65[6] = a7;
              v65[7] = v66;
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v65);
              }
              else
              {
                *v65 = 0LL;
                TcpPortReservationWorkQueueRoutine(v65);
              }
              return 259;
            }
            v34 = -1073741801;
LABEL_159:
            v51 = NewIrql;
            goto LABEL_86;
          }
          v56 = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 9), Source2, a7);
          goto LABEL_105;
        }
      }
    }
    v34 = TcpSetSioLevelOption((__int64)(SpinLock + 80), a5, Source2, a7, (__int64)v79, a9, 0LL);
    if ( v34 >= 0 && a5 == -1744830446 && (SpinLock[98] & 8) != 0 )
    {
      v55 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 4);
      *(_QWORD *)((char *)&v86 + 4) = 0LL;
      LODWORD(v86) = (unsigned int)PsGetProcessId(v55);
      v34 = NetioNcmNotificationChannelContextRequest(&v86, 0LL, 2LL);
      if ( v34 < 0 )
        *((_BYTE *)SpinLock + 196) &= ~8u;
    }
    goto LABEL_84;
  }
  if ( a5 == 27 && a4 == 41 )
  {
    if ( a7 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        *((_BYTE *)SpinLock + 194) = SpinLock[97] & 0xFD | (*(_DWORD *)Source2 != 0 ? 2 : 0);
LABEL_104:
        v56 = 0;
LABEL_105:
        v34 = v56;
LABEL_84:
        v51 = v12;
LABEL_85:
        v52 = (KSPIN_LOCK *)SpinLock;
LABEL_86:
        KeReleaseSpinLock(v52, v51);
        return (unsigned int)v34;
      }
      goto LABEL_166;
    }
    goto LABEL_165;
  }
LABEL_26:
  v16 = *((_DWORD *)SpinLock + 3);
  v76 = 0LL;
  if ( (v16 & 1) != 0 )
  {
    v18 = SpinLock[52];
  }
  else
  {
    v17 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    if ( v17 != 23 || (SpinLock[97] & 2) != 0 )
      v18 = v17;
    else
      v18 = 0LL;
  }
  v19 = *((_QWORD *)SpinLock + 3);
  v20 = (PKSPIN_LOCK)(SpinLock + 100);
  v21 = v16 & 8;
  v78 = v19;
  if ( (_WORD)v18 )
  {
    LOBYTE(v18) = v21 != 0;
    if ( !v21 )
    {
LABEL_35:
      v22 = (PKSPIN_LOCK)(SpinLock + 104);
      goto LABEL_36;
    }
  }
  else
  {
    LOBYTE(v18) = v21 != 0;
  }
  if ( v75 )
  {
    if ( (_BYTE)v18 )
    {
      v78 = 0LL;
      Object = 0LL;
      goto LABEL_172;
    }
    v78 = v19;
    goto LABEL_35;
  }
  v19 = *((_QWORD *)SpinLock + 28);
  v78 = v19;
  if ( !v19 )
  {
    v19 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    *((_QWORD *)SpinLock + 28) = v19;
    v78 = v19;
  }
  v22 = (PKSPIN_LOCK)(SpinLock + 116);
  v20 = (PKSPIN_LOCK)(SpinLock + 108);
LABEL_36:
  Object = v22;
  if ( !v19 )
  {
LABEL_172:
    v34 = -1073741808;
    goto LABEL_46;
  }
  if ( !*v20 )
  {
    v23 = *(_DWORD **)(v19 + 40);
    v24 = *(_QWORD *)(v19 + 48);
    v86 = (unsigned __int64)v23;
    v83 = v23;
    v25 = *(__int64 (__fastcall **)())(v24 + 240);
    if ( v25 == IpNlpInitializeSessionInfo )
    {
      v26 = (char *)ExAllocatePool2(64LL, 128LL, 1936937033LL);
      v80 = v26;
      v28 = v26;
      if ( !v26 )
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v27,
            L"session state (IPNG)");
        v32 = -1073741670;
        goto LABEL_176;
      }
      memset(v26, 0, 0x80uLL);
      v28[44] |= 0x82u;
      *((_DWORD *)v28 + 27) = -1;
      *((_WORD *)v28 + 21) = -1;
      *((_WORD *)v28 + 20) = -1;
      *((_QWORD *)v28 + 12) = v28 + 88;
      *((_QWORD *)v28 + 11) = v28 + 88;
      v28[48] = 10;
      KeInitializeSpinLock((PKSPIN_LOCK)v28 + 14);
      v29 = v83;
      *((_DWORD *)v28 + 30) = 0;
      v30 = (KSPIN_LOCK)v28;
      v31 = *(_BYTE *)(*((_QWORD *)v29 + 5) + 14LL);
      v32 = 0;
      v28[44] ^= (v28[44] ^ (2 * v31)) & 4;
      *((_QWORD *)&v86 + 1) = v28;
    }
    else
    {
      v32 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64))v25)(&v86, v18, v14);
      v30 = *((_QWORD *)&v86 + 1);
    }
    if ( v32 >= 0 )
    {
      *v20 = v30;
      v33 = v30;
      goto LABEL_43;
    }
LABEL_176:
    v33 = v76;
    *v20 = 0LL;
LABEL_43:
    v76 = v33;
    v34 = v32;
    if ( v32 < 0 )
      goto LABEL_46;
    goto LABEL_44;
  }
  v76 = *v20;
  v34 = 0;
LABEL_44:
  if ( !v75 || v75 == 41 )
  {
    v35 = a7;
    if ( a5 == 23 )
      v34 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 9), Source2, a7);
    goto LABEL_47;
  }
LABEL_46:
  v35 = a7;
LABEL_47:
  v36 = (_DWORD *)*((_QWORD *)SpinLock + 10);
  if ( v36 )
  {
    v37 = 0LL;
    LODWORD(v80) = *v36;
    if ( v78 == *((_QWORD *)SpinLock + 3) )
      v37 = v36;
    v83 = v37;
  }
  else
  {
    v83 = 0LL;
    LODWORD(v80) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  if ( v34 >= 0 )
  {
    v38 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165204LL);
    v39 = v38;
    if ( !v38 )
      return (unsigned int)-1073741801;
    v38[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    v38[2] = v84;
    v38[3] = v82;
    v40 = *((_QWORD *)SpinLock + 11);
    v82 = *((_QWORD *)SpinLock + 9);
    memset(v85, 0, 0x98uLL);
    v85[0] = *(_QWORD *)(v78 + 40);
    v85[2] = v83;
    LODWORD(v85[3]) = (_DWORD)v80;
    if ( v40 )
      v85[4] = *(_QWORD *)(v40 + 8);
    else
      v85[4] = 0LL;
    v41 = v75;
    v85[6] = v76;
    v85[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v85[11]) = a9;
    v85[15] = v82;
    v42 = *(_QWORD *)(v78 + 48);
    v85[12] = v39;
    v85[7] = __PAIR64__(a5, v75);
    v85[8] = Source2;
    LODWORD(v85[9]) = v35;
    v85[10] = v79;
    v85[1] = 0LL;
    v43 = *(__int64 (__fastcall **)(unsigned int *))(v42 + 256);
    if ( v43 == IpNlpSetSessionInfo )
      v44 = IpNlpSetSessionInfo((unsigned int *)v85);
    else
      v44 = v43((unsigned int *)v85);
    v45 = v44;
    if ( v44 >= 0 )
    {
      if ( v81 )
        *v81 = LODWORD(v85[11]);
      if ( Object )
        *(_DWORD *)Object = v85[14];
    }
    v34 = v44;
    if ( v44 != 259 )
    {
      if ( v44 >= 0 && (!v41 || v41 == 41) && a5 == 71 )
      {
        v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        *((_BYTE *)SpinLock + 195) |= 4u;
        *((_BYTE *)SpinLock + 195) = ((unsigned __int8)*Source2 < 2u ? 2 : 0) | *((_BYTE *)SpinLock + 195) & 0xFD;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v71);
      }
      if ( v81 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v39[2])(v39[3], v45, *v81);
        v46 = v39[1];
        if ( !*(_DWORD *)(v46 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 8), 0xFFFFFFFF) == 1 )
        {
          v72 = (_QWORD *)(v46 + 136);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v72);
          }
          else
          {
            *v72 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine(v72);
          }
        }
        ExFreePoolWithTag(v39, 0x57456354u);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v39);
      }
      return 259;
    }
  }
  return (unsigned int)v34;
}
