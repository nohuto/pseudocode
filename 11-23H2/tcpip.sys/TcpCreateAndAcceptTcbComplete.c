/*
 * XREFs of TcpCreateAndAcceptTcbComplete
 * Callers:
 *     TcpSynchronizeTcbDelivery
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetTraceConnectionDataCore
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCloseTcb
 *     TcpDeliverFinToClient
 *     TcpDeliverInput
 *     TcpDereferenceTcb
 *     TcpFlushRequestReceive
 *     TcpipEtwTransferActivity
 *     TcpLeaveTcbDelivery
 *     TcpListenerRemovePendingConnection
 *     TcpPartitionDelay
 *     TcpShutdownTcb
 *     TcpTcbDelay
 *     TcpTcbEarlyReceive
 *     WfpAleAuthorizeAcceptComplete
 */

void __fastcall TcpCreateAndAcceptTcbComplete(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  _EX_RUNDOWN_REF *v3; // rdi
  KSPIN_LOCK v4; // r10
  USHORT port; // r11
  int v7; // ebx
  __int64 *v8; // rax
  ULONG_PTR Count; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  ADDRESS_FAMILY v12; // cx
  SCOPE_ID v13; // r9d
  _DWORD *v14; // r8
  int v15; // ecx
  int v16; // edx
  KSPIN_LOCK v17; // rax
  ULONG_PTR v18; // rcx
  __int16 v19; // r10
  SCOPE_ID v20; // r9d
  _DWORD *v21; // r8
  int v22; // ecx
  int v23; // edx
  int v24; // eax
  KSPIN_LOCK v25; // r14
  __int16 v26; // si
  char *v27; // rbx
  PKSPIN_LOCK v28; // rdi
  char v29; // cl
  unsigned int v30; // ecx
  bool v31; // zf
  int v32; // eax
  unsigned __int16 v33; // r15
  unsigned __int16 v34; // r12
  KSPIN_LOCK v35; // r14
  int **v36; // rax
  int *v37; // rsi
  int v38; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v40; // rax
  unsigned int *v41; // r9
  __int64 v42; // rdx
  int v43; // eax
  PKSPIN_LOCK v44; // r14
  int v45; // r15d
  int **v46; // rax
  int *v47; // rsi
  int v48; // ecx
  ULONG LowPart; // eax
  _DWORD *v50; // rcx
  LARGE_INTEGER *v51; // r15
  unsigned int *v52; // r12
  __int64 v53; // rsi
  PEX_RUNDOWN_REF v54; // r14
  int v55; // edi
  KSPIN_LOCK v56; // rax
  __int64 v57; // rdx
  unsigned int v58; // ebx
  unsigned int v59; // ebx
  unsigned int v60; // r8d
  int i; // r10d
  KSPIN_LOCK v62; // rax
  unsigned int LockArray_high; // edx
  unsigned int v64; // eax
  LARGE_INTEGER v65; // rbx
  char v66; // cl
  char v67; // al
  ADDRESS_FAMILY v68; // cx
  int v69; // r8d
  __int16 v70; // si
  PKSPIN_LOCK v71; // rdi
  int v72; // ecx
  int v73; // ecx
  unsigned int *v74; // r8
  int v75; // eax
  char v76; // cl
  __int16 v77; // si
  ADDRESS_FAMILY v78; // di
  int v79; // ebx
  _KPROCESS *v80; // rcx
  char ProcessId; // r14
  char *v82; // rax
  _KPROCESS *v83; // rcx
  __int64 v84; // rsi
  char ProcessStartKey; // bl
  int v86; // edi
  UCHAR v87; // al
  __int64 v88; // rdx
  KSPIN_LOCK v89; // rcx
  char v90; // dl
  char v91; // r14
  ADDRESS_FAMILY v92; // si
  char *v93; // rdi
  int v94; // ebx
  UCHAR v95; // al
  __int64 v96; // rdx
  int v97[2]; // [rsp+28h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v99; // [rsp+80h] [rbp-80h] BYREF
  ADDRESS_FAMILY v100; // [rsp+82h] [rbp-7Eh]
  int v101; // [rsp+84h] [rbp-7Ch]
  int v102; // [rsp+88h] [rbp-78h] BYREF
  int v103; // [rsp+8Ch] [rbp-74h]
  int v104; // [rsp+90h] [rbp-70h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v108; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v109; // [rsp+E0h] [rbp-20h] BYREF
  int v110; // [rsp+E8h] [rbp-18h]
  int v111; // [rsp+ECh] [rbp-14h]
  _BYTE *v112; // [rsp+F0h] [rbp-10h]
  _BYTE *v113; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v114; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall **v115)(); // [rsp+108h] [rbp+8h]
  PKSPIN_LOCK v116; // [rsp+110h] [rbp+10h]
  KSPIN_LOCK v117; // [rsp+118h] [rbp+18h]
  KSPIN_LOCK v118; // [rsp+120h] [rbp+20h]
  int v119; // [rsp+128h] [rbp+28h]
  int v120; // [rsp+12Ch] [rbp+2Ch]
  _BYTE a[24]; // [rsp+130h] [rbp+30h] BYREF
  int Value; // [rsp+148h] [rbp+48h]
  _BYTE v123[24]; // [rsp+150h] [rbp+50h] BYREF
  int v124; // [rsp+168h] [rbp+68h]
  GUID v125; // [rsp+170h] [rbp+70h] BYREF
  GUID v126; // [rsp+180h] [rbp+80h] BYREF
  char v127; // [rsp+190h] [rbp+90h] BYREF
  __int128 v128; // [rsp+191h] [rbp+91h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A8h] [rbp+A8h] BYREF
  _KDPC_WATCHDOG_INFORMATION v130; // [rsp+1C0h] [rbp+C0h] BYREF
  GUID v131; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = (_EX_RUNDOWN_REF *)SpinLock[104];
  v4 = SpinLock[2];
  port = *((_WORD *)SpinLock + 56);
  v99 = 0;
  *(_QWORD *)&a[16] = 0LL;
  Value = 0;
  v7 = 2;
  *(_QWORD *)&v123[16] = 0LL;
  v124 = 0;
  v111 = 0;
  v120 = 0;
  v128 = 0LL;
  SpinLock[104] = 0LL;
  *(_OWORD *)a = 0LL;
  LOBYTE(v100) = 0;
  v8 = (__int64 *)SpinLock[3];
  *(_OWORD *)v123 = 0LL;
  *(_QWORD *)&v126.Data1 = a2;
  Count = v3[5].Count;
  v10 = *v8;
  *(_QWORD *)&v125.Data1 = a3;
  RunRef = v3;
  v103 = 23;
  v11 = *(_QWORD *)(v10 + 16);
  v12 = *(_WORD *)(Count + 24);
  v13.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v11 + 8);
  v14 = *(_DWORD **)v11;
  if ( v12 != 23 )
  {
    goto LABEL_83;
  }
  if ( Count == v4 )
  {
    v12 = 23;
LABEL_83:
    INETADDR_SETSOCKADDR(v12, (PSOCKADDR)a, v14, v13, port);
    goto LABEL_12;
  }
  *(_WORD *)a = 23;
  *(_WORD *)&a[2] = port;
  *(IN6_ADDR *)&a[8] = in6addr_v4mappedprefix;
  *(_DWORD *)&a[4] = 0;
  *(_DWORD *)&a[20] = *v14;
  Value = v13.Value;
  v15 = *v14;
  v104 = v15;
  if ( v15 != -1 )
  {
    if ( (v15 & 0xF0) == 0xE0 )
    {
      v69 = v15;
      if ( ((unsigned __int8)&v104 & 3) != 0 )
      {
        v69 = v15;
      }
      if ( (v69 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v69 == 0xFFEF )
        {
          v16 = 4;
        }
        else
        {
          v16 = 14;
          if ( (_BYTE)v69 == 0xEF )
          {
            v16 = 5;
          }
        }
        goto LABEL_8;
      }
    }
    else if ( (_WORD)v15 != 0xFEA9 && (_BYTE)v15 != 127 )
    {
      v16 = 14;
      goto LABEL_8;
    }
  }
  v16 = 2;
