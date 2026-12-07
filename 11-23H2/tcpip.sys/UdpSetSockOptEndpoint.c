/*
 * XREFs of UdpSetSockOptEndpoint
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetFindAndReferenceAf
 *     InetHandleSockOptSioWakeIf
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     IpNlpSetSessionInfo
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     UdpCacheDefaultUsoInformation
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpDequeueTimestamp
 *     UdpFindReceiveProcessorEndpoint
 *     UdpHandleSockOptSioWake
 *     UdpInitTimestampQueue
 *     UdpPortReservationWorkQueueRoutine
 *     UdpScheduleNotificationChannelSetupRequest
 *     UdpUninitTimestampQueue
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int16 *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        size_t *a10)
{
  unsigned int v11; // ebx
  __int64 v12; // r8
  int v13; // edx
  int v14; // edx
  __int16 v15; // ax
  KSPIN_LOCK v16; // r13
  __int64 v17; // rdx
  bool v18; // al
  PKSPIN_LOCK v19; // rcx
  char *v20; // rax
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64 *); // rax
  __int64 **v23; // rax
  __int64 v24; // r8
  __int64 **v25; // rbx
  __int64 *v26; // rax
  __int64 *v27; // rdx
  char v28; // cl
  int v29; // eax
  _DWORD *v30; // rcx
  _DWORD *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // r13
  KSPIN_LOCK v34; // rbx
  __int64 *v35; // rax
  unsigned int v36; // esi
  __int64 *v37; // rax
  __int64 (__fastcall *v38)(__int64 **); // rax
  int v39; // eax
  size_t *v40; // rdx
  size_t v41; // r8
  __int64 v42; // rbx
  int v44; // edx
  int v45; // ecx
  unsigned int v46; // edx
  int v47; // edx
  int v48; // edx
  int v49; // ecx
  int v50; // ecx
  unsigned int v51; // eax
  void **v52; // rcx
  int v53; // edx
  int v54; // edx
  int v55; // edx
  int v56; // ecx
  int v57; // edx
  bool v58; // zf
  __int16 v59; // ax
  KSPIN_LOCK v60; // r8
  unsigned int v61; // eax
  PKSPIN_LOCK v62; // rcx
  KSPIN_LOCK v63; // rax
  unsigned int inited; // eax
  int v65; // eax
  __int64 v67; // rcx
  _QWORD *Pool2; // rax
  __int64 v69; // rbx
  KSPIN_LOCK v70; // r14
  int v71; // eax
  unsigned int ProcessId; // eax
  KSPIN_LOCK v73; // rax
  __int64 v74; // r8
  char v75; // si
  __int64 v76; // rcx
  unsigned int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // [rsp+28h] [rbp-D8h]
  __int64 v83; // [rsp+30h] [rbp-D0h]
  __int64 v84; // [rsp+38h] [rbp-C8h]
  int v85; // [rsp+40h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 **v87; // [rsp+68h] [rbp-98h]
  unsigned int v88; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK v89; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK v90; // [rsp+80h] [rbp-80h]
  _DWORD *v91; // [rsp+88h] [rbp-78h]
  __int64 v92; // [rsp+90h] [rbp-70h]
  size_t *v93; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v94; // [rsp+A0h] [rbp-60h]
  __int64 *v95; // [rsp+A8h] [rbp-58h]
  __int64 v96; // [rsp+B0h] [rbp-50h]
  __int64 v97; // [rsp+B8h] [rbp-48h]
  __int64 *v98; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v99; // [rsp+C8h] [rbp-38h]
  __int64 *v100; // [rsp+D0h] [rbp-30h]
  __int64 *v101[22]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v102[8]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int128 v103; // [rsp+1D0h] [rbp+D0h] BYREF

  v11 = 0;
  v88 = a4;
  v97 = a3;
  v96 = a2;
  v100 = a8;
  v93 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v103 = (unsigned __int64)SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      (const GUID *)&v103,
      SpinLock,
      a4,
      a5,
      Source2 != 0LL ? a7 : 0,
      Source2);
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  v12 = v88;
  switch ( v88 )
  {
    case 0x11u:
      if ( a5 != 1 )
      {
        if ( a5 == 2 )
        {
          if ( a7 < 4 )
          {
            goto LABEL_197;
          }
          *((_DWORD *)SpinLock + 90) = *(_DWORD *)Source2;
          UdpCacheDefaultUsoInformation((__int64)SpinLock);
        }
        else
        {
          if ( a5 != 3 )
          {
            goto LABEL_144;
          }
          if ( a7 < 4 )
          {
            goto LABEL_197;
          }
          *((_DWORD *)SpinLock + 94) = *(_DWORD *)Source2;
        }
        goto LABEL_133;
      }
      if ( !a7 )
      {
        goto LABEL_197;
      }
      v50 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
      v51 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
      goto LABEL_107;
    case 0x29u:
      if ( a5 == 27 )
      {
        if ( !a7 )
        {
          goto LABEL_197;
        }
        v44 = *((_DWORD *)SpinLock + 5);
        if ( (v44 & 1) != 0 )
        {
          goto LABEL_154;
        }
        v45 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
        v46 = v44 & 0xFFFFFFEF;
        goto LABEL_99;
      }
      break;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 32:
          if ( !a7 )
          {
            goto LABEL_197;
          }
          v50 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
          v51 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
          goto LABEL_107;
        case 4:
          if ( !a7 )
          {
            goto LABEL_197;
          }
          v48 = *((_DWORD *)SpinLock + 5);
          if ( (v48 & 1) != 0 )
          {
            goto LABEL_154;
          }
          if ( (v48 & 0xC000) != 0 )
          {
            goto LABEL_143;
          }
          v45 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
          v46 = v48 & 0xFFFFFEFF;
          goto LABEL_99;
        case 12296:
          if ( !a7 )
          {
            goto LABEL_197;
          }
          v55 = *((_DWORD *)SpinLock + 5);
          if ( (v55 & 1) != 0 )
          {
            goto LABEL_154;
          }
          if ( (v55 & 0x4300) != 0 )
          {
            goto LABEL_143;
          }
          v45 = *(_BYTE *)Source2 != 0 ? 0x8000 : 0;
          v46 = v55 & 0xFFFF7FFF;
          goto LABEL_99;
        case -5:
          if ( !a7 )
          {
            goto LABEL_197;
          }
          v54 = *((_DWORD *)SpinLock + 5);
          if ( (v54 & 1) != 0 )
          {
            goto LABEL_154;
          }
          if ( (v54 & 0x8000) != 0 )
          {
            goto LABEL_143;
          }
          v45 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
          v46 = v54 & 0xFFFFFDFF;
          goto LABEL_99;
        case 12293:
          if ( !a7 )
          {
            goto LABEL_197;
          }
          v47 = *((_DWORD *)SpinLock + 5);
          if ( (v47 & 1) != 0 )
          {
            goto LABEL_154;
          }
          v45 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v46 = v47 & 0xFFFFFBFF;
LABEL_99:
          v49 = v46 | v45;
LABEL_100:
          *((_DWORD *)SpinLock + 5) = v49;
          goto LABEL_133;
        case 12292:
          goto LABEL_133;
        case 16:
          if ( !a7 )
          {
            goto LABEL_197;
          }
          v50 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
          v51 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
LABEL_107:
          v49 = v51 | v50;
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
            if ( SpinLock[8] )
            {
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v76 = SpinLock[8];
              if ( a5 == -2013265909 )
              {
                v77 = QimInspectSetQoS(v76, (__int64)Source2, a7);
              }
              else
              {
                v77 = QimInspectAssociateQoS(v76, (__int64)Source2, a7);
              }
              v11 = v77;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
              {
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)(SpinLock + 25));
                }
                else
                {
                  SpinLock[25] = 0LL;
                  UdpCleanupEndpointWorkQueueRoutine(SpinLock + 25, v78, v79);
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
              inited = InetInspectFirewallSystemPort(SpinLock[8], Source2, a7);
              goto LABEL_190;
            }
            if ( (unsigned int)(a5 + 1744830264) <= 0x16 && (v13 = 4194317, _bittest(&v13, a5 + 1744830264))
              || a5 == -671088439 )
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return (unsigned int)InetInspectSocketOption(
                                     (unsigned __int64)SpinLock,
                                     SpinLock[8],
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
              v67 = SpinLock[8];
              if ( v67 && a9 >= 8 && a8 )
              {
                *a8 = WfpAleQueryOrInsertEndpointHandle(v67);
                if ( a10 )
                {
                  *a10 = 8LL;
                }
              }
              else
              {
                return (unsigned int)-1073741823;
              }
              return v11;
            }
            if ( (unsigned int)(a5 + 1744830364) > 2 )
            {
              switch ( a5 )
              {
                case 1207959589:
                  return (unsigned int)UdpFindReceiveProcessorEndpoint(
                                         (__int64)SpinLock,
                                         &LockHandle,
                                         (__int64)a8,
                                         a9,
                                         (__int64 *)a10);
                case -1744830445:
                  if ( !Source2 || a7 < 0x20 )
                  {
                    goto LABEL_197;
                  }
                  if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                  {
                    return (unsigned int)UdpScheduleNotificationChannelSetupRequest(
                                           SpinLock,
                                           (__int64)Source2,
                                           &LockHandle);
                  }
                  break;
                case -1744830444:
                  if ( !Source2 || !a8 || a7 < 0x10 || a9 < 4 )
                  {
                    goto LABEL_197;
                  }
                  if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                  {
                    v70 = SpinLock[22];
                    if ( v70 )
                    {
                      memset(v102, 0, sizeof(v102));
                      v102[0] = v70;
                      NetioNcmTlObjectRequest((__int64)v102, 2LL);
                      v71 = v102[5];
                      *(_DWORD *)a8 = v102[5];
                      if ( v71 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                      {
LABEL_182:
                        if ( v93 )
                        {
                          *v93 = 4LL;
                        }
                        goto LABEL_184;
                      }
                    }
                    else if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                    {
                      v11 = -1073741637;
LABEL_184:
                      if ( dword_1C021B774 && (unk_1C0222703 & 0x10) != 0 )
                      {
                        ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
                        v85 = *(_DWORD *)a8;
                        LODWORD(v84) = 0;
                        LODWORD(v83) = ProcessId;
                        v73 = SpinLock[22];
                        LODWORD(v82) = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
                        v103 = (unsigned __int64)SpinLock;
                        McTemplateK0ppqqqqq_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (const GUID *)&v103,
                          SpinLock,
                          v73,
                          v82,
                          v83,
                          v84,
                          v85,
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
                case -1744830232:
                  inited = UdpHandleSockOptSioWake(SpinLock, (int *)Source2, a7, &LockHandle);
LABEL_190:
                  v11 = inited;
                  goto LABEL_133;
                case -1744830231:
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  v74 = SpinLock[4];
                  v75 = *(_WORD *)(v74 + 24) == 23 && (*((_DWORD *)SpinLock + 5) & 0x10) == 0;
                  return (unsigned int)InetHandleSockOptSioWakeIf(
                                         (__int64)Source2,
                                         a7,
                                         v74,
                                         SpinLock[13],
                                         SpinLock[9],
                                         v75,
                                         (__int64)UdpWakePortPool);
                case -1744830230:
                  if ( a9 >= 8 && a7 >= 4 )
                  {
                    v52 = (void **)SpinLock[44];
                    if ( v52 )
                    {
                      v53 = *(_DWORD *)Source2;
                      v93 = 0LL;
                      v11 = UdpDequeueTimestamp(v52, v53, &v93);
                      if ( (v11 & 0x80000000) == 0 )
                      {
                        *a8 = (__int64)v93;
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
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEdU');
            v69 = (__int64)Pool2;
            if ( Pool2 )
            {
              Pool2[1] = SpinLock;
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              *(_QWORD *)(v69 + 16) = v96;
              *(_QWORD *)(v69 + 24) = v97;
              *(_QWORD *)(v69 + 64) = a9;
              *(_DWORD *)(v69 + 32) = a5;
              *(_QWORD *)(v69 + 40) = Source2;
              *(_QWORD *)(v69 + 48) = a7;
              *(_QWORD *)(v69 + 56) = a8;
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue((__int64)&UdpPortReservationWorkQueue, v69);
              }
              else
              {
                *(_QWORD *)v69 = 0LL;
                UdpPortReservationWorkQueueRoutine((_QWORD *)v69);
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
        {
          goto LABEL_197;
        }
        v65 = *((_DWORD *)SpinLock + 5);
        if ( (v65 & 1) == 0 )
        {
          if ( (v65 & 0x8100) == 0 )
          {
            *((_DWORD *)SpinLock + 5) = v65 | 0x4000;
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
      {
        goto LABEL_197;
      }
      v56 = *(_DWORD *)Source2 & 1;
      v57 = *(_DWORD *)Source2 & 2;
      v58 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
      *(_DWORD *)Source2 &= 0xFFFFFFFC;
      if ( !v58 )
      {
        goto LABEL_144;
      }
      if ( !v57 )
      {
        goto LABEL_145;
      }
      v59 = Source2[2];
      if ( !v59 )
      {
        goto LABEL_144;
      }
      v60 = SpinLock[44];
      if ( !v60 || v59 == *(_WORD *)(v60 + 18) )
      {
LABEL_145:
        v61 = (v56 << 19) | *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF;
        v62 = SpinLock + 44;
        *((_DWORD *)SpinLock + 5) = v61;
        v63 = SpinLock[44];
        if ( !v57 )
        {
          if ( v63 )
          {
            UdpUninitTimestampQueue((_QWORD ***)v62);
          }
          goto LABEL_133;
        }
        if ( !v63 )
        {
          inited = UdpInitTimestampQueue(v62, Source2[2]);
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
  v95 = 0LL;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_WORD *)SpinLock + 83);
  }
  else if ( *(_WORD *)(SpinLock[4] + 24) != 23 || (v15 = 0, (v14 & 0x10) != 0) )
  {
    v15 = *(_WORD *)(SpinLock[4] + 24);
  }
  v16 = SpinLock[4];
  v92 = 32LL;
  v87 = (__int64 **)v16;
  v17 = v14 & 0x20;
  if ( v15 )
  {
    v18 = (_DWORD)v17 != 0;
    if ( !(_DWORD)v17 )
    {
LABEL_30:
      v19 = SpinLock + 28;
      v90 = SpinLock + 29;
      v20 = (char *)SpinLock + 236;
      goto LABEL_31;
    }
  }
  else
  {
    v18 = (_DWORD)v17 != 0;
  }
  if ( v88 )
  {
    if ( v18 )
    {
      v16 = 0LL;
      v87 = 0LL;
      v90 = 0LL;
      v91 = 0LL;
      goto LABEL_208;
    }
    v87 = (__int64 **)v16;
    goto LABEL_30;
  }
  if ( !SpinLock[31] )
  {
    SpinLock[31] = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  }
  v16 = SpinLock[31];
  v90 = SpinLock + 32;
  v19 = SpinLock + 30;
  v20 = (char *)SpinLock + 260;
  v87 = (__int64 **)v16;
LABEL_31:
  v89 = v19;
  v91 = v20;
  if ( !v16 )
  {
LABEL_208:
    v11 = -1073741808;
    goto LABEL_43;
  }
  if ( !*v19 )
  {
    v94 = *(__int64 **)(v16 + 40);
    v98 = v94;
    v21 = *(_QWORD *)(v16 + 48);
    v99 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64 *))(v21 + 240);
    if ( v22 == IpNlpInitializeSessionInfo )
    {
      v23 = (__int64 **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
      v87 = v23;
      if ( !v23 )
      {
        if ( (unk_1C0222703 & 0x80) != 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v24,
            L"session state (IPNG)");
        }
        v29 = -1073741670;
        goto LABEL_212;
      }
      v25 = v23;
      memset(v23, 0, 0x80uLL);
      *((_BYTE *)v25 + 44) |= 0x82u;
      *((_DWORD *)v25 + 27) = -1;
      *((_WORD *)v25 + 21) = -1;
      *((_WORD *)v25 + 20) = -1;
      v25[12] = (__int64 *)(v25 + 11);
      v25[11] = (__int64 *)(v25 + 11);
      *((_BYTE *)v25 + 48) = 10;
      KeInitializeSpinLock((PKSPIN_LOCK)v25 + 14);
      v26 = v94;
      *((_DWORD *)v25 + 30) = 0;
      v27 = (__int64 *)v25;
      v28 = *(_BYTE *)(v26[5] + 14);
      v29 = 0;
      *((_BYTE *)v25 + 44) ^= (*((_BYTE *)v25 + 44) ^ (2 * v28)) & 4;
      v99 = (__int64 *)v25;
    }
    else
    {
      v29 = ((__int64 (__fastcall *)(__int64 **, __int64, __int64, _QWORD))v22)(&v98, v17, v12, 0LL);
      v27 = v99;
    }
    if ( v29 >= 0 )
    {
      *v89 = (KSPIN_LOCK)v27;
      goto LABEL_38;
    }
LABEL_212:
    v27 = v95;
    *v89 = 0LL;
LABEL_38:
    v11 = v29;
    v95 = v27;
    v87 = (__int64 **)v16;
    if ( v29 < 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_39;
  }
  v95 = (__int64 *)*v19;
  v11 = 0;
LABEL_39:
  if ( (!v88 || v88 == 41) && a5 == 23 )
  {
    v11 = InetInspectSocketPropertyValue(SpinLock[8], (int *)Source2, a7);
  }
LABEL_43:
  v30 = (_DWORD *)SpinLock[9];
  if ( v30 )
  {
    LODWORD(v89) = *v30;
    v31 = 0LL;
    if ( v16 == *(PKSPIN_LOCK)((char *)SpinLock + v92) )
    {
      v31 = v30;
    }
    v92 = (__int64)v31;
  }
  else
  {
    v92 = 0LL;
    LODWORD(v89) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (v11 & 0x80000000) != 0 )
  {
    return v11;
  }
  v32 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEdU');
  v33 = v32;
  if ( !v32 )
  {
    return (unsigned int)-1073741801;
  }
  v32[1] = (__int64)SpinLock;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
  v32[2] = v96;
  v32[3] = v97;
  v34 = SpinLock[12];
  v94 = (__int64 *)SpinLock[8];
  memset(v101, 0, 0x98uLL);
  v101[0] = v87[5];
  v101[2] = (__int64 *)v92;
  LODWORD(v101[3]) = (_DWORD)v89;
  v35 = 0LL;
  if ( v34 )
  {
    v35 = *(__int64 **)(v34 + 8);
  }
  v36 = v88;
  v101[4] = v35;
  v101[6] = v95;
  v101[13] = (__int64 *)UdpSetSockOptEndpointSetSessionInfoComplete;
  v101[10] = v100;
  LODWORD(v101[11]) = a9;
  v101[15] = v94;
  v37 = v87[6];
  LODWORD(v101[9]) = a7;
  v101[12] = v33;
  v101[7] = (__int64 *)__PAIR64__(a5, v88);
  v101[8] = (__int64 *)Source2;
  v101[1] = 0LL;
  v38 = (__int64 (__fastcall *)(__int64 **))v37[32];
  if ( v38 == IpNlpSetSessionInfo )
  {
    v39 = IpNlpSetSessionInfo(v101);
  }
  else
  {
    v39 = v38(v101);
  }
  v40 = v93;
  if ( v39 < 0 )
  {
    goto LABEL_113;
  }
  if ( v93 )
  {
    *v93 = LODWORD(v101[11]);
  }
  if ( v90 )
  {
    *(_DWORD *)v90 = v101[14];
  }
  if ( v91 )
  {
    v11 = v39;
    *v91 = HIDWORD(v101[14]);
  }
  else
  {
LABEL_113:
    v11 = v39;
    if ( v39 < 0 )
    {
      goto LABEL_64;
    }
  }
  if ( (!v36 || v36 == 41) && a5 == 75 )
  {
    *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFFBFFFF | (*(_BYTE *)Source2 != 0 ? 0x40000 : 0);
  }
LABEL_64:
  if ( v39 != 259 )
  {
    if ( v40 )
    {
      v41 = *v40;
      if ( v39 >= 0 )
      {
        *(_DWORD *)(v33[1] + 20) = *(_DWORD *)(v33[1] + 20) & 0xFFBFFFFF | (*((_DWORD *)v33 + 8) != 0 ? 0x400000 : 0);
      }
    }
    else
    {
      if ( v39 >= 0 )
      {
        *(_DWORD *)(v33[1] + 20) = *(_DWORD *)(v33[1] + 20) & 0xFFBFFFFF | (*((_DWORD *)v33 + 8) != 0 ? 0x400000 : 0);
      }
      v41 = 0LL;
    }
    ((void (__fastcall *)(__int64, _QWORD, size_t))v33[2])(v33[3], (unsigned int)v39, v41);
    v42 = v33[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v42 + 200);
      }
      else
      {
        *(_QWORD *)(v42 + 200) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v42 + 200), v80, v81);
      }
    }
    ExFreePoolWithTag(v33, 'WEdU');
    return 259;
  }
  return v11;
}
