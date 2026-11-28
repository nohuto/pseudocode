/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C0055424
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0055360 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     UdpCacheDefaultUsoInformation @ 0x1C0046E1C (UdpCacheDefaultUsoInformation.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     InetInspectSocketOption @ 0x1C00882DC (InetInspectSocketOption.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AAAD4 (InetInspectSocketPropertyValue.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     UdpDequeueTimestamp @ 0x1C00B370C (UdpDequeueTimestamp.c)
 *     InetInspectFirewallSystemPort @ 0x1C00B52C8 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C0134CF8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     UdpHandleSockOptSioWake @ 0x1C0145384 (UdpHandleSockOptSioWake.c)
 *     UdpInitTimestampQueue @ 0x1C01454D8 (UdpInitTimestampQueue.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01455D0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0145954 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C0145F90 (UdpUninitTimestampQueue.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C01461C0 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C0164E40 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0164FAC (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01CA830 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  unsigned int v11; // ebx
  int v12; // ecx
  KSPIN_LOCK v13; // rcx
  __int64 v14; // rdx
  int v15; // edx
  KSPIN_LOCK v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  PKSPIN_LOCK v19; // rcx
  PKSPIN_LOCK v20; // rbx
  char *v21; // rax
  KSPIN_LOCK v22; // r13
  __int64 v23; // rax
  __int64 (__fastcall *v24)(); // rax
  char *v25; // rax
  __int64 v26; // r8
  char *v27; // rbx
  _DWORD *v28; // rax
  KSPIN_LOCK v29; // rdx
  char v30; // cl
  int v31; // eax
  KSPIN_LOCK v32; // rcx
  _DWORD *v33; // rcx
  bool v34; // zf
  _DWORD *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // r13
  KSPIN_LOCK v38; // rbx
  __int64 v39; // rax
  unsigned int v40; // esi
  __int64 v41; // rax
  __int64 (__fastcall *v42)(_QWORD *); // rax
  int v43; // eax
  __int64 *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rbx
  int v48; // edx
  int v49; // ecx
  unsigned int v50; // edx
  int v51; // ecx
  int v52; // edx
  int v53; // edx
  KSPIN_LOCK v54; // rbx
  __int64 v55; // r8
  int v56; // ecx
  unsigned int v57; // eax
  int v58; // edx
  int v59; // edx
  int v60; // ecx
  int v61; // edx
  unsigned __int16 v62; // ax
  KSPIN_LOCK v63; // r8
  KSPIN_LOCK v64; // rax
  unsigned int inited; // eax
  int v66; // eax
  KSPIN_LOCK v68; // rcx
  __int64 Pool2; // rax
  _QWORD *v70; // rbx
  _DWORD *v71; // r12
  KSPIN_LOCK v72; // r14
  int v73; // eax
  int *v74; // r12
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v76; // rax
  KSPIN_LOCK v77; // r8
  char v78; // si
  KSPIN_LOCK v79; // rcx
  unsigned int v80; // eax
  int v81; // [rsp+28h] [rbp-D8h]
  char v82; // [rsp+30h] [rbp-D0h]
  int v83; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  KSPIN_LOCK v86; // [rsp+70h] [rbp-90h]
  _DWORD *v87; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v88; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK *v89; // [rsp+88h] [rbp-78h]
  __int64 *v90; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v91; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK v92; // [rsp+A0h] [rbp-60h]
  _DWORD *v93; // [rsp+A8h] [rbp-58h]
  _DWORD *v94; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK v95; // [rsp+B8h] [rbp-48h]
  __int64 v96; // [rsp+C0h] [rbp-40h]
  __int64 v97; // [rsp+C8h] [rbp-38h]
  _DWORD *v98; // [rsp+D0h] [rbp-30h] BYREF
  KSPIN_LOCK v99; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v101[20]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v102[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 *v103; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v104; // [rsp+1E8h] [rbp+E8h]

  v11 = 0;
  v90 = a10;
  v88 = a4;
  v97 = a3;
  v96 = a2;
  v87 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v104 = 0LL;
    v103 = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)&v103,
      (_DWORD)SpinLock,
      a4,
      a5,
      Source2 != 0LL ? a7 : 0,
      (__int64)Source2);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  switch ( v88 )
  {
    case 0x11u:
      if ( a5 != 1 )
      {
        if ( a5 == 2 )
        {
          if ( a7 < 4 )
            goto LABEL_203;
          *((_DWORD *)SpinLock + 90) = *(_DWORD *)Source2;
          UdpCacheDefaultUsoInformation((__int64)SpinLock);
        }
        else
        {
          if ( a5 != 3 )
            goto LABEL_150;
          if ( a7 < 4 )
            goto LABEL_203;
          *((_DWORD *)SpinLock + 94) = *(_DWORD *)Source2;
        }
        goto LABEL_139;
      }
      if ( !a7 )
        goto LABEL_203;
      v56 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
      v57 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
      goto LABEL_117;
    case 0x29u:
      if ( a5 != 27 )
        goto LABEL_32;
      if ( !a7 )
        goto LABEL_203;
      v52 = *((_DWORD *)SpinLock + 5);
      if ( (v52 & 1) != 0 )
        goto LABEL_160;
      v49 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
      v50 = v52 & 0xFFFFFFEF;
LABEL_92:
      v51 = v50 | v49;
LABEL_93:
      *((_DWORD *)SpinLock + 5) = v51;
      goto LABEL_139;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 0x20u:
          if ( !a7 )
            goto LABEL_203;
          v56 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
          v57 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
          break;
        case 4u:
          if ( !a7 )
            goto LABEL_203;
          v48 = *((_DWORD *)SpinLock + 5);
          if ( (v48 & 1) == 0 )
          {
            if ( (v48 & 0xC000) != 0 )
              goto LABEL_149;
            v49 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
            v50 = v48 & 0xFFFFFEFF;
            goto LABEL_92;
          }
LABEL_160:
          v11 = -1073741256;
          goto LABEL_139;
        case 0x3008u:
          if ( !a7 )
            goto LABEL_203;
          v59 = *((_DWORD *)SpinLock + 5);
          if ( (v59 & 1) != 0 )
            goto LABEL_160;
          if ( (v59 & 0x4300) != 0 )
            goto LABEL_149;
          v49 = *(_BYTE *)Source2 != 0 ? 0x8000 : 0;
          v50 = v59 & 0xFFFF7FFF;
          goto LABEL_92;
        case 0xFFFFFFFB:
          if ( !a7 )
            goto LABEL_203;
          v58 = *((_DWORD *)SpinLock + 5);
          if ( (v58 & 1) != 0 )
            goto LABEL_160;
          if ( (v58 & 0x8000) != 0 )
            goto LABEL_149;
          v49 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
          v50 = v58 & 0xFFFFFDFF;
          goto LABEL_92;
        case 0x3005u:
          if ( !a7 )
            goto LABEL_203;
          v53 = *((_DWORD *)SpinLock + 5);
          if ( (v53 & 1) != 0 )
            goto LABEL_160;
          v49 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v50 = v53 & 0xFFFFFBFF;
          goto LABEL_92;
        case 0x3004u:
          goto LABEL_139;
        case 0x10u:
          if ( !a7 )
            goto LABEL_203;
          v56 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
          v57 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
          break;
        default:
          goto LABEL_32;
      }
LABEL_117:
      v51 = v57 | v56;
      goto LABEL_93;
  }
  if ( v88 != 65532 )
    goto LABEL_32;
  switch ( a5 )
  {
    case 0x980000EB:
      if ( a7 < 8 )
        goto LABEL_203;
      v60 = *(_DWORD *)Source2 & 1;
      v61 = *(_DWORD *)Source2 & 2;
      v34 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
      *(_DWORD *)Source2 &= 0xFFFFFFFC;
      if ( !v34 )
        goto LABEL_150;
      if ( v61 )
      {
        v62 = Source2[2];
        if ( !v62 )
          goto LABEL_150;
        v63 = *((_QWORD *)SpinLock + 44);
        if ( v63 )
        {
          if ( v62 != *(_WORD *)(v63 + 18) )
          {
LABEL_149:
            v11 = -1073741637;
            goto LABEL_139;
          }
        }
      }
      *((_DWORD *)SpinLock + 5) = (v60 << 19) | *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF;
      v64 = *((_QWORD *)SpinLock + 44);
      if ( !v61 )
      {
        if ( v64 )
          UdpUninitTimestampQueue();
        goto LABEL_139;
      }
      if ( !v64 )
      {
        inited = UdpInitTimestampQueue(SpinLock + 176, Source2[2]);
LABEL_196:
        v11 = inited;
      }
LABEL_139:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v11;
    case 0x98000015:
      if ( a7 < 2 )
        goto LABEL_203;
      v66 = *((_DWORD *)SpinLock + 5);
      if ( (v66 & 1) == 0 )
      {
        if ( (v66 & 0x8100) == 0 )
        {
          *((_DWORD *)SpinLock + 5) = v66 | 0x4000;
          SpinLock[81] = *Source2;
          goto LABEL_139;
        }
        goto LABEL_149;
      }
      goto LABEL_160;
    case 0x8800000B:
    case 0x8800001A:
      if ( !*((_QWORD *)SpinLock + 8) )
      {
        v11 = -1073741808;
        goto LABEL_139;
      }
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v79 = *((_QWORD *)SpinLock + 8);
      if ( a5 == -2013265909 )
        v80 = QimInspectSetQoS(v79, Source2, a7);
      else
        v80 = QimInspectAssociateQoS(v79, Source2, a7);
      v11 = v80;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 100);
        }
        else
        {
          *((_QWORD *)SpinLock + 25) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(SpinLock + 100);
        }
      }
      return v11;
    case 0x98000022:
      inited = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7);
      goto LABEL_196;
  }
  if ( a5 + 1744830264 <= 0x16 && (v12 = 4194317, _bittest(&v12, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 8), a5, Source2, a7, a8, a9, v90);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v68 = *((_QWORD *)SpinLock + 8);
    if ( v68 && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryOrInsertEndpointHandle(v68);
      if ( v90 )
        *v90 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return v11;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    Pool2 = ExAllocatePool2(64LL, 88LL, 1464165461LL);
    v70 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      v11 = -1073741801;
      goto LABEL_139;
    }
    *(_QWORD *)(Pool2 + 8) = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v70[2] = v96;
    v70[3] = v97;
    v70[6] = a7;
    v71 = v87;
    v70[8] = a9;
    *((_DWORD *)v70 + 8) = a5;
    v70[5] = Source2;
    v70[7] = v71;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v70);
    }
    else
    {
      *v70 = 0LL;
      UdpPortReservationWorkQueueRoutine(v70);
    }
    return 259;
  }
  switch ( a5 )
  {
    case 0x48000025u:
      return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, v90);
    case 0x98000013:
      if ( !Source2 || a7 < 0x20 )
        goto LABEL_203;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
        goto LABEL_150;
      return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
    case 0x98000014:
      if ( !Source2 || !a8 || a7 < 0x10 || a9 < 4 )
        goto LABEL_203;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
      {
        v72 = *((_QWORD *)SpinLock + 22);
        if ( v72 )
        {
          memset(v102, 0, sizeof(v102));
          v102[0] = v72;
          NetioNcmTlObjectRequest(v102, 2LL);
          v73 = v102[5];
          v74 = v87;
          *v87 = v102[5];
          if ( v73 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
          {
LABEL_188:
            if ( v90 )
              *v90 = 4LL;
            goto LABEL_190;
          }
        }
        else
        {
          v74 = v87;
          if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
          {
            v11 = -1073741637;
LABEL_190:
            if ( dword_1C02117B4 && (byte_1C0219083 & 0x10) != 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
              v83 = *v74;
              v82 = ProcessId;
              v76 = *((_QWORD *)SpinLock + 22);
              v81 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
              v104 = 0LL;
              v103 = SpinLock;
              McTemplateK0ppqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                (unsigned int)&v103,
                (_DWORD)SpinLock,
                v76,
                v81,
                v82,
                0,
                v83,
                v11);
            }
            goto LABEL_139;
          }
        }
        *v74 = 5;
        goto LABEL_188;
      }