LABEL_8:
  if ( v16 == 14 || (_BYTE)v15 == 127 )
  {
    v13.0 = 0;
    Value = 0;
  }
  if ( v13.Value >> 28 == v16 )
  {
    Value = v13.Value & 0xFFFFFFF;
  }
LABEL_12:
  v17 = SpinLock[3];
  v18 = v3[5].Count;
  v19 = *((_WORD *)SpinLock + 57);
  v20.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v17 + 8);
  v21 = *(_DWORD **)(v17 + 16);
  if ( *(_WORD *)(v18 + 24) != 23 )
  {
    v68 = *(_WORD *)(v18 + 24);
    goto LABEL_85;
  }
  if ( v18 == SpinLock[2] )
  {
    v68 = 23;
LABEL_85:
    INETADDR_SETSOCKADDR(v68, (PSOCKADDR)v123, v21, v20, *((_WORD *)SpinLock + 57));
    goto LABEL_23;
  }
  *(_WORD *)v123 = 23;
  *(_WORD *)&v123[2] = v19;
  *(IN6_ADDR *)&v123[8] = in6addr_v4mappedprefix;
  *(_DWORD *)&v123[4] = 0;
  *(_DWORD *)&v123[20] = *v21;
  v124 = v20.Value;
  v22 = *v21;
  v102 = v22;
  if ( v22 != -1 )
  {
    v23 = v22;
    if ( (v22 & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v102 & 3) != 0 )
      {
        v23 = v22;
      }
      if ( (v23 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v23 == 0xFFEF )
        {
          v7 = 4;
        }
        else
        {
          v7 = 14;
          if ( (_BYTE)v23 == 0xEF )
          {
            v7 = 5;
          }
        }
      }
    }
    else if ( (_WORD)v22 != 0xFEA9 && (_BYTE)v22 != 127 )
    {
      v7 = 14;
    }
  }
  if ( v7 == 14 || (_BYTE)v22 == 127 )
  {
    v20.0 = 0;
    v124 = 0;
  }
  if ( v20.Value >> 28 == v7 )
  {
    v124 = v20.Value & 0xFFFFFFF;
  }
