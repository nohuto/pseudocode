/*
 * XREFs of IppNeighborSetTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppCleanupNeighbor
 *     IppCleanupSubInterfaceWorkerRoutine
 *     IppDeleteNeighbor
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDiscardSendPackets
 *     IppFreePacket
 *     IppNeighborReachableTicks
 *     IppNeighborSetStartOrContinueTimer
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborResolution
 *     IppSendErrorListForDiscardReason
 *     IppStartNeighborTimer
 *     IppTimerReschedule
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceNeighborDiscovery
 *     IppTraceNeighborState
 *     IppUpdateBestSourceAddress
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 */

void __fastcall IppNeighborSetTimeout(volatile signed __int32 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  __int64 v4; // r13
  unsigned int v6; // r12d
  volatile signed __int32 *v7; // r14
  _BYTE *v8; // r15
  __int64 v9; // rsi
  unsigned int v10; // edi
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v12; // rax
  __int64 v13; // rdi
  _QWORD *v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rsi
  unsigned int v17; // r9d
  __int32 v18; // r14d
  unsigned int v19; // eax
  __int32 v20; // ebx
  _RTL_DYNAMIC_HASH_TABLE *v21; // r15
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // r13d
  int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // r15d
  __int64 v29; // rax
  __int64 v30; // rbx
  KIRQL v31; // al
  _QWORD *v32; // rcx
  KIRQL v33; // si
  _QWORD *v34; // rdx
  __int64 v35; // r15
  _BYTE *v36; // r14
  char v37; // al
  int v38; // edx
  __int64 v39; // rsi
  int v40; // r14d
  int v41; // eax
  int v42; // ecx
  unsigned int v43; // edx
  __int64 v44; // rax
  PRTL_AVL_TABLE *v45; // r12
  __int64 *v46; // r8
  __int64 v47; // r8
  __int64 v48; // r9
  _QWORD *v49; // rsi
  unsigned int v50; // esi
  __int64 v51; // rdx
  __int64 v52; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  volatile signed __int32 *v54; // rbx
  __int64 v55; // r13
  _QWORD *v56; // rdx
  __int64 v57; // rdi
  volatile signed __int32 *v58; // r14
  __int64 v59; // r8
  __int64 v60; // rsi
  __int64 v61; // rax
  volatile signed __int32 *v62; // rsi
  volatile signed __int32 *v63; // r13
  volatile signed __int32 *v64; // r15
  volatile signed __int32 **v65; // rdi
  volatile signed __int32 *v66; // rdi
  bool v67; // zf
  KIRQL v68; // cl
  __int64 v69; // rcx
  __int64 v70; // rax
  _QWORD *v71; // rcx
  char v72; // al
  _BYTE *v73; // rdx
  int *v74; // rdi
  _QWORD *v75; // rbx
  __int64 *v76; // rdi
  __int64 *v77; // rax
  _QWORD *v78; // rbx
  __int64 v79; // rdx
  unsigned __int8 *v80; // r13
  __int64 v81; // rcx
  int v82; // edi
  __int64 (__fastcall *v83)(__int64); // rax
  int v84; // eax
  char *v85; // rbx
  IN6_ADDR *v86; // rsi
  int v87; // ecx
  int v88; // eax
  int v89; // edx
  KIRQL v90; // r14
  char *v91; // r9
  __int64 v92; // r11
  unsigned int v93; // edx
  char *v94; // r8
  IN6_ADDR *v95; // r10
  UCHAR v96; // cl
  char v97; // al
  __int64 v98; // rax
  int v99; // r15d
  PRTL_AVL_TABLE *v100; // rbx
  PVOID *v101; // rcx
  PVOID *v102; // rax
  __int64 v103; // r9
  __int64 v104; // rax
  _QWORD *v105; // rcx
  char *v106; // rax
  __int64 v107; // r8
  __int64 v108; // rbx
  __int64 v109; // rax
  _QWORD *v110; // rax
  bool v111; // cf
  __int64 v112; // rax
  __int64 *v113; // rcx
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  char *v116; // rax
  char *v117; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v118; // rax
  unsigned int v119; // esi
  unsigned int v120; // r12d
  unsigned int v121; // edi
  __int64 p_Blink; // rcx
  int Blink_high; // eax
  char v124; // al
  char v125; // al
  unsigned int v126; // edx
  __int64 v127; // rcx
  const IN6_ADDR *v128; // rdx
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v131; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL NewIrql; // [rsp+51h] [rbp-AFh]
  unsigned int v133; // [rsp+54h] [rbp-ACh]
  unsigned int v134; // [rsp+58h] [rbp-A8h]
  __int64 v135; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v136; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v138; // [rsp+78h] [rbp-88h]
  size_t v139; // [rsp+80h] [rbp-80h]
  int v140[2]; // [rsp+88h] [rbp-78h]
  int v141[2]; // [rsp+90h] [rbp-70h]
  __int64 v142; // [rsp+98h] [rbp-68h]
  int v143[2]; // [rsp+A0h] [rbp-60h] BYREF
  char *v144; // [rsp+A8h] [rbp-58h]
  int v145; // [rsp+B0h] [rbp-50h] BYREF
  int v146; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v147; // [rsp+B8h] [rbp-48h]
  __int64 Buf2; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v149; // [rsp+C8h] [rbp-38h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+D0h] [rbp-30h] BYREF
  int *v151; // [rsp+E0h] [rbp-20h]
  _QWORD v152[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v153; // [rsp+F8h] [rbp-8h]
  int v154; // [rsp+FCh] [rbp-4h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+100h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE v156; // [rsp+128h] [rbp+28h] BYREF
  _KLOCK_QUEUE_HANDLE v157; // [rsp+140h] [rbp+40h] BYREF
  _KLOCK_QUEUE_HANDLE v158; // [rsp+158h] [rbp+58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _KLOCK_QUEUE_HANDLE v160; // [rsp+188h] [rbp+88h] BYREF
  IN6_ADDR v161; // [rsp+1A0h] [rbp+A0h] BYREF
  PVOID RestartKey[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v163; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v164[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v165[80]; // [rsp+220h] [rbp+120h] BYREF

  v3 = *(_QWORD *)a1;
  v4 = 0LL;
  v133 = a2;
  v6 = a2;
  v138 = a1;
  v7 = a1;
  v134 = 0;
  v151 = *(int **)(v3 + 40);
  memset(v164, 0, sizeof(v164));
  v8 = v164;
  P = v164;
  memset(v165, 0, sizeof(v165));
  v144 = v165;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExtendedParameters = 0LL;
  memset(&v156, 0, sizeof(v156));
  _InterlockedAdd(v7 + 100, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7 + 49) )
  {
    _InterlockedDecrement(v7 + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 49, &v156);
    _InterlockedAdd(v7 + 100, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v156);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 37, &LockHandle);
  while ( *((_DWORD *)v7 + 76) )
  {
    ;
  }
  if ( a3 )
  {
    *((_DWORD *)v7 + 113) = IppNeighborReachableTicks(*((_DWORD *)v7 + 112));
  }
  v9 = *((_QWORD *)v7 + 42);
  v136 = &v135;
  v10 = 0;
  v135 = (__int64)&v135;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v9)
    || !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v9, v6)
    || (NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v9)) == 0 )
  {
    while ( 1 )
    {
LABEL_19:
      v13 = v135;
      if ( (__int64 *)v135 == &v135 )
      {
        v7 = v138;
        goto LABEL_21;
      }
      if ( *(__int64 **)(v135 + 8) != &v135 || (v29 = *(_QWORD *)v135, *(_QWORD *)(*(_QWORD *)v135 + 8LL) != v135) )
      {
LABEL_190:
        __fastfail(3u);
      }
      v135 = *(_QWORD *)v135;
      *(_QWORD *)(v29 + 8) = &v135;
      v30 = v13 - 72;
      v31 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v32 = (_QWORD *)(v13 - 72 + 120);
      v33 = v31;
      v34 = (_QWORD *)*v32;
      if ( (_QWORD *)*v32 != v32 )
      {
        if ( (_QWORD *)v34[1] != v32 )
        {
          goto LABEL_190;
        }
        v110 = *(_QWORD **)(v30 + 128);
        if ( (_QWORD *)*v110 != v32 )
        {
          goto LABEL_190;
        }
        *v110 = v34;
        v34[1] = v110;
        *(_QWORD *)(v30 + 128) = v30 + 120;
        *v32 = v32;
        IppDereferenceNeighbor(v13 - 72);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v33);
      *(_QWORD *)&v8[8 * v4] = v30;
      v35 = *(_QWORD *)(v30 + 8);
      *(_OWORD *)v13 = 0LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      v142 = v4;
      RtlInitializeTimerWheelEntry(0LL, v13, 0LL, 0LL);
      v36 = (_BYTE *)(v30 + 70);
      if ( !*(_BYTE *)(v30 + 71) || !*v36 )
      {
        v49 = *(_QWORD **)(v30 + 96);
        if ( v49 )
        {
          break;
        }
      }
LABEL_38:
      v37 = *(_BYTE *)(v30 + 71);
      if ( !v37 )
      {
        if ( *(_DWORD *)(v30 + 64) != 2 )
        {
          v72 = *(_BYTE *)(v30 + 69);
          v73 = (_BYTE *)(v30 + 68);
          v67 = *(_BYTE *)(v30 + 68) == 0;
          *(_DWORD *)(v30 + 32) = v6;
          if ( v67 )
          {
            *v73 = 1;
            *(_BYTE *)(v30 + 69) = v72 | 0x80;
          }
          else if ( (v72 & 0x40) == 0 )
          {
LABEL_104:
            if ( v72 < 0 )
            {
              v111 = *v73 != 0;
              v153 = 1;
              v152[1] = v30 + 68;
              v152[0] = 1LL;
              v154 = 9;
              IppNotifyNeighborChange(v13 - 72, 0, (__int64)v152, 3 - v111);
              *(_BYTE *)(v30 + 69) &= ~0x80u;
            }
            goto LABEL_106;
          }
          _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(v30 + 8) + 20LL), 1u);
          *(_BYTE *)(v30 + 69) &= ~0x40u;
          v72 = *(_BYTE *)(v30 + 69);
          goto LABEL_104;
        }
LABEL_106:
        if ( (unk_1C0222708 & 8) != 0 )
        {
          IppTraceNeighborState(v13 - 72, 0, 10);
        }
        *(_DWORD *)(v30 + 64) = 0;
        if ( (*(_BYTE *)(v30 + 69) & 0x10) != 0 )
        {
          IppNotifyNeighborResolution(v13 - 72);
        }
        v47 = 0LL;
        goto LABEL_57;
      }
      *(_BYTE *)(v30 + 71) = v37 - 1;
      if ( *v36 )
      {
        --*v36;
      }
      v38 = *(_DWORD *)(v35 + 456);
      v39 = *(_QWORD *)(v35 + 336);
      v40 = v6 + v38;
      if ( v6 + v38 )
      {
        v41 = v6 + v38;
      }
      else
      {
        v40 = 1;
        v41 = 1;
      }
      v42 = *(_DWORD *)(v13 + 16);
      *(_DWORD *)(v13 + 20) = v41;
      if ( !v42 || v41 - v42 < 0 )
      {
        if ( v38 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v39) )
          {
            RtlResumeTimerWheel(v39, v6);
          }
          v43 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v39, v13) != 0 ? v40 : 0;
        }
        else
        {
          *(_DWORD *)(v13 + 16) = 0;
          v112 = v39
               + 8
               * ((unsigned __int16)(*(_WORD *)(v39 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v39 + 24) + 1) + 7);
          v113 = *(__int64 **)(v112 + 8);
          if ( *v113 != v112 )
          {
            goto LABEL_190;
          }
          *(_QWORD *)v13 = v112;
          v43 = 0;
          *(_QWORD *)(v13 + 8) = v113;
          *v113 = v13;
          *(_QWORD *)(v112 + 8) = v13;
        }
        if ( v43 )
        {
          IppTimerUpdateNextExpirationTick(v6, v43);
        }
      }
      v44 = *(_QWORD *)(v30 + 96);
      v45 = *(PRTL_AVL_TABLE **)(v30 + 8);
      if ( v44
        && (v46 = *(__int64 **)(v44 + 200)) != 0LL
        && (v47 = *v46, *(int *)(v47 + 104) >= 3)
        && v45 == *(PRTL_AVL_TABLE **)(v47 + 8) )
      {
        v48 = *(_QWORD *)(v47 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v48
                                          + (unsigned int)(*(_DWORD *)(v48 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 2uLL);
        }
      }
      else
      {
        v80 = (unsigned __int8 *)(v30 + 136);
        v81 = *(_QWORD *)&(*v45)->WhichOrderedElement;
        v82 = *(unsigned __int16 *)(*(_QWORD *)(v81 + 16) + 6LL);
        *(_QWORD *)v143 = 0LL;
        v145 = 0;
        v146 = 0;
        *(_QWORD *)&v163 = 0LL;
        DWORD2(v163) = 0;
        *(_OWORD *)RestartKey = 0LL;
        v83 = *(__int64 (__fastcall **)(__int64))(v81 + 168);
        LODWORD(v139) = v82;
        v84 = v83(v30 + 136);
        v85 = 0LL;
        v140[0] = v84;
        v86 = (IN6_ADDR *)v80;
        v161 = 0LL;
        if ( v82 != 16 )
        {
          v87 = *(_DWORD *)v80;
          v86 = &v161;
          v88 = *(_DWORD *)v80;
          v89 = *(_DWORD *)v80 >> 8;
          v161 = in6addr_v4mappedprefix;
          v161.u.Byte[12] = v87;
          v161.u.Byte[15] = HIBYTE(v87);
          v161.u.Byte[13] = v89;
          v161.u.Byte[14] = BYTE2(v88);
        }
        v90 = KfRaiseIrql(2u);
        memset(&v157, 0, sizeof(v157));
        _InterlockedAdd(&dword_1C021E988, 1u);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C021E988);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v157);
          _InterlockedAdd(&dword_1C021E988, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v157);
        }
        if ( !dword_1C021E990 )
        {
          goto LABEL_187;
        }
        v91 = (char *)Src;
        v92 = (unsigned int)dword_1C021E990;
        do
        {
          v93 = *((_DWORD *)v91 + 4);
          v94 = v91;
          v95 = v86;
          while ( v93 > 8 )
          {
            v96 = v95->u.Byte[0];
            v95 = (IN6_ADDR *)((char *)v95 + 1);
            v97 = *v94++;
            if ( v96 != v97 )
            {
              goto LABEL_131;
            }
            v93 -= 8;
          }
          if ( (!v93 || v95->u.Byte[0] >> (8 - v93) == (unsigned __int8)*v94 >> (8 - v93))
            && (!v85 || *((_DWORD *)v85 + 4) < *((_DWORD *)v91 + 4)) )
          {
            v85 = v91;
          }
LABEL_131:
          v91 += 28;
          --v92;
        }
        while ( v92 );
        if ( !v85 )
        {
LABEL_187:
          v85 = (char *)&NullPrefixPolicy;
        }
        v98 = *(_QWORD *)(v85 + 20);
        _InterlockedDecrement(&dword_1C021E988);
        *(_QWORD *)v141 = v98;
        KeLowerIrql(v90);
        v99 = v141[1];
        v100 = v45 + 76;
        *(_OWORD *)RestartKey = 0LL;
        v163 = 0LL;
        do
        {
          if ( v45[77] )
          {
            v101 = (PVOID *)RestartKey[1];
            if ( !RestartKey[1] )
            {
              v101 = (PVOID *)*v100;
            }
            if ( v101 == (PVOID *)v100 )
            {
              RestartKey[1] = 0LL;
            }
            else
            {
              RestartKey[1] = *v101;
            }
            v102 = 0LL;
            if ( v101 != (PVOID *)v100 )
            {
              v102 = v101;
            }
          }
          else
          {
            AllocateRoutine_low = LODWORD((*v100)->AllocateRoutine);
            FreeRoutine = (unsigned int)(*v100)->FreeRoutine;
            v116 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             *v100,
                             0LL,
                             0LL,
                             1u,
                             &RestartKey[1],
                             (PULONG)RestartKey,
                             &v164[-AllocateRoutine_low - 16]);
            v117 = v116;
            if ( !v116 )
            {
              break;
            }
            memmove(&v163, &v116[AllocateRoutine_low], FreeRoutine);
            v102 = (PVOID *)(v117 - 32);
          }
          if ( !v102 )
          {
            break;
          }
          LODWORD(Size) = v139;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (__int64)(v102 - 9),
                                (__int64 *)v143,
                                (unsigned int *)&v146,
                                &v145,
                                v80,
                                v140[0],
                                v99,
                                Size,
                                (__int64)v45,
                                0LL) != 1 );
        v47 = *(_QWORD *)v143;
        if ( *(_QWORD *)v143 )
        {
          v103 = *(_QWORD *)(*(_QWORD *)v143 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v103
                                            + (unsigned int)(*(_DWORD *)(v103 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v103 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v103 + 24), 2uLL);
          }
          v47 = *(_QWORD *)v143;
        }
        v4 = v142;
      }
      v6 = v133;
