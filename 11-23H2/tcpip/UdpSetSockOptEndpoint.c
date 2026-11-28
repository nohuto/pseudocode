/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C006FF6C
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x1C006FE90 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetInspectSocketPropertyValue @ 0x1C0059E40 (InetInspectSocketPropertyValue.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C005C7DC (UdpCacheDefaultUsoInformation.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0094934 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     InetInspectSocketOption @ 0x1C00BAE44 (InetInspectSocketOption.c)
 *     UdpDequeueTimestamp @ 0x1C00BE894 (UdpDequeueTimestamp.c)
 *     InetInspectFirewallSystemPort @ 0x1C00C1188 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C00DD0F8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     UdpHandleSockOptSioWake @ 0x1C01585A4 (UdpHandleSockOptSioWake.c)
 *     UdpInitTimestampQueue @ 0x1C01586F8 (UdpInitTimestampQueue.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01587F0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0158B74 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C01591B0 (UdpUninitTimestampQueue.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C0159450 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C0173E6C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0173FD8 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01D3F90 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        char *SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  unsigned int v11; // ebx
  KSPIN_LOCK v12; // r8
  int v13; // edx
  int v14; // edx
  __int16 v15; // ax
  KSPIN_LOCK v16; // r13
  __int64 v17; // rdx
  bool v18; // al
  PKSPIN_LOCK v19; // rcx
  char *v20; // rax
  __int64 v21; // rax
  __int64 (__fastcall *v22)(KSPIN_LOCK *, __int64, KSPIN_LOCK, _QWORD); // rax
  _QWORD *v23; // rax
  __int64 v24; // r8
  char *v25; // rbx
  KSPIN_LOCK v26; // rax
  KSPIN_LOCK v27; // rdx
  char v28; // cl
  int v29; // eax
  _DWORD *v30; // rcx
  _DWORD *v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // r13
  KSPIN_LOCK v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rax
  unsigned int v38; // esi
  __int64 v39; // rax
  __int64 (__fastcall *v40)(_QWORD *); // rax
  int v41; // eax
  __int64 *v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rbx
  int v46; // edx
  int v47; // ecx
  unsigned int v48; // edx
  int v49; // edx
  int v50; // edx
  int v51; // ecx
  int v52; // ecx
  unsigned int v53; // eax
  KSPIN_LOCK v54; // rcx
  __int64 v55; // rdx
  int v56; // edx
  int v57; // edx
  int v58; // ecx
  int v59; // edx
  bool v60; // zf
  unsigned __int16 v61; // ax
  unsigned int v62; // eax
  PKSPIN_LOCK v63; // rcx
  KSPIN_LOCK v64; // rax
  unsigned int inited; // eax
  int v66; // eax
  __int64 v68; // rcx
  __int64 Pool2; // rax
  _QWORD *v70; // rbx
  KSPIN_LOCK v71; // r14
  int v72; // eax
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v74; // rax
  KSPIN_LOCK v75; // r8
  char v76; // si
  KSPIN_LOCK v77; // rcx
  unsigned int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rdx
  int v81; // [rsp+28h] [rbp-D8h]
  char v82; // [rsp+30h] [rbp-D0h]
  int v83; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v85; // [rsp+68h] [rbp-98h]
  unsigned int v86; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK v87; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK v88; // [rsp+80h] [rbp-80h]
  _DWORD *v89; // [rsp+88h] [rbp-78h]
  __int64 v90; // [rsp+90h] [rbp-70h]
  __int64 *v91; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v92; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v93; // [rsp+A8h] [rbp-58h]
  __int64 v94; // [rsp+B0h] [rbp-50h]
  __int64 v95; // [rsp+B8h] [rbp-48h]
  KSPIN_LOCK v96; // [rsp+C0h] [rbp-40h] BYREF
  char *v97; // [rsp+C8h] [rbp-38h]
  __int64 *v98; // [rsp+D0h] [rbp-30h]
  _QWORD v99[22]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v100[8]; // [rsp+190h] [rbp+90h] BYREF
  char *v101; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v102; // [rsp+1D8h] [rbp+D8h]

  v11 = 0;
  v86 = a4;
  v95 = a3;
  v94 = a2;
  v98 = a8;
  v91 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v102 = 0LL;
    v101 = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)&v101,
      (_DWORD)SpinLock,
      a4,
      a5,
      Source2 != 0LL ? a7 : 0,
      (__int64)Source2);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  v12 = v86;
  switch ( v86 )
  {
    case 0x11u:
      if ( a5 != 1 )
      {
        if ( a5 == 2 )
        {
          if ( a7 < 4 )
            goto LABEL_197;
          *((_DWORD *)SpinLock + 90) = *(_DWORD *)Source2;
          UdpCacheDefaultUsoInformation((__int64)SpinLock);
        }
        else
        {
          if ( a5 != 3 )
            goto LABEL_144;
          if ( a7 < 4 )
            goto LABEL_197;
          *((_DWORD *)SpinLock + 94) = *(_DWORD *)Source2;
        }
        goto LABEL_133;
      }
      if ( !a7 )
        goto LABEL_197;
      v52 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
      v53 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
      goto LABEL_107;
    case 0x29u:
      if ( a5 == 27 )
      {
        if ( !a7 )
          goto LABEL_197;
        v46 = *((_DWORD *)SpinLock + 5);
        if ( (v46 & 1) != 0 )
          goto LABEL_154;
        v47 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
        v48 = v46 & 0xFFFFFFEF;
        goto LABEL_99;
      }
      break;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 0x20u:
          if ( !a7 )
            goto LABEL_197;
          v52 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
          v53 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
          goto LABEL_107;
        case 4u:
          if ( !a7 )
            goto LABEL_197;
          v50 = *((_DWORD *)SpinLock + 5);
          if ( (v50 & 1) != 0 )
            goto LABEL_154;
          if ( (v50 & 0xC000) != 0 )
            goto LABEL_143;
          v47 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
          v48 = v50 & 0xFFFFFEFF;
          goto LABEL_99;
        case 0x3008u:
          if ( !a7 )
            goto LABEL_197;
          v57 = *((_DWORD *)SpinLock + 5);
          if ( (v57 & 1) != 0 )
            goto LABEL_154;
          if ( (v57 & 0x4300) != 0 )
            goto LABEL_143;
          v47 = *(_BYTE *)Source2 != 0 ? 0x8000 : 0;
          v48 = v57 & 0xFFFF7FFF;
          goto LABEL_99;
        case 0xFFFFFFFB:
          if ( !a7 )
            goto LABEL_197;
          v56 = *((_DWORD *)SpinLock + 5);
          if ( (v56 & 1) != 0 )
            goto LABEL_154;
          if ( (v56 & 0x8000) != 0 )
            goto LABEL_143;
          v47 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
          v48 = v56 & 0xFFFFFDFF;
          goto LABEL_99;
        case 0x3005u:
          if ( !a7 )
            goto LABEL_197;
          v49 = *((_DWORD *)SpinLock + 5);
          if ( (v49 & 1) != 0 )
            goto LABEL_154;
          v47 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v48 = v49 & 0xFFFFFBFF;
LABEL_99:
          v51 = v48 | v47;
LABEL_100:
          *((_DWORD *)SpinLock + 5) = v51;
          goto LABEL_133;
        case 0x3004u:
          goto LABEL_133;
        case 0x10u:
          if ( !a7 )
            goto LABEL_197;
          v52 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
          v53 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
LABEL_107:
          v51 = v53 | v52;
          goto LABEL_100;
      }
      break;
    case 0xFFFCu:
      if ( a5 != -1744830229 )
      {
        if ( a5 != -1744830443 )
        {
          if ( a5 == -2013265909 || a5 == -2013265894 )
          {
            if ( *((_QWORD *)SpinLock + 8) )
            {
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v77 = *((_QWORD *)SpinLock + 8);
              if ( a5 == -2013265909 )
                v78 = QimInspectSetQoS(v77, Source2, a7);
              else
                v78 = QimInspectAssociateQoS(v77, Source2, a7);
              v11 = v78;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
              {
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 200);
                }
                else
                {
                  *((_QWORD *)SpinLock + 25) = 0LL;
                  UdpCleanupEndpointWorkQueueRoutine((_QWORD *)SpinLock + 25, v79);
                }
              }
              return v11;
            }
            v11 = -1073741808;
          }
          else
          {
            if ( a5 == -1744830430 )
            {
              inited = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7, 0LL);
              goto LABEL_190;
            }
            if ( a5 + 1744830264 <= 0x16 && (v13 = 4194317, _bittest(&v13, a5 + 1744830264)) || a5 == -671088439 )
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return (unsigned int)InetInspectSocketOption(
                                     SpinLock,
                                     *((_QWORD *)SpinLock + 8),
                                     a5,
                                     Source2,
                                     a7,
                                     a8,
                                     a9,
                                     a10);
            }
            if ( a5 == 1476395213 )
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v68 = *((_QWORD *)SpinLock + 8);
              if ( v68 && a9 >= 8 && a8 )
              {
                *a8 = WfpAleQueryOrInsertEndpointHandle(v68);
                if ( a10 )
                  *a10 = 8LL;
              }
              else
              {
                return (unsigned int)-1073741823;
              }
              return v11;
            }
            if ( a5 + 1744830364 > 2 )
            {
              switch ( a5 )
              {
                case 0x48000025u:
                  return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, a10);
                case 0x98000013:
                  if ( !Source2 || a7 < 0x20 )
                    goto LABEL_197;
                  if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                    return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
                  break;
                case 0x98000014:
                  if ( !Source2 || !a8 || a7 < 0x10 || a9 < 4 )
                    goto LABEL_197;
                  if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                  {
                    v71 = *((_QWORD *)SpinLock + 22);
                    if ( v71 )
                    {
                      memset(v100, 0, sizeof(v100));
                      v100[0] = v71;
                      NetioNcmTlObjectRequest(v100, 2LL);
                      v72 = v100[5];
                      *(_DWORD *)a8 = v100[5];
                      if ( v72 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                      {
LABEL_182:
                        if ( v91 )
                          *v91 = 4LL;
                        goto LABEL_184;
                      }
                    }
                    else if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                    {
                      v11 = -1073741637;
LABEL_184:
                      if ( dword_1C021B774 && (byte_1C0222703 & 0x10) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
                        v83 = *(_DWORD *)a8;
                        v82 = ProcessId;
                        v74 = *((_QWORD *)SpinLock + 22);
                        v81 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
                        v102 = 0LL;
                        v101 = SpinLock;
                        McTemplateK0ppqqqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)&v101,
                          (_DWORD)SpinLock,
                          v74,
                          v81,
                          v82,
                          0,
                          v83,
                          v11,
                          LockHandle.LockQueue.Next,
                          LockHandle.LockQueue.Lock,
                          *(_QWORD *)&LockHandle.OldIrql);
                      }
                      goto LABEL_133;
                    }
                    *(_DWORD *)a8 = 5;
                    goto LABEL_182;
                  }
                  break;
                case 0x980000E8:
                  inited = UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