LABEL_150:
      v11 = -1073741811;
      goto LABEL_139;
    case 0x980000E8:
      inited = UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
      goto LABEL_196;
    case 0x980000E9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v77 = *((_QWORD *)SpinLock + 4);
      v78 = *(_WORD *)(v77 + 24) == 23 && (*((_DWORD *)SpinLock + 5) & 0x10) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v77,
                             *((_QWORD *)SpinLock + 13),
                             *((_QWORD *)SpinLock + 9),
                             v78,
                             (__int64)UdpWakePortPool);
    case 0x980000EA:
      if ( a9 >= 8 && a7 >= 4 )
      {
        v13 = *((_QWORD *)SpinLock + 44);
        if ( v13 )
        {
          v14 = *(unsigned int *)Source2;
          v87 = 0LL;
          v11 = UdpDequeueTimestamp(v13, v14, &v87);
          if ( (v11 & 0x80000000) == 0 )
          {
            *a8 = v87;
            *v90 = 8LL;
          }
          goto LABEL_139;
        }
        goto LABEL_149;
      }
LABEL_203:
      v11 = -1073741306;
      goto LABEL_139;
  }
LABEL_32:
  v15 = *((_DWORD *)SpinLock + 5);
  v16 = *((_QWORD *)SpinLock + 4);
  v91 = 0LL;
  v86 = v16;
  if ( (v15 & 1) != 0 )
  {
    v17 = SpinLock[83];
  }
  else
  {
    v17 = *(unsigned __int16 *)(v16 + 24);
    if ( (_WORD)v17 == 23 && (v15 & 0x10) == 0 )
      v17 = 0LL;
    else
      v86 = v16;
  }
  v18 = v15 & 0x20;
  v19 = (PKSPIN_LOCK)(SpinLock + 112);
  if ( (_WORD)v17 )
  {
    LOBYTE(v17) = (_DWORD)v18 != 0;
    if ( !(_DWORD)v18 )
    {
LABEL_40:
      v20 = (PKSPIN_LOCK)(SpinLock + 112);
      v92 = (PKSPIN_LOCK)(SpinLock + 116);
      v21 = (char *)(SpinLock + 118);
      goto LABEL_41;
    }
  }
  else
  {
    LOBYTE(v17) = (_DWORD)v18 != 0;
  }
  if ( v88 )
  {
    if ( (_BYTE)v17 )
    {
      v22 = 0LL;
      v86 = 0LL;
      v92 = 0LL;
      v93 = 0LL;
      goto LABEL_214;
    }
    v86 = v16;
    goto LABEL_40;
  }
  v86 = *((_QWORD *)SpinLock + 31);
  if ( !v86 )
  {
    NewIrql = KfRaiseIrql(2u);
    memset(&v100, 0, sizeof(v100));
    _InterlockedAdd(dword_1C0217EF8, 1u);
    if ( !KeTestSpinLock(&qword_1C0217EF0) )
    {
      _InterlockedDecrement(dword_1C0217EF8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0217EF0, &v100);
      _InterlockedAdd(dword_1C0217EF8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v100);
    }
    v54 = qword_1C0217FE8;
    v86 = qword_1C0217FE8;
    if ( qword_1C0217FE8 )
    {
      v55 = *(_QWORD *)(qword_1C0217FE8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v55
                                        + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v55 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0217EF8);
    KeLowerIrql(NewIrql);
    v19 = (PKSPIN_LOCK)(SpinLock + 112);
    *((_QWORD *)SpinLock + 31) = v54;
  }
  v92 = v19 + 4;
  v20 = v19 + 2;
  v21 = (char *)v19 + 36;
LABEL_41:
  v22 = v86;
  v89 = v20;
  v93 = v21;
  if ( !v86 )
  {
LABEL_214:
    v11 = -1073741808;
    goto LABEL_54;
  }
  if ( !*v20 )
  {
    v94 = *(_DWORD **)(v86 + 40);
    v98 = v94;
    v23 = *(_QWORD *)(v86 + 48);
    v99 = 0LL;
    v24 = *(__int64 (__fastcall **)())(v23 + 240);
    if ( v24 == IpNlpInitializeSessionInfo )
    {
      v25 = (char *)ExAllocatePool2(64LL, 128LL, 1936937033LL);
      v95 = (KSPIN_LOCK)v25;
      v27 = v25;
      if ( !v25 )
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"session state (IPNG)");
        v31 = -1073741670;
        goto LABEL_218;
      }
      memset(v25, 0, 0x80uLL);
      v27[44] |= 0x82u;
      *((_DWORD *)v27 + 27) = -1;
      *((_WORD *)v27 + 21) = -1;
      *((_WORD *)v27 + 20) = -1;
      *((_QWORD *)v27 + 12) = v27 + 88;
      *((_QWORD *)v27 + 11) = v27 + 88;
      v27[48] = 10;
      KeInitializeSpinLock((PKSPIN_LOCK)v27 + 14);
      v28 = v94;
      *((_DWORD *)v27 + 30) = 0;
      v29 = (KSPIN_LOCK)v27;
      v30 = *(_BYTE *)(*((_QWORD *)v28 + 5) + 14LL);
      v31 = 0;
      v27[44] ^= (v27[44] ^ (2 * v30)) & 4;
      v99 = (KSPIN_LOCK)v27;
      v20 = v89;
    }
    else
    {
      v31 = ((__int64 (__fastcall *)(_DWORD **, __int64, __int64))v24)(&v98, v18, v17);
      v29 = v99;
    }
    if ( v31 >= 0 )
    {
      *v20 = v29;
      v32 = v29;
      goto LABEL_49;
    }