LABEL_57:
      v8 = P;
      *(_QWORD *)&v144[8 * v4] = v47;
      if ( v47 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v8[8 * v4] + 4LL), 1u);
        v4 = ++v134;
      }
      else
      {
        v4 = v134;
      }
    }
    *(_QWORD *)(v30 + 96) = 0LL;
    *v36 = 0;
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v35 + 40LL), (__int64)v49, 260LL, 0, 0, 0, 3, -536854214);
    *(_DWORD *)(v49[1] + 140LL) = 0;
    *v49 = *(_QWORD *)(v35 + 328);
    *(_QWORD *)(v35 + 328) = v49;
    if ( *(_DWORD *)(v35 + 356) > 0x1F4u )
    {
      *(_DWORD *)(v35 + 360) |= 1u;
    }
    v50 = v6 + 1;
    if ( v6 == -1 )
    {
      v50 = 1;
    }
    KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
    if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && v50 )
    {
      if ( IppTimerNextExpirationTick && (int)(v50 - IppTimerNextExpirationTick) >= 0 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v51 = v50 - (unsigned __int64)v6;
        v52 = 5000000 * v51;
        if ( 5000000 * v51 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                      - UnbiasedInterruptTime
                                      - IppTimerLastSetDueTime) )
        {
          goto LABEL_70;
        }
        ++IppTimerRescheduleCountDueToTimerRebasing;
      }
      else
      {
        IppTimerNextExpirationTick = v50;
      }
      if ( !IppTimerRescheduleInProgress )
      {
        if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
        {
          IppTimerNextExpirationTick = v6 + 1;
          if ( v6 == -1 )
          {
            IppTimerNextExpirationTick = 1;
          }
        }
        LOBYTE(v51) = IppTimerAperiodicMode;
        IppTimerReschedule(v6, v51, v52);
      }
    }