LABEL_23:
  v114 = SpinLock;
  v112 = a;
  v113 = v123;
  v115 = TcpTlProviderConnectDispatch;
  v109 = SpinLock[84];
  v110 = *((_DWORD *)SpinLock + 170);
  v24 = *((_DWORD *)SpinLock + 204);
  v117 = 0LL;
  v118 = 0LL;
  v119 = 1;
  v116 = SpinLock;
  SpinLock[84] = 0LL;
  if ( (v24 & 8) != 0 )
  {
    v25 = SpinLock[7];
    v26 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v27 = (char *)PartitionTable + 192 * (v25 % (unsigned __int16)PartitionCount);
    v28 = *(PKSPIN_LOCK *)v27;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v27, &LockHandle);
    while ( *((_DWORD *)v28 + 2) )
    {
      ;
    }
    if ( v26 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v70 = PartitionCount;
        v27 = (char *)PartitionTable + 192 * (v25 % (unsigned __int16)PartitionCount);
        v71 = *(PKSPIN_LOCK *)v27;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v27, &LockHandle);
        while ( *((_DWORD *)v71 + 2) )
        {
          ;
        }
      }
      while ( v70 != PartitionCount );
    }
    if ( _bittest16((const signed __int16 *)SpinLock + 62, 0xDu) )
    {
      v29 = 1;
    }
    else
    {
      v29 = 0;
    }
    if ( (SpinLock[102] & 0x10) != 0 )
    {
      --*((_DWORD *)v27 + 38);
    }
    if ( v29 )
    {
      --*((_DWORD *)v27 + 39);
    }
    v30 = *((_DWORD *)v27 + 37) - 1;
    v31 = v27[166] == 0;
    *((_DWORD *)v27 + 37) = v30;
    if ( !v31
      && v30 < 2 * SynRcvdLimit
      && (v30 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v27 + 38) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v27[165] = 1;
      TcpPartitionDelay((__int64)v27);
    }
    *((_DWORD *)SpinLock + 204) &= 0xFFFFFFE7;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v32 = *((_DWORD *)SpinLock + 29);
  v127 = 0;
  *((_DWORD *)SpinLock + 29) = v32 | 0x200000;
  SpinLock[70] = (KSPIN_LOCK)&v127;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v33 = *((_WORD *)SpinLock + 57);
  v34 = *((_WORD *)SpinLock + 56);
  v35 = SpinLock[3];
  SpinLocka = (PKSPIN_LOCK)SpinLock[114];
  v36 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v37 = *v36;
  v38 = **v36;
  if ( v38 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v40 = v37 + 8;
LABEL_37:
    *v40 = DpcTimeCount;
    goto LABEL_38;
  }
  if ( !v38 )
  {
    *v37 = 3;
    v40 = v37 + 14;
    *(_OWORD *)(v37 + 14) = 0LL;
    *(_OWORD *)(v37 + 18) = 0LL;
    *(_OWORD *)(v37 + 22) = 0LL;
    *(_OWORD *)(v37 + 2) = 0LL;
    *(_OWORD *)(v37 + 6) = 0LL;
    *(_OWORD *)(v37 + 10) = 0LL;
    v37[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_37;
  }
  v72 = v38 - 2;
  if ( !v72 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v40 = v37 + 4;
    goto LABEL_37;
  }
  if ( v72 == 1 )
  {
    ++v37[26];
    v40 = v37 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_37;
  }
LABEL_38:
  v41 = *(unsigned int **)(v35 + 16);
  v42 = *(_QWORD *)v35;
  v43 = *(_DWORD *)(v35 + 8);
  v44 = SpinLocka;
  v101 = WfpAleAuthorizeAcceptComplete((__int64)SpinLocka, v42, v34, v41, v33, v43, &v99);
  v45 = v101;
  v46 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v47 = *v46;
  v48 = **v46;
  if ( v48 == 1 )
  {
    memset(&v130, 0, sizeof(v130));
    KeQueryDpcWatchdogInformation(&v130);
    LowPart = v130.DpcTimeCount;
    v50 = v47 + 8;
  }
  else
  {
    v73 = v48 - 2;
    if ( v73 )
    {
      if ( v73 != 1 )
      {
        goto LABEL_41;
      }
      --v47[26];
      v50 = v47 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v47[26] )
      {
        *v47 = 0;
      }
    }
    else
    {
      v50 = v47 + 4;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  v50[2] += LowPart - *v50;
LABEL_41:
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v131.Data4 = 0LL;
    *(_QWORD *)&v131.Data1 = SpinLock;
    LODWORD(v98) = v45 >= 0;
    v97[0] = 11;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v131,
      SpinLock,
      v44,
      *(_QWORD *)v97,
      v98,
      v45);
  }
  v51 = (LARGE_INTEGER *)(SpinLock + 70);
  v52 = (unsigned int *)SpinLock + 29;
  if ( v101 < 0 )
  {
    v54 = RunRef;
    v55 = v101;
  }
  else
  {
    v53 = *(_QWORD *)&v125.Data1;
    if ( *(_QWORD *)&v125.Data1 )
    {
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v74 = *(unsigned int **)&v126.Data1;
      v75 = (*((_DWORD *)SpinLock + 204) ^ (v99 << 10)) & 0x400;
      LOBYTE(v100) = 1;
      *((_DWORD *)SpinLock + 204) ^= v75;
      TcpTcbEarlyReceive((LARGE_INTEGER *)SpinLock, v53, v74);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
    v54 = RunRef;
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      memset(&v108, 0, sizeof(v108));
      if ( (*((_WORD *)SpinLock + 407) & 0x100) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(&v54[1].Count, &v108);
        while ( LODWORD(v54[2].Count) )
        {
          ;
        }
        TcpListenerRemovePendingConnection((__int64)v54, v109, v110);
        KeReleaseInStackQueuedSpinLock(&v108);
        *((_WORD *)SpinLock + 407) &= ~0x100u;
      }
      v101 = (*(__int64 (__fastcall **)(ULONG_PTR, ULONG_PTR *))(v54[26].Count + 8))(v54[27].Count, &v109);
      v55 = v101;
      ExReleaseRundownProtection(v54);
    }
    else
    {
      v101 = -1073741670;
      v55 = -1073741670;
    }
    RunRef = 0LL;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)&RunRef);
    v56 = SpinLock[110];
    if ( v56 )
    {
      v57 = (__int64)((__int64)RunRef - v56) / 10;
      if ( (__int64)((__int64)RunRef - v56) >= 0xA00000000LL )
      {
        v58 = -1;
        *((_DWORD *)SpinLock + 222) = -1;
      }
      else
      {
        *((_DWORD *)SpinLock + 222) = v57;
        v58 = v57;
      }
      if ( qword_1C0224050 )
      {
        if ( TcpConnectionSetupTimeHistogram )
        {
          if ( TcpConnectionSetupTimeHistogram == 1 && dword_1C022404C >= (unsigned int)dword_1C0224048 )
          {
            if ( v58 < dword_1C0224048 )
            {
              ++*(_DWORD *)qword_1C0224050;
            }
            else if ( v58 >= dword_1C022404C )
            {
              ++*((_DWORD *)qword_1C0224050 + (unsigned __int16)word_1C0224044 - 1);
            }
            else
            {
              v59 = v58 - dword_1C0224048;
              v60 = 0;
              for ( i = 60; i >= 0; i -= 5 )
              {
                v60 = 2 * v60 + 1;
                if ( v60 * v60 * v60 * v60 * (unsigned __int64)v60 > (((unsigned __int16)word_1C0224044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0224044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0224044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0224044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0224044 - 2LL)
                                                                    * (unsigned __int64)v59
                                                                    / (unsigned int)(dword_1C022404C - dword_1C0224048)) >> i )
                {
                  --v60;
                }
              }
              if ( v60 > v59 )
              {
                v60 = v59;
              }
              ++*((_DWORD *)qword_1C0224050 + v60 + 1);
            }
          }
        }
        else if ( v58 < (unsigned __int16)word_1C0224044 )
        {
          ++*((_DWORD *)qword_1C0224050 + v58);
        }
      }
    }
    if ( qword_1C0222400 )
    {
      v77 = -1;
      if ( *((_DWORD *)SpinLock + 42) < 0xFFFFu )
      {
        v77 = *((_DWORD *)SpinLock + 42);
      }
      v76 = *((_BYTE *)SpinLock + 801);
      InetTraceConnectionDataCore(
        (__int64)&TcpInetTransport,
        0x60Fu,
        (_KPROCESS *)SpinLock[107],
        *(_WORD *)(SpinLock[2] + 24),
        **(char ***)(*(_QWORD *)SpinLock[3] + 16LL),
        *(char **)(SpinLock[3] + 16),
        *((_WORD *)SpinLock + 56),
        *((_WORD *)SpinLock + 57),
        v77,
        v76 & 1,
        (v76 & 4) != 0,
        (v76 & 0x10) != 0,
        *((_DWORD *)SpinLock + 192),
        *((unsigned __int8 *)SpinLock + 813),
        *((unsigned __int8 *)SpinLock + 812));
      v55 = v101;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity((__int64)SpinLock, (__int64)v54, 3);
    }
  }
  if ( !LODWORD(v54[3].Count) )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v54[3], 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCleanupListenerWorkQueue, (__int64)&v54[18]);
    }
    else
    {
      v54[18].Count = 0LL;
      TcpCleanupListenerWorkQueueRoutine(&v54[18].Count);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( !(_BYTE)v100 )
  {
    *((_DWORD *)SpinLock + 204) ^= (*((_DWORD *)SpinLock + 204) ^ (v99 << 10)) & 0x400;
  }
  if ( v55 < 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 1) != 0 )
    {
      v89 = SpinLock[2];
      if ( (*v52 & 0x10) != 0 )
      {
        v90 = 1;
        v91 = 1;
        v92 = 23;
      }
      else
      {
        v90 = 0;
        v92 = *(_WORD *)(v89 + 24);
        v91 = 0;
        v103 = *(unsigned __int16 *)(SpinLock[2] + 24);
      }
      v93 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v89 + 24),
              v90,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v125.Data4 = 0LL;
      *(_QWORD *)&v125.Data1 = SpinLock;
      v94 = SOCKADDR_SIZE(v103);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v91, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v95 = SOCKADDR_SIZE(v92);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACCEPT_LISTENER_REJECTED_V1,
        &v125,
        v95,
        v96,
        v94,
        (__int64)v93,
        v101,
        0,
        0,
        (char)SpinLock,
        0);
    }
    if ( (SpinLock[15] & 2) == 0 )
    {
      if ( (*((_BYTE *)SpinLock + 124) & 0x1F) == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      }
      TcpShutdownTcb(SpinLock, 0xC0000236, 0, 5u);
    }
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, v51, 0);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpCloseTcb(SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
  else
  {
    v62 = v117;
    *((_DWORD *)SpinLock + 30) &= ~1u;
    SpinLock[12] = v62;
    SpinLock[11] = v118;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 1) != 0 )
    {
      if ( (*v52 & 0x10) != 0 )
      {
        v78 = 23;
        v79 = 1;
        v100 = 23;
      }
      else
      {
        v79 = 0;
        v103 = *(unsigned __int16 *)(SpinLock[2] + 24);
        v78 = v103;
        v100 = *(_WORD *)(SpinLock[2] + 24);
      }
      v80 = (_KPROCESS *)SpinLock[107];
      v102 = v79;
      ProcessId = (unsigned __int8)PsGetProcessId(v80);
      v82 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(SpinLock[2] + 24),
              v79,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      v83 = (_KPROCESS *)SpinLock[107];
      v84 = (__int64)v82;
      *(_QWORD *)v126.Data4 = 0LL;
      *(_QWORD *)&v126.Data1 = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v83);
      v86 = SOCKADDR_SIZE(v78);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v102, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v87 = SOCKADDR_SIZE(v100);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACCEPT_LISTENER_COMPLETE_V1,
        &v126,
        v87,
        v88,
        v86,
        v84,
        0,
        ProcessId,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    LockArray_high = 2048;
    v64 = *v52 & 0xFFDFFFFF;
    *v52 = v64;
    v65 = *v51;
    v51->QuadPart = 0LL;
    v66 = *(_BYTE *)v65.QuadPart;
    if ( *(_BYTE *)v65.QuadPart )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    if ( (v66 & 8) != 0 )
    {
      *v52 = v64 | 0x4000;
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
      *(_BYTE *)v65.QuadPart &= ~8u;
      v66 = *(_BYTE *)v65.QuadPart;
    }
    if ( (SpinLock[15] & 1) == 0 || (v66 & 1) == 0 )
    {
      if ( SpinLock[76] )
      {
        TcpDeliverInput((LARGE_INTEGER *)SpinLock, v51, 0, 2u);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else if ( (*v52 & 0x80u) != 0 && (*v52 & 0x100) == 0 && !(SpinLock[73] + SpinLock[74] + SpinLock[80]) )
      {
        TcpDeliverFinToClient(SpinLock);
        if ( (SpinLock[15] & 2) != 0 )
        {
          return;
        }
      }
      v67 = *(_BYTE *)v65.QuadPart;
      if ( !*(_BYTE *)v65.QuadPart )
      {
        return;
      }
      if ( (v67 & 2) != 0 )
      {
        TcpAbortTcbDelivery(SpinLock, *(_DWORD *)(v65.QuadPart + 8));
        return;
      }
      if ( (v67 & 1) == 0 )
      {
        if ( (v67 & 4) != 0 )
        {
          TcpFlushRequestReceive((LARGE_INTEGER *)SpinLock, *(_DWORD *)(v65.QuadPart + 12));
        }
        return;
      }
    }
    if ( (unsigned __int8)TcpShutdownTcb(SpinLock, *(_DWORD *)(v65.QuadPart + 4), 0, *(_DWORD *)(v65.QuadPart + 16)) )
    {
      TcpDereferenceTcb((__int64)SpinLock);
    }
  }
}