LABEL_190:
                  v11 = inited;
                  goto LABEL_133;
                case 0x980000E9:
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  v75 = *((_QWORD *)SpinLock + 4);
                  v76 = *(_WORD *)(v75 + 24) == 23 && (*((_DWORD *)SpinLock + 5) & 0x10) == 0;
                  return (unsigned int)InetHandleSockOptSioWakeIf(
                                         (_DWORD)Source2,
                                         a7,
                                         v75,
                                         *((_QWORD *)SpinLock + 13),
                                         *((_QWORD *)SpinLock + 9),
                                         v76,
                                         (__int64)UdpWakePortPool);
                case 0x980000EA:
                  if ( a9 >= 8 && a7 >= 4 )
                  {
                    v54 = *((_QWORD *)SpinLock + 44);
                    if ( v54 )
                    {
                      v55 = *(unsigned int *)Source2;
                      v91 = 0LL;
                      v11 = UdpDequeueTimestamp(v54, v55, &v91);
                      if ( (v11 & 0x80000000) == 0 )
                      {
                        *a8 = (__int64)v91;
                        *a10 = 8LL;
                      }
                      goto LABEL_133;
                    }
                    goto LABEL_143;
                  }
LABEL_197:
                  v11 = -1073741306;
                  goto LABEL_133;
                default:
                  goto LABEL_26;
              }
