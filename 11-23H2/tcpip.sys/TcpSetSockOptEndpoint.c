/*
 * XREFs of TcpSetSockOptEndpoint
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetFindAndReferenceAf
 *     InetGetCompartmentUnderLock
 *     InetHandleSockOptSioWakeIf
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     IpNlpInitializeSessionInfo
 *     IpNlpSetSessionInfo
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     memset
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpDereferenceEndpoint
 *     TcpEndpointSoAccessCheck
 *     TcpHandleSockOptSioWakeEndpoint
 *     TcpPortReservationWorkQueueRoutine
 *     TcpSetSioLevelOption
 *     TcpSetSockOptEndpointSetSessionInfoComplete
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        int a5,
        char *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        size_t *a10)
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
  __int64 (__fastcall *v23)(__int64 *); // rax
  int v24; // eax
  __int64 *v25; // r8
  int v26; // edi
  int *v27; // rdx
  int *v28; // r8
  _QWORD *v29; // rax
  __int64 *v30; // rdi
  KSPIN_LOCK v31; // r15
  __int64 v32; // rax
  __int64 (__fastcall *v33)(__int64 **); // rax
  int v34; // eax
  size_t *v35; // r13
  unsigned int v36; // r15d
  PVOID v37; // rdi
  __int64 v38; // rcx
  int *v39; // rax
  PVOID v40; // r14
  int v41; // r13d
  volatile signed __int32 *CompartmentUnderLock; // rbx
  KIRQL v43; // dl
  KSPIN_LOCK *v44; // rcx
  int v46; // eax
  int v47; // ebx
  _KPROCESS *v48; // rcx
  __int64 *v50; // r14
  __int64 v51; // rdx
  void *v52; // rcx
  _QWORD *v53; // r14
  __int64 v54; // rdi
  KIRQL v55; // bl
  __int64 v56; // rcx
  _QWORD *Pool2; // rax
  __int64 v58; // rdi
  __int64 *v59; // rdx
  int v60; // eax
  __int64 v61; // r8
  __int64 v62; // rcx
  int v63; // eax
  KIRQL v64; // al
  char v65; // cl
  char v66; // dl
  _QWORD *v67; // rbx
  __int64 v68; // rdx
  volatile signed __int32 *v69; // r8
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v73[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned int v74; // [rsp+44h] [rbp-BCh] BYREF
  PVOID v75; // [rsp+48h] [rbp-B8h] BYREF
  int v76; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK v77; // [rsp+58h] [rbp-A8h]
  __int64 *v78; // [rsp+60h] [rbp-A0h]
  __int64 *v79; // [rsp+68h] [rbp-98h]
  _DWORD *v80; // [rsp+70h] [rbp-90h]
  size_t *v81; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  __int64 *v83; // [rsp+88h] [rbp-78h]
  __int64 v84; // [rsp+90h] [rbp-70h]
  __int64 *v85[20]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v86; // [rsp+140h] [rbp+40h] BYREF
  GUID v87; // [rsp+150h] [rbp+50h] BYREF

  v79 = a8;
  v81 = a10;
  v74 = a4;
  v83 = a3;
  v84 = a2;
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v87.Data4 = 0LL;
    *(_QWORD *)&v87.Data1 = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      &v87,
      SpinLock,
      a4,
      a5,
      Source2 != 0LL ? a7 : 0,
      Source2);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = NewIrql;
  if ( a4 == 6 )
  {
    v26 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 160, a5, Source2, a7, 0LL);
    if ( v26 < 0 || a5 != 18 )
    {
      goto LABEL_82;
    }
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
          if ( (*((_BYTE *)SpinLock + 196) & 1) == 0
            && (*((_BYTE *)SpinLock + 194) & 0x40) == 0
            && (*((_BYTE *)SpinLock + 197) & 0x10) == 0
            && !PortTrackerEnabled )
          {
            v39 = (int *)SpinLock[10];
            v40 = TcpCompartmentSet;
            v73[0] = 0;
            v74 = 0;
            v41 = *v39;
            if ( *v39 == 1 )
            {
              CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v74, v73);
              CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v40, v41, 0);
              RtlReleaseScalableReadLock((__int64)v40, v74, v73[0]);
            }
            if ( *(_WORD *)(**((_QWORD **)CompartmentUnderLock + 4) + 148LL) )
            {
              *((_BYTE *)SpinLock + 197) = *((_BYTE *)SpinLock + 197) & 0xF7 | (*Source2 != 0 ? 8 : 0);
            }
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
    if ( (unsigned int)(a5 + 1744830448) > 1 && a5 != -1744830164 && a5 != -1744830460 )
    {
      if ( a5 == -1744830446 )
      {
        KeReleaseSpinLock(SpinLock, NewIrql);
        v47 = 0;
        if ( (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[4]) < 0 )
        {
          v47 = -1073741790;
        }
        v26 = v47;
        v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        if ( v47 < 0 )
        {
          goto LABEL_82;
        }
      }
      else
      {
        if ( a5 == -1744830444 )
        {
          v26 = -1073741637;
          goto LABEL_82;
        }
        if ( (unsigned int)(a5 + 1744830442) > 2 && a5 != -1744830234 )
        {
          if ( a5 == -1744830445 )
          {
            v78 = 0LL;
            v50 = 0LL;
            KeReleaseSpinLock(SpinLock, NewIrql);
            if ( Source2 && a7 >= 0x18 )
            {
              if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
              {
                v52 = (void *)*((_QWORD *)Source2 + 2);
                v75 = 0LL;
                v26 = ObReferenceObjectByHandle(v52, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v75, 0LL);
                if ( v26 >= 0 )
                {
                  v53 = v75;
                  if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v75 + 1)) )
                  {
                    v78 = (__int64 *)v53[3];
                    v54 = (__int64)v78;
                    v55 = KeAcquireSpinLockRaiseToDpc(SpinLock);
                    v26 = NetioNrtAssociateContext((__int64)SpinLock, 0LL, v54, (__int64)(SpinLock + 35));
                    KeReleaseSpinLock(SpinLock, v55);
                  }
                  else
                  {
                    v26 = -1073741816;
                  }
                  ObfDereferenceObject(v53);
                  v50 = v78;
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
            if ( dword_1C021B774 && (unk_1C022270A & 0x10) != 0 )
            {
              LODWORD(v71) = v26;
              LODWORD(Object) = 0;
              *(_QWORD *)v87.Data4 = 0LL;
              *(_QWORD *)&v87.Data1 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v51, &v87, SpinLock, Object, v50, v71);
            }
            return (unsigned int)v26;
          }
          if ( a5 == -2013265909 || a5 == -2013265894 )
          {
            v44 = SpinLock;
            if ( SpinLock[9] )
            {
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
              KeReleaseSpinLock(SpinLock, NewIrql);
              v62 = SpinLock[9];
              if ( a5 == -2013265909 )
              {
                v63 = QimInspectSetQoS(v62, (__int64)Source2, a7);
              }
              else
              {
                v63 = QimInspectAssociateQoS(v62, (__int64)Source2, a7);
              }
              v26 = v63;
              TcpDereferenceEndpoint((__int64)SpinLock);
              return (unsigned int)v26;
            }
            v26 = -1073741808;
            goto LABEL_156;
          }
          if ( a5 != -1744830430 )
          {
            if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v15 = -2143289315, _bittest(&v15, a5 + 1744830264))
              || a5 == -671088439 )
            {
              KeReleaseSpinLock(SpinLock, NewIrql);
              return (unsigned int)InetInspectSocketOption(
                                     (unsigned __int64)SpinLock,
                                     SpinLock[9],
                                     a5,
                                     (__int16 *)Source2,
                                     a7,
                                     v79,
                                     a9,
                                     v81);
            }
            if ( a5 == 1476395213 )
            {
              KeReleaseSpinLock(SpinLock, NewIrql);
              v56 = SpinLock[9];
              v26 = 0;
              if ( v56 && a9 >= 8 && v79 )
              {
                *v79 = WfpAleQueryOrInsertEndpointHandle(v56);
                if ( v81 )
                {
                  *v81 = 8LL;
                }
              }
              else
              {
                return (unsigned int)-1073741823;
              }
              return (unsigned int)v26;
            }
            if ( (unsigned int)(a5 + 1744830364) > 2 )
            {
              if ( a5 == 1476395218 )
              {
                KeReleaseSpinLock(SpinLock, NewIrql);
                if ( a9 )
                {
                  v26 = 0;
                  *(_BYTE *)v79 = (*((__int64 (**)(void))TcpRssControl + 4))();
                  if ( v81 )
                  {
                    *v81 = 1LL;
                  }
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
                {
                  goto LABEL_26;
                }
                KeReleaseSpinLock(SpinLock, NewIrql);
                v61 = SpinLock[3];
                if ( *(_WORD *)(v61 + 24) != 23 || (*((_BYTE *)SpinLock + 194) & 2) != 0 )
                {
                  v13 = 0;
                }
                return (unsigned int)InetHandleSockOptSioWakeIf(
                                       (__int64)Source2,
                                       a7,
                                       v61,
                                       SpinLock[12],
                                       SpinLock[10],
                                       v13,
                                       (__int64)TcpWakePortPool);
              }
              v60 = TcpHandleSockOptSioWakeEndpoint(SpinLock, (int *)Source2, a7, &NewIrql);
              v43 = NewIrql;
              v26 = v60;
              goto LABEL_83;
            }
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEcT');
            v58 = (__int64)Pool2;
            v44 = SpinLock;
            if ( Pool2 )
            {
              Pool2[1] = SpinLock;
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
              KeReleaseSpinLock(SpinLock, NewIrql);
              v59 = v79;
              *(_QWORD *)(v58 + 16) = v84;
              *(_QWORD *)(v58 + 24) = v83;
              *(_QWORD *)(v58 + 64) = a9;
              *(_DWORD *)(v58 + 32) = a5;
              *(_QWORD *)(v58 + 40) = Source2;
              *(_QWORD *)(v58 + 48) = a7;
              *(_QWORD *)(v58 + 56) = v59;
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue((__int64)&TcpPortReservationWorkQueue, v58);
              }
              else
              {
                *(_QWORD *)v58 = 0LL;
                TcpPortReservationWorkQueueRoutine((_QWORD *)v58);
              }
              return 259;
            }
            v26 = -1073741801;
LABEL_156:
            v43 = NewIrql;
            goto LABEL_84;
          }
          v46 = InetInspectFirewallSystemPort(SpinLock[9], Source2, a7);
          goto LABEL_95;
        }
      }
    }
    v26 = TcpSetSioLevelOption((__int64)(SpinLock + 20), a5, Source2, a7, (__int64)v79, a9, 0LL);
    if ( v26 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 196) & 8) != 0 )
    {
      v48 = (_KPROCESS *)SpinLock[4];
      *(_QWORD *)((char *)&v86 + 4) = 0LL;
      LODWORD(v86) = (unsigned int)PsGetProcessId(v48);
      v26 = NetioNcmNotificationChannelContextRequest((__int64)&v86, 0LL, 2LL);
      if ( v26 < 0 )
      {
        *((_BYTE *)SpinLock + 196) &= ~8u;
      }
    }
    goto LABEL_82;
  }
  if ( a5 == 27 && a4 == 41 )
  {
    if ( a7 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        *((_BYTE *)SpinLock + 194) = *((_BYTE *)SpinLock + 194) & 0xFD | (*(_DWORD *)Source2 != 0 ? 2 : 0);
LABEL_94:
        v46 = 0;
LABEL_95:
        v26 = v46;
LABEL_82:
        v43 = v12;
LABEL_83:
        v44 = SpinLock;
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
  v78 = 0LL;
  if ( (v16 & 1) != 0 )
  {
    v17 = *((unsigned __int16 *)SpinLock + 52);
  }
  else
  {
    v17 = *(unsigned __int16 *)(SpinLock[3] + 24);
    if ( (_WORD)v17 == 23 && (*((_BYTE *)SpinLock + 194) & 2) == 0 )
    {
      v17 = 0LL;
    }
  }
  v18 = SpinLock + 25;
  v75 = (PVOID)24;
  v19 = v16 & 8;
  v20 = SpinLock[3];
  v77 = v20;
  if ( (_WORD)v17 )
  {
    v21 = (_DWORD)v19 != 0;
    if ( !(_DWORD)v19 )
    {
LABEL_35:
      v22 = SpinLock + 26;
      goto LABEL_36;
    }
  }
  else
  {
    v21 = (_DWORD)v19 != 0;
  }
  if ( v74 )
  {
    if ( v21 )
    {
      v77 = 0LL;
      v80 = 0LL;
      goto LABEL_169;
    }
    v77 = v20;
    goto LABEL_35;
  }
  if ( !SpinLock[28] )
  {
    SpinLock[28] = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  }
  v20 = SpinLock[28];
  v22 = SpinLock + 29;
  v77 = v20;
  v18 = SpinLock + 27;
LABEL_36:
  v80 = v22;
  if ( !v20 )
  {
LABEL_169:
    v26 = -1073741808;
    goto LABEL_45;
  }
  if ( *v18 )
  {
    v78 = (__int64 *)*v18;
    v26 = 0;
    goto LABEL_43;
  }
  v86 = *(unsigned __int64 *)(v20 + 40);
  v23 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v20 + 48) + 240LL);
  if ( v23 == IpNlpInitializeSessionInfo )
  {
    v24 = IpNlpInitializeSessionInfo((__int64 *)&v86);
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64))v23)(&v86, v19, v17, v14);
  }
  if ( v24 < 0 )
  {
    *v18 = 0LL;
    v25 = 0LL;
  }
  else
  {
    v25 = (__int64 *)*((_QWORD *)&v86 + 1);
    *v18 = *((_QWORD *)&v86 + 1);
  }
  v26 = v24;
  v78 = v25;
  if ( v24 >= 0 )
  {
LABEL_43:
    if ( (!v74 || v74 == 41) && a5 == 23 )
    {
      v26 = InetInspectSocketPropertyValue(SpinLock[9], (int *)Source2, a7);
    }
  }
LABEL_45:
  v27 = (int *)SpinLock[10];
  if ( v27 )
  {
    v28 = 0LL;
    v76 = *v27;
    if ( v77 == *(_QWORD *)((char *)v75 + (_QWORD)SpinLock) )
    {
      v28 = v27;
    }
    v75 = v28;
  }
  else
  {
    v75 = 0LL;
    v76 = 1;
  }
  KeReleaseSpinLock(SpinLock, v12);
  if ( v26 >= 0 )
  {
    v29 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEcT');
    P = v29;
    v30 = v29;
    if ( !v29 )
    {
      return (unsigned int)-1073741801;
    }
    v29[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    v29[2] = v84;
    v29[3] = v83;
    v31 = SpinLock[11];
    v83 = (__int64 *)SpinLock[9];
    memset(v85, 0, 0x98uLL);
    v85[0] = *(__int64 **)(v77 + 40);
    v85[2] = (__int64 *)v75;
    LODWORD(v85[3]) = v76;
    if ( v31 )
    {
      v85[4] = *(__int64 **)(v31 + 8);
    }
    else
    {
      v85[4] = 0LL;
    }
    v85[6] = v78;
    v85[13] = (__int64 *)TcpSetSockOptEndpointSetSessionInfoComplete;
    v85[7] = (__int64 *)__PAIR64__(a5, v74);
    LODWORD(v85[11]) = a9;
    v85[15] = v83;
    v32 = *(_QWORD *)(v77 + 48);
    v85[12] = v30;
    v85[8] = (__int64 *)Source2;
    LODWORD(v85[9]) = a7;
    v85[10] = v79;
    v85[1] = 0LL;
    v33 = *(__int64 (__fastcall **)(__int64 **))(v32 + 256);
    if ( v33 == IpNlpSetSessionInfo )
    {
      v34 = IpNlpSetSessionInfo(v85);
    }
    else
    {
      v34 = ((__int64 (__fastcall *)(__int64 **, __int64 *, _QWORD))v33)(v85, v79, 0LL);
    }
    v35 = v81;
    v36 = v34;
    if ( v34 >= 0 )
    {
      if ( v81 )
      {
        *v81 = LODWORD(v85[11]);
      }
      if ( v80 )
      {
        *v80 = v85[14];
      }
    }
    v26 = v34;
    if ( v34 != 259 )
    {
      if ( v34 >= 0 && (!v74 || v74 == 41) && a5 == 71 )
      {
        v64 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v65 = *((_BYTE *)SpinLock + 195) | 4;
        NewIrql = v64;
        *((_BYTE *)SpinLock + 195) = v65;
        if ( (unsigned __int8)*Source2 < 2u )
        {
          v66 = 2;
        }
        else
        {
          v66 = 0;
        }
        *((_BYTE *)SpinLock + 195) = v66 | v65 & 0xFD;
        KeReleaseSpinLock(SpinLock, v64);
      }
      if ( v35 )
      {
        v37 = P;
        (*((void (__fastcall **)(_QWORD, _QWORD, size_t))P + 2))(*((_QWORD *)P + 3), v36, *v35);
        v38 = *((_QWORD *)P + 1);
        if ( !*(_DWORD *)(v38 + 8) )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 8), 0xFFFFFFFF) == 1 )
        {
          v67 = (_QWORD *)(v38 + 136);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v67);
          }
          else
          {
            *v67 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine(v67, v68, v69);
          }
        }
        ExFreePoolWithTag(v37, 'WEcT');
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