LABEL_70:
    KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
    goto LABEL_38;
  }
  do
  {
    v131 = 0;
    *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
    if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
    {
      RtlCleanupTimerWheelEntry(v9, NextExpiredTimerWheelEntry, (__int64)&v131);
    }
    else
    {
      v104 = *(_QWORD *)NextExpiredTimerWheelEntry;
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry )
      {
        goto LABEL_190;
      }
      v105 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8);
      if ( *v105 != NextExpiredTimerWheelEntry )
      {
        goto LABEL_190;
      }
      *v105 = v104;
      *(_QWORD *)(v104 + 8) = v105;
    }
    *(_OWORD *)NextExpiredTimerWheelEntry = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
    v12 = v136;
    if ( (__int64 *)*v136 != &v135 )
    {
      goto LABEL_190;
    }
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v136;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v135;
    ++v10;
    *v12 = NextExpiredTimerWheelEntry;
    v136 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v9);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v10 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 22816LL) += v10;
    IppTimerProtocolTimersProcessed += v10;
  }
  if ( v10 <= 0xA )
  {
    goto LABEL_19;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v106 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 16LL * v10, 'gnpI', &ExtendedParameters, 1u);
  P = v106;
  v8 = v106;
  if ( v106 )
  {
    v144 = &v106[8 * v10];
    goto LABEL_19;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v107, L"neighbor (IPNG)");
  }
  while ( 1 )
  {
    v108 = v135;
    if ( (__int64 *)v135 == &v135 )
    {
      break;
    }
    if ( *(__int64 **)(v135 + 8) != &v135 )
    {
      goto LABEL_190;
    }
    v109 = *(_QWORD *)v135;
    if ( *(_QWORD *)(*(_QWORD *)v135 + 8LL) != v135 )
    {
      goto LABEL_190;
    }
    v135 = *(_QWORD *)v135;
    *(_QWORD *)(v109 + 8) = &v135;
    *(_OWORD *)v108 = 0LL;
    *(_QWORD *)(v108 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v108, 0LL, 0LL);
    IppStartNeighborTimer((__int64)(v7 + 78), v108 - 72, v6, *((_DWORD *)v7 + 114));
  }
  P = v164;