LABEL_144:
              v11 = -1073741811;
              goto LABEL_133;
            }
            Pool2 = ExAllocatePool2(64LL, 88LL, 1464165461LL);
            v70 = (_QWORD *)Pool2;
            if ( Pool2 )
            {
              *(_QWORD *)(Pool2 + 8) = SpinLock;
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v70[2] = v94;
              v70[3] = v95;
              v70[8] = a9;
              *((_DWORD *)v70 + 8) = a5;
              v70[5] = Source2;
              v70[6] = a7;
              v70[7] = a8;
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
            v11 = -1073741801;
          }
LABEL_133:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return v11;
        }
        if ( a7 < 2 )
          goto LABEL_197;
        v66 = *((_DWORD *)SpinLock + 5);
        if ( (v66 & 1) == 0 )
        {
          if ( (v66 & 0x8100) == 0 )
          {
            *((_DWORD *)SpinLock + 5) = v66 | 0x4000;
            *((_WORD *)SpinLock + 81) = *Source2;
            goto LABEL_133;
          }
          goto LABEL_143;
        }
LABEL_154:
        v11 = -1073741256;
        goto LABEL_133;
      }
      if ( a7 < 8 )
        goto LABEL_197;
      v58 = *(_DWORD *)Source2 & 1;
      v59 = *(_DWORD *)Source2 & 2;
      v60 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
      *(_DWORD *)Source2 &= 0xFFFFFFFC;
      if ( !v60 )
        goto LABEL_144;
      if ( !v59 )
        goto LABEL_145;
      v61 = Source2[2];
      if ( !v61 )
        goto LABEL_144;
      v12 = *((_QWORD *)SpinLock + 44);
      if ( !v12 || v61 == *(_WORD *)(v12 + 18) )
      {
LABEL_145:
        v62 = (v58 << 19) | *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF;
        v63 = (PKSPIN_LOCK)(SpinLock + 352);
        *((_DWORD *)SpinLock + 5) = v62;
        v64 = *((_QWORD *)SpinLock + 44);
        if ( !v59 )
        {
          if ( v64 )
            UdpUninitTimestampQueue(v63);
          goto LABEL_133;
        }
        if ( !v64 )
        {
          inited = UdpInitTimestampQueue(v63, Source2[2], v12, 0LL);
          goto LABEL_190;
        }
        goto LABEL_133;
      }