LABEL_218:
    *v89 = 0LL;
    v32 = v91;
LABEL_49:
    v91 = v32;
    v11 = v31;
    if ( v31 < 0 )
      goto LABEL_54;
    goto LABEL_50;
  }
  v91 = *v20;
  v11 = 0;
LABEL_50:
  if ( (!v88 || v88 == 41) && a5 == 23 )
    v11 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), Source2, a7);
LABEL_54:
  v33 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  if ( v33 )
  {
    v34 = v22 == *((_QWORD *)SpinLock + 4);
    LODWORD(v89) = *v33;
    v35 = 0LL;
    if ( v34 )
      v35 = v33;
    v94 = v35;
  }
  else
  {
    v94 = 0LL;
    LODWORD(v89) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (v11 & 0x80000000) != 0 )
    return v11;
  v36 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165461LL);
  v37 = v36;
  if ( !v36 )
    return (unsigned int)-1073741801;
  v36[1] = SpinLock;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
  v36[2] = v96;
  v36[3] = v97;
  v38 = *((_QWORD *)SpinLock + 12);
  v95 = *((_QWORD *)SpinLock + 8);
  memset(v101, 0, 0x98uLL);
  v101[0] = *(_QWORD *)(v86 + 40);
  v101[2] = v94;
  LODWORD(v101[3]) = (_DWORD)v89;
  v39 = 0LL;
  if ( v38 )
    v39 = *(_QWORD *)(v38 + 8);
  v40 = v88;
  v101[4] = v39;
  v101[6] = v91;
  v101[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
  LODWORD(v101[11]) = a9;
  LODWORD(v101[9]) = a7;
  v101[15] = v95;
  v41 = *(_QWORD *)(v86 + 48);
  v101[10] = v87;
  v101[12] = v37;
  v101[7] = __PAIR64__(a5, v88);
  v101[8] = Source2;
  v101[1] = 0LL;
  v42 = *(__int64 (__fastcall **)(_QWORD *))(v41 + 256);
  if ( (char *)v42 == (char *)IpNlpSetSessionInfo )
    v43 = IpNlpSetSessionInfo(v101);
  else
    v43 = v42(v101);
  v44 = v90;
  if ( v43 < 0 )
    goto LABEL_123;
  if ( v90 )
    *v90 = LODWORD(v101[11]);
  if ( v92 )
    *(_DWORD *)v92 = v101[14];
  if ( v93 )
  {
    v11 = v43;
    *v93 = HIDWORD(v101[14]);
  }
  else
  {
LABEL_123:
    v11 = v43;
    if ( v43 < 0 )
      goto LABEL_75;
  }
  if ( (!v40 || v40 == 41) && a5 == 75 )
    *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFFBFFFF | (*(_BYTE *)Source2 != 0 ? 0x40000 : 0);
LABEL_75:
  if ( v43 != 259 )
  {
    if ( v44 )
    {
      v45 = *v44;
      if ( v43 >= 0 )
        *(_DWORD *)(v37[1] + 20LL) = *(_DWORD *)(v37[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v37 + 8) != 0 ? 0x400000 : 0);
    }
    else
    {
      if ( v43 >= 0 )
        *(_DWORD *)(v37[1] + 20LL) = *(_DWORD *)(v37[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v37 + 8) != 0 ? 0x400000 : 0);
      v45 = 0LL;
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v37[2])(v37[3], (unsigned int)v43, v45);
    v46 = v37[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v46 + 200);
      }
      else
      {
        *(_QWORD *)(v46 + 200) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v46 + 200);
      }
    }
    ExFreePoolWithTag(v37, 0x57456455u);
    return 259;
  }
  return v11;
}
