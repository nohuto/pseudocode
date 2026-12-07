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
  __int64 v78; // rdx
  __int64 v79; // r8
  ADDRESS_FAMILY v80; // di
  int v81; // ebx
  _KPROCESS *v82; // rcx
  char ProcessId; // r14
  char *v84; // rax
  _KPROCESS *v85; // rcx
  __int64 v86; // rsi
  char ProcessStartKey; // bl
  int v88; // edi
  UCHAR v89; // al
  __int64 v90; // rdx
  KSPIN_LOCK v91; // rcx
  char v92; // dl
  char v93; // r14
  ADDRESS_FAMILY v94; // si
  char *v95; // rdi
  int v96; // ebx
  UCHAR v97; // al
  __int64 v98; // rdx
  int v99[2]; // [rsp+28h] [rbp-D8h]
  __int64 v100; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v101; // [rsp+80h] [rbp-80h] BYREF
  ADDRESS_FAMILY v102; // [rsp+82h] [rbp-7Eh]
  int v103; // [rsp+84h] [rbp-7Ch]
  int v104; // [rsp+88h] [rbp-78h] BYREF
  int v105; // [rsp+8Ch] [rbp-74h]
  int v106; // [rsp+90h] [rbp-70h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v110; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v111; // [rsp+E0h] [rbp-20h] BYREF
  int v112; // [rsp+E8h] [rbp-18h]
  int v113; // [rsp+ECh] [rbp-14h]
  _BYTE *v114; // [rsp+F0h] [rbp-10h]
  _BYTE *v115; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v116; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall **v117)(); // [rsp+108h] [rbp+8h]
  PKSPIN_LOCK v118; // [rsp+110h] [rbp+10h]
  KSPIN_LOCK v119; // [rsp+118h] [rbp+18h]
  KSPIN_LOCK v120; // [rsp+120h] [rbp+20h]
  int v121; // [rsp+128h] [rbp+28h]
  int v122; // [rsp+12Ch] [rbp+2Ch]
  _BYTE a[24]; // [rsp+130h] [rbp+30h] BYREF
  int Value; // [rsp+148h] [rbp+48h]
  _BYTE v125[24]; // [rsp+150h] [rbp+50h] BYREF
  int v126; // [rsp+168h] [rbp+68h]
  GUID v127; // [rsp+170h] [rbp+70h] BYREF
  GUID v128; // [rsp+180h] [rbp+80h] BYREF
  char v129; // [rsp+190h] [rbp+90h] BYREF
  __int128 v130; // [rsp+191h] [rbp+91h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A8h] [rbp+A8h] BYREF
  _KDPC_WATCHDOG_INFORMATION v132; // [rsp+1C0h] [rbp+C0h] BYREF
  GUID v133; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = (_EX_RUNDOWN_REF *)SpinLock[104];
  v4 = SpinLock[2];
  port = *((_WORD *)SpinLock + 56);
  v101 = 0;
  *(_QWORD *)&a[16] = 0LL;
  Value = 0;
  v7 = 2;
  *(_QWORD *)&v125[16] = 0LL;
  v126 = 0;
  v113 = 0;
  v122 = 0;
  v130 = 0LL;
  SpinLock[104] = 0LL;
  *(_OWORD *)a = 0LL;
  LOBYTE(v102) = 0;
  v8 = (__int64 *)SpinLock[3];
  *(_OWORD *)v125 = 0LL;
  *(_QWORD *)&v128.Data1 = a2;
  Count = v3[5].Count;
  v10 = *v8;
  *(_QWORD *)&v127.Data1 = a3;
  RunRef = v3;
  v105 = 23;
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
  v106 = v15;
  if ( v15 != -1 )
  {
    if ( (v15 & 0xF0) == 0xE0 )
    {
      v69 = v15;
      if ( ((unsigned __int8)&v106 & 3) != 0 )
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
    INETADDR_SETSOCKADDR(v68, (PSOCKADDR)v125, v21, v20, *((_WORD *)SpinLock + 57));
    goto LABEL_23;
  }
  *(_WORD *)v125 = 23;
  *(_WORD *)&v125[2] = v19;
  *(IN6_ADDR *)&v125[8] = in6addr_v4mappedprefix;
  *(_DWORD *)&v125[4] = 0;
  *(_DWORD *)&v125[20] = *v21;
  v126 = v20.Value;
  v22 = *v21;
  v104 = v22;
  if ( v22 != -1 )
  {
    v23 = v22;
    if ( (v22 & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v104 & 3) != 0 )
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
    v126 = 0;
  }
  if ( v20.Value >> 28 == v7 )
  {
    v126 = v20.Value & 0xFFFFFFF;
  }
LABEL_23:
  v116 = SpinLock;
  v114 = a;
  v115 = v125;
  v117 = TcpTlProviderConnectDispatch;
  v111 = SpinLock[84];
  v112 = *((_DWORD *)SpinLock + 170);
  v24 = *((_DWORD *)SpinLock + 204);
  v119 = 0LL;
  v120 = 0LL;
  v121 = 1;
  v118 = SpinLock;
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
  v129 = 0;
  *((_DWORD *)SpinLock + 29) = v32 | 0x200000;
  SpinLock[70] = (KSPIN_LOCK)&v129;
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
  v103 = WfpAleAuthorizeAcceptComplete((__int64)SpinLocka, v42, v34, v41, v33, v43, &v101);
  v45 = v103;
  v46 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v47 = *v46;
  v48 = **v46;
  if ( v48 == 1 )
  {
    memset(&v132, 0, sizeof(v132));
    KeQueryDpcWatchdogInformation(&v132);
    LowPart = v132.DpcTimeCount;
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
    *(_QWORD *)v133.Data4 = 0LL;
    *(_QWORD *)&v133.Data1 = SpinLock;
    LODWORD(v100) = v45 >= 0;
    v99[0] = 11;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v133,
      SpinLock,
      v44,
      *(_QWORD *)v99,
      v100,
      v45);
  }
  v51 = (LARGE_INTEGER *)(SpinLock + 70);
  v52 = (unsigned int *)SpinLock + 29;
  if ( v103 < 0 )
  {
    v54 = RunRef;
    v55 = v103;
  }
  else
  {
    v53 = *(_QWORD *)&v127.Data1;
    if ( *(_QWORD *)&v127.Data1 )
    {
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v74 = *(unsigned int **)&v128.Data1;
      v75 = (*((_DWORD *)SpinLock + 204) ^ (v101 << 10)) & 0x400;
      LOBYTE(v102) = 1;
      *((_DWORD *)SpinLock + 204) ^= v75;
      TcpTcbEarlyReceive((LARGE_INTEGER *)SpinLock, v53, v74);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
    v54 = RunRef;
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      memset(&v110, 0, sizeof(v110));
      if ( (*((_WORD *)SpinLock + 407) & 0x100) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(&v54[1].Count, &v110);
        while ( LODWORD(v54[2].Count) )
        {
          ;
        }
        TcpListenerRemovePendingConnection((__int64)v54, v111, v112);
        KeReleaseInStackQueuedSpinLock(&v110);
        *((_WORD *)SpinLock + 407) &= ~0x100u;
      }
      v103 = (*(__int64 (__fastcall **)(ULONG_PTR, ULONG_PTR *))(v54[26].Count + 8))(v54[27].Count, &v111);
      v55 = v103;
      ExReleaseRundownProtection(v54);
    }
    else
    {
      v103 = -1073741670;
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
      v55 = v103;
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
      TcpCleanupListenerWorkQueueRoutine(&v54[18].Count, v78, v79);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( !(_BYTE)v102 )
  {
    *((_DWORD *)SpinLock + 204) ^= (*((_DWORD *)SpinLock + 204) ^ (v101 << 10)) & 0x400;
  }
  if ( v55 < 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 1) != 0 )
    {
      v91 = SpinLock[2];
      if ( (*v52 & 0x10) != 0 )
      {
        v92 = 1;
        v93 = 1;
        v94 = 23;
      }
      else
      {
        v92 = 0;
        v94 = *(_WORD *)(v91 + 24);
        v93 = 0;
        v105 = *(unsigned __int16 *)(SpinLock[2] + 24);
      }
      v95 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v91 + 24),
              v92,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v127.Data4 = 0LL;
      *(_QWORD *)&v127.Data1 = SpinLock;
      v96 = SOCKADDR_SIZE(v105);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v93, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v97 = SOCKADDR_SIZE(v94);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACCEPT_LISTENER_REJECTED_V1,
        &v127,
        v97,
        v98,
        v96,
        (__int64)v95,
        v103,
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
    v62 = v119;
    *((_DWORD *)SpinLock + 30) &= ~1u;
    SpinLock[12] = v62;
    SpinLock[11] = v120;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 1) != 0 )
    {
      if ( (*v52 & 0x10) != 0 )
      {
        v80 = 23;
        v81 = 1;
        v102 = 23;
      }
      else
      {
        v81 = 0;
        v105 = *(unsigned __int16 *)(SpinLock[2] + 24);
        v80 = v105;
        v102 = *(_WORD *)(SpinLock[2] + 24);
      }
      v82 = (_KPROCESS *)SpinLock[107];
      v104 = v81;
      ProcessId = (unsigned __int8)PsGetProcessId(v82);
      v84 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(SpinLock[2] + 24),
              v81,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      v85 = (_KPROCESS *)SpinLock[107];
      v86 = (__int64)v84;
      *(_QWORD *)v128.Data4 = 0LL;
      *(_QWORD *)&v128.Data1 = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v85);
      v88 = SOCKADDR_SIZE(v80);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v104, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v89 = SOCKADDR_SIZE(v102);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACCEPT_LISTENER_COMPLETE_V1,
        &v128,
        v89,
        v90,
        v88,
        v86,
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