LABEL_143:
      v11 = -1073741637;
      goto LABEL_133;
    default:
      break;
  }
LABEL_26:
  v14 = *((_DWORD *)SpinLock + 5);
  v93 = 0LL;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_WORD *)SpinLock + 83);
  }
  else if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != 23 || (v15 = 0, (v14 & 0x10) != 0) )
  {
    v15 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
  }
  v16 = *((_QWORD *)SpinLock + 4);
  v90 = 32LL;
  v85 = (_QWORD *)v16;
  v17 = v14 & 0x20;
  if ( v15 )
  {
    v18 = (_DWORD)v17 != 0;
    if ( !(_DWORD)v17 )
    {
LABEL_30:
      v19 = (PKSPIN_LOCK)(SpinLock + 224);
      v88 = (PKSPIN_LOCK)(SpinLock + 232);
      v20 = SpinLock + 236;
      goto LABEL_31;
    }
  }
  else
  {
    v18 = (_DWORD)v17 != 0;
  }
  if ( v86 )
  {
    if ( v18 )
    {
      v16 = 0LL;
      v85 = 0LL;
      v88 = 0LL;
      v89 = 0LL;
      goto LABEL_208;
    }
    v85 = (_QWORD *)v16;
    goto LABEL_30;
  }
  if ( !*((_QWORD *)SpinLock + 31) )
    *((_QWORD *)SpinLock + 31) = InetFindAndReferenceAf(&UdpInetTransport);
  v16 = *((_QWORD *)SpinLock + 31);
  v88 = (PKSPIN_LOCK)(SpinLock + 256);
  v19 = (PKSPIN_LOCK)(SpinLock + 240);
  v20 = SpinLock + 260;
  v85 = (_QWORD *)v16;
LABEL_31:
  v87 = v19;
  v89 = v20;
  if ( !v16 )
  {
LABEL_208:
    v11 = -1073741808;
    goto LABEL_43;
  }
  if ( !*v19 )
  {
    v92 = *(_QWORD *)(v16 + 40);
    v96 = v92;
    v21 = *(_QWORD *)(v16 + 48);
    v97 = 0LL;
    v22 = *(__int64 (__fastcall **)(KSPIN_LOCK *, __int64, KSPIN_LOCK, _QWORD))(v21 + 240);
    if ( (char *)v22 == (char *)IpNlpInitializeSessionInfo )
    {
      v23 = (_QWORD *)ExAllocatePool2(64LL, 128LL, 1936937033LL);
      v85 = v23;
      if ( !v23 )
      {
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v24,
            L"session state (IPNG)");
        v29 = -1073741670;
        goto LABEL_212;
      }
      v25 = (char *)v23;
      memset(v23, 0, 0x80uLL);
      v25[44] |= 0x82u;
      *((_DWORD *)v25 + 27) = -1;
      *((_WORD *)v25 + 21) = -1;
      *((_WORD *)v25 + 20) = -1;
      *((_QWORD *)v25 + 12) = v25 + 88;
      *((_QWORD *)v25 + 11) = v25 + 88;
      v25[48] = 10;
      KeInitializeSpinLock((PKSPIN_LOCK)v25 + 14);
      v26 = v92;
      *((_DWORD *)v25 + 30) = 0;
      v27 = (KSPIN_LOCK)v25;
      v28 = *(_BYTE *)(*(_QWORD *)(v26 + 40) + 14LL);
      v29 = 0;
      v25[44] ^= (v25[44] ^ (2 * v28)) & 4;
      v97 = v25;
    }
    else
    {
      v29 = v22(&v96, v17, v12, 0LL);
      v27 = (KSPIN_LOCK)v97;
    }
    if ( v29 >= 0 )
    {
      *v87 = v27;
      goto LABEL_38;
    }