LABEL_21:
  v14 = (_QWORD *)*((_QWORD *)v7 + 41);
  v15 = (__int64)(v7 + 78);
  *((_QWORD *)v7 + 41) = 0LL;
  v16 = *((_QWORD *)v7 + 43);
  v17 = *((_DWORD *)v7 + 80);
  v18 = 0;
  v19 = *(_DWORD *)(v15 + 4);
  v20 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v16 + 16);
  *(_QWORD *)v141 = v14;
  v22 = *(_DWORD *)(v16 + 56);
  v23 = *(_DWORD *)(v16 + 60);
  v24 = *(_DWORD *)v15;
  memset(&v158, 0, sizeof(v158));
  v25 = *(_DWORD *)(v16 + 36);
  if ( v19 <= v24 )
  {
    v24 = v19;
  }
  v26 = *(_DWORD *)(v15 + 48);
  v147 = v15;
  if ( v22 <= v25 )
  {
    v25 = v22;
  }
  LODWORD(v142) = v17;
  LODWORD(v139) = v23;
  v140[0] = v24;
  if ( (v26 & 1) != 0 || v24 > v17 || v25 > v23 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &v158);
    while ( *(_DWORD *)(v16 + 8) )
    {
      ;
    }
    *(_DWORD *)(v15 + 48) &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 16), &Enumerator);
    v118 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 16), &Enumerator);
    if ( !v118 )
    {
LABEL_212:
      RtlEndEnumerationHashTable(v21, &Enumerator);
      v126 = v133;
      v127 = *(_QWORD *)(*(_QWORD *)v138 + 40LL);
      ++IppTimerProtocolTimersProcessed;
      ++*(_DWORD *)(v127 + 22816);
      IppNeighborSetStartOrContinueTimer(v15, v126);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v158);
      _InterlockedExchange((volatile __int32 *)(v15 + 4), v18);
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v15 + 32) + 56LL), v20);
      goto LABEL_28;
    }
    v119 = v140[0];
    v120 = v139;
    v121 = v142;
    while ( 1 )
    {
      p_Blink = (__int64)&v118[-2].Linkage.Blink;
      v67 = v118[-2].Signature == (_QWORD)v138;
      Blink_high = HIDWORD(v118[-2].Linkage.Blink);
      if ( !v67 )
      {
        break;
      }
      if ( Blink_high != 1 )
      {
        goto LABEL_210;
      }
      v125 = *(_BYTE *)(p_Blink + 69);
      if ( (v125 & 1) != 0 || (v125 & 8) == 0 )
      {
        goto LABEL_210;
      }
      if ( *(_QWORD *)(p_Blink + 72) != p_Blink + 72
        || v25 <= v120 && (v119 <= v121 || v133 - *(_DWORD *)(p_Blink + 28) <= 0x3C) )
      {
        ++v18;
LABEL_209:
        ++v20;
        goto LABEL_210;
      }
      IppDeleteNeighbor(p_Blink, 1);
LABEL_210:
      v118 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v118 )
      {
        v14 = *(_QWORD **)v141;
        v15 = v147;
        goto LABEL_212;
      }
    }
    if ( Blink_high != 1 )
    {
      goto LABEL_210;
    }
    v124 = *(_BYTE *)(p_Blink + 69);
    if ( (v124 & 1) != 0 || (v124 & 8) == 0 )
    {
      goto LABEL_210;
    }
    goto LABEL_209;
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v28 = 0;
  v133 = 0;
  _InterlockedDecrement(v138 + 100);
  if ( v134 )
  {
    do
    {
      v54 = 0LL;
      v55 = v28;
      v147 = v28;
      Buf2 = 0LL;
      v56 = *(_QWORD **)&v144[8 * v28];
      v57 = *((_QWORD *)P + v28);
      *(_QWORD *)v141 = v56;
      v58 = *(volatile signed __int32 **)(v57 + 8);
      v59 = *(_QWORD *)(*(_QWORD *)v58 + 40LL);
      *(_QWORD *)v140 = v59;
      if ( (unk_1C0222705 & 0x20) != 0 )
      {
        if ( v56 )
        {
          v128 = *(const IN6_ADDR **)v56[2];
        }
        else
        {
          v128 = &in6addr_any;
        }
        v60 = v57 + 136;
        v139 = v57 + 136;
        IppTraceNeighborDiscovery((__int64)v58, v128, (const void *)(v57 + 136), 11);
        v56 = *(_QWORD **)v141;
        v59 = *(_QWORD *)v140;
      }
      else
      {
        v60 = v57 + 136;
        v139 = v57 + 136;
      }
      if ( *(_DWORD *)(v57 + 64) > 1u
        || (v61 = *(_QWORD *)(v57 + 8), *(char *)(v61 + 408) < 0)
        && (*(_DWORD *)(*(_QWORD *)(v61 + 48) + 36LL) & 0x800) != 0 )
      {
        LOBYTE(v27) = 1;
        (*(void (__fastcall **)(__int64, volatile signed __int32 *, _QWORD, __int64, _QWORD *, __int64, __int64))(v59 + 312))(
          v27,
          v58,
          *(_QWORD *)(v57 + 16),
          v57,
          v56,
          v60,
          v60);
      }
      else
      {
        v62 = 0LL;
        v63 = v58 + 92;
        v64 = v58 + 74;
        while ( 1 )
        {
          v138 = 0LL;
          NewIrql = KfRaiseIrql(2u);
          memset(&v160, 0, sizeof(v160));
          _InterlockedAdd(v64 + 2, 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v64) )
          {
            _InterlockedDecrement(v64 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v64, &v160);
            _InterlockedAdd(v64 + 2, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v160);
          }
          v65 = (volatile signed __int32 **)(v58 + 92);
          if ( v54 && !*((_QWORD *)v54 + 6) )
          {
            v65 = (volatile signed __int32 **)(v54 + 16);
          }
          v66 = *v65;
          v67 = v66 == v63;
          if ( v66 != v63 )
          {
            do
            {
              v138 = v66 - 16;
              if ( memcmp((const void *)(v66 - 12), &Buf2, 8uLL) > 0 )
              {
                break;
              }
              v66 = *(volatile signed __int32 **)v66;
            }
            while ( v66 != v63 );
            v64 = v58 + 74;
            v67 = v66 == v63;
          }
          if ( !v67 )
          {
            v62 = v138;
          }
          if ( v62 )
          {
            _InterlockedAdd(v62 + 1, 1u);
          }
          if ( v54 )
          {
            if ( *((int *)v54 + 1) <= 0 )
            {
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd(v54 + 1, 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
              {
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v54 + 7),
                  (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v54);
              }
              else
              {
                IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v54);
              }
            }
          }
          v68 = NewIrql;
          _InterlockedDecrement(v58 + 76);
          KeLowerIrql(v68);
          v54 = v62;
          v62 = 0LL;
          if ( !v54 )
          {
            break;
          }
          v70 = *((_QWORD *)v54 + 2);
          Buffer = (PVOID)v139;
          v71 = *(_QWORD **)v141;
          Buf2 = v70;
          LOBYTE(v71) = 1;
          (*(void (__fastcall **)(_QWORD *, volatile signed __int32 *, volatile signed __int32 *, _QWORD, _QWORD, _QWORD, size_t))(*(_QWORD *)v140 + 312LL))(
            v71,
            v58,
            v54,
            0LL,
            *(_QWORD *)v141,
            0LL,
            v139);
        }
        v28 = v133;
        v55 = v147;
      }
      v69 = *((_QWORD *)P + v55);
      if ( *(_DWORD *)(v69 + 4) == 2 && (*(_BYTE *)(v69 + 69) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v69 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 344LL) + 56LL), 1u);
      }
      if ( *(int *)(v69 + 4) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 4), 0xFFFFFFFF) == 1 )
      {
        IppCleanupNeighbor((_QWORD *)v69);
      }
      IppDereferenceLocalAddress(*(_QWORD *)&v144[8 * v55]);
      v133 = ++v28;
    }
    while ( v28 < v134 );
  }
  if ( P != v164 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v14 )
  {
    v74 = v151;
    v75 = v14;
    do
    {
      IppDiscardSendPackets((__int64)v74, (__int64)v75, 261LL, 0, 0, 0, 3, -536854213);
      v75 = (_QWORD *)*v75;
    }
    while ( v75 );
    IppSendErrorListForDiscardReason(1, v74, v14, 129, 0);
    v149 = 0LL;
    v76 = &v149;
    do
    {
      v77 = (__int64 *)v14[1];
      v78 = (_QWORD *)*v14;
      if ( v77 )
      {
        *v76 = (__int64)v77;
        v76 = v77;
      }
      IppFreePacket((__int64)v14);
      v14 = v78;
    }
    while ( v78 );
    if ( v149 )
    {
      LOBYTE(v79) = 1;
      NetioDereferenceNetBufferListChain(v149, v79);
    }
  }
}