LABEL_212:
    v27 = v93;
    *v87 = 0LL;
LABEL_38:
    v11 = v29;
    v93 = v27;
    v85 = (_QWORD *)v16;
    if ( v29 < 0 )
      goto LABEL_43;
    goto LABEL_39;
  }
  v93 = *v19;
  v11 = 0;
LABEL_39:
  if ( (!v86 || v86 == 41) && a5 == 23 )
    v11 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), (int *)Source2, a7);
LABEL_43:
  v30 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  if ( v30 )
  {
    LODWORD(v87) = *v30;
    v31 = 0LL;
    if ( v16 == *(_QWORD *)&SpinLock[v90] )
      v31 = v30;
    v90 = (__int64)v31;
  }
  else
  {
    v90 = 0LL;
    LODWORD(v87) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (v11 & 0x80000000) != 0 )
    return v11;
  v32 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165461LL);
  v33 = v32;
  if ( !v32 )
    return (unsigned int)-1073741801;
  v32[1] = SpinLock;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
  v32[2] = v94;
  v32[3] = v95;
  v34 = *((_QWORD *)SpinLock + 12);
  v92 = *((_QWORD *)SpinLock + 8);
  memset(v99, 0, 0x98uLL);
  v99[0] = v85[5];
  v99[2] = v90;
  LODWORD(v99[3]) = (_DWORD)v87;
  v37 = 0LL;
  if ( v34 )
    v37 = *(_QWORD *)(v34 + 8);
  v38 = v86;
  v99[4] = v37;
  v99[6] = v93;
  v99[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
  v99[10] = v98;
  LODWORD(v99[11]) = a9;
  v99[15] = v92;
  v39 = v85[6];
  LODWORD(v99[9]) = a7;
  v99[12] = v33;
  v99[7] = __PAIR64__(a5, v86);
  v99[8] = Source2;
  v99[1] = 0LL;
  v40 = *(__int64 (__fastcall **)(_QWORD *))(v39 + 256);
  if ( (char *)v40 == (char *)IpNlpSetSessionInfo )
    v41 = IpNlpSetSessionInfo(v99, v35, v36);
  else
    v41 = v40(v99);
  v42 = v91;
  if ( v41 < 0 )
    goto LABEL_113;
  if ( v91 )
    *v91 = LODWORD(v99[11]);
  if ( v88 )
    *(_DWORD *)v88 = v99[14];
  if ( v89 )
  {
    v11 = v41;
    *v89 = HIDWORD(v99[14]);
  }
  else
  {
LABEL_113:
    v11 = v41;
    if ( v41 < 0 )
      goto LABEL_64;
  }
  if ( (!v38 || v38 == 41) && a5 == 75 )
    *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFFBFFFF | (*(_BYTE *)Source2 != 0 ? 0x40000 : 0);
LABEL_64:
  if ( v41 != 259 )
  {
    if ( v42 )
    {
      v43 = *v42;
      if ( v41 >= 0 )
        *(_DWORD *)(v33[1] + 20LL) = *(_DWORD *)(v33[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v33 + 8) != 0 ? 0x400000 : 0);
    }
    else
    {
      if ( v41 >= 0 )
        *(_DWORD *)(v33[1] + 20LL) = *(_DWORD *)(v33[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v33 + 8) != 0 ? 0x400000 : 0);
      v43 = 0LL;
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v33[2])(v33[3], (unsigned int)v41, v43);
    v44 = v33[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v44 + 200);
      }
      else
      {
        *(_QWORD *)(v44 + 200) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v44 + 200), v80);
      }
    }
    ExFreePoolWithTag(v33, 0x57456455u);
    return 259;
  }
  return v11;
}
