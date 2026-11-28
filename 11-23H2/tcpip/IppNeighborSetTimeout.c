/*
 * XREFs of IppNeighborSetTimeout @ 0x1C0078BD8
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077B20 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0078060 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0015900 (IppTimerReschedule.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0040860 (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppUpdateBestSourceAddress @ 0x1C0075530 (IppUpdateBestSourceAddress.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C008AF00 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppNeighborReachableTicks @ 0x1C00906E0 (IppNeighborReachableTicks.c)
 *     IppStartNeighborTimer @ 0x1C00A39A0 (IppStartNeighborTimer.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDeleteNeighbor @ 0x1C01814E0 (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0181D9C (IppNeighborSetStartOrContinueTimer.c)
 *     IppNotifyNeighborResolution @ 0x1C0181DC0 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C01827B8 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0182910 (IppTraceNeighborState.c)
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
  __int64 *v13; // rdi
  _QWORD *v14; // r12
  volatile signed __int32 *v15; // rdi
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
  __int64 *v29; // rax
  __int64 *v30; // rbx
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
  __int64 v51; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  volatile signed __int32 *v53; // rbx
  volatile signed __int32 *v54; // r13
  _QWORD *v55; // rdx
  __int64 v56; // rdi
  volatile signed __int32 *v57; // r14
  __int64 v58; // r8
  __int64 v59; // rsi
  __int64 v60; // rax
  volatile signed __int32 *v61; // rsi
  volatile signed __int32 *v62; // r13
  volatile signed __int32 *v63; // r15
  volatile signed __int32 **v64; // rdi
  volatile signed __int32 *v65; // rdi
  bool v66; // zf
  KIRQL v67; // cl
  __int64 v68; // rcx
  __int64 v69; // rax
  _QWORD *v70; // rcx
  char v71; // al
  _BYTE *v72; // rdx
  int *v73; // rdi
  _QWORD *v74; // rbx
  __int64 *v75; // rdi
  __int64 *v76; // rax
  _QWORD *v77; // rbx
  __int64 v78; // rdx
  unsigned __int8 *v79; // r13
  __int64 v80; // rcx
  int v81; // edi
  __int64 (__fastcall *v82)(__int64 *); // rax
  int v83; // eax
  char *v84; // rbx
  IN6_ADDR *v85; // rsi
  int v86; // ecx
  int v87; // eax
  int v88; // edx
  KIRQL v89; // r14
  char *v90; // r9
  __int64 v91; // r11
  unsigned int v92; // edx
  char *v93; // r8
  IN6_ADDR *v94; // r10
  UCHAR v95; // cl
  char v96; // al
  __int64 v97; // rax
  int v98; // r15d
  PRTL_AVL_TABLE *v99; // rbx
  PVOID *v100; // rcx
  PVOID *v101; // rax
  __int64 v102; // r9
  __int64 v103; // rax
  _QWORD *v104; // rcx
  char *v105; // rax
  __int64 v106; // r8
  __int64 *v107; // rbx
  __int64 v108; // rax
  _QWORD *v109; // rax
  bool v110; // cf
  __int64 v111; // rax
  _QWORD *v112; // rcx
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  char *v115; // rax
  char *v116; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v117; // rax
  unsigned int v118; // esi
  unsigned int v119; // r12d
  unsigned int v120; // edi
  char **p_Blink; // rcx
  int Blink_high; // eax
  char v123; // al
  char v124; // al
  __int64 v125; // rdx
  __int64 v126; // rcx
  const IN6_ADDR *v127; // rdx
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v130; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL NewIrql; // [rsp+51h] [rbp-AFh]
  unsigned int v132; // [rsp+54h] [rbp-ACh]
  unsigned int v133; // [rsp+58h] [rbp-A8h]
  __int64 *v134; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v135; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v137; // [rsp+78h] [rbp-88h]
  size_t v138; // [rsp+80h] [rbp-80h]
  int v139[2]; // [rsp+88h] [rbp-78h]
  int v140[2]; // [rsp+90h] [rbp-70h]
  __int64 v141; // [rsp+98h] [rbp-68h]
  int v142[2]; // [rsp+A0h] [rbp-60h] BYREF
  char *v143; // [rsp+A8h] [rbp-58h]
  int v144; // [rsp+B0h] [rbp-50h] BYREF
  int v145; // [rsp+B4h] [rbp-4Ch] BYREF
  volatile signed __int32 *v146; // [rsp+B8h] [rbp-48h]
  __int64 Buf2; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v148; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v149; // [rsp+D0h] [rbp-30h] BYREF
  int *v150; // [rsp+E0h] [rbp-20h]
  _QWORD v151[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v152; // [rsp+F8h] [rbp-8h]
  int v153; // [rsp+FCh] [rbp-4h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v156; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v157; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v159; // [rsp+188h] [rbp+88h] BYREF
  IN6_ADDR v160; // [rsp+1A0h] [rbp+A0h] BYREF
  PVOID RestartKey[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v162; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v163[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v164[80]; // [rsp+220h] [rbp+120h] BYREF

  v3 = *(_QWORD *)a1;
  v4 = 0LL;
  v132 = a2;
  v6 = a2;
  v137 = a1;
  v7 = a1;
  v133 = 0;
  v150 = *(int **)(v3 + 40);
  memset(v163, 0, sizeof(v163));
  v8 = v163;
  P = v163;
  memset(v164, 0, sizeof(v164));
  v143 = v164;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v149 = 0LL;
  memset(&v155, 0, sizeof(v155));
  _InterlockedAdd(v7 + 100, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7 + 49) )
  {
    _InterlockedDecrement(v7 + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 49, &v155);
    _InterlockedAdd(v7 + 100, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v155);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 37, &LockHandle);
  while ( *((_DWORD *)v7 + 76) )
    ;
  if ( a3 )
    *((_DWORD *)v7 + 113) = IppNeighborReachableTicks(*((unsigned int *)v7 + 112));
  v9 = *((_QWORD *)v7 + 42);
  v135 = (__int64 *)&v134;
  v10 = 0;
  v134 = (__int64 *)&v134;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v9)
    || !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v9, v6)
    || (NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v9)) == 0 )
  {
    while ( 1 )
    {
LABEL_19:
      v13 = v134;
      if ( v134 == (__int64 *)&v134 )
      {
        v7 = v137;
        goto LABEL_21;
      }
      if ( (__int64 **)v134[1] != &v134 || (v29 = (__int64 *)*v134, *(__int64 **)(*v134 + 8) != v134) )
LABEL_190:
        __fastfail(3u);
      v134 = (__int64 *)*v134;
      v29[1] = (__int64)&v134;
      v30 = v13 - 9;
      v31 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v32 = v13 + 6;
      v33 = v31;
      v34 = (_QWORD *)*v32;
      if ( (_QWORD *)*v32 != v32 )
      {
        if ( (_QWORD *)v34[1] != v32 )
          goto LABEL_190;
        v109 = (_QWORD *)v30[16];
        if ( (_QWORD *)*v109 != v32 )
          goto LABEL_190;
        *v109 = v34;
        v34[1] = v109;
        v30[16] = (__int64)(v30 + 15);
        *v32 = v32;
        IppDereferenceNeighbor((__int64)(v13 - 9));
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v33);
      *(_QWORD *)&v8[8 * v4] = v30;
      v35 = v30[1];
      *(_OWORD *)v13 = 0LL;
      v13[2] = 0LL;
      v141 = v4;
      RtlInitializeTimerWheelEntry(0LL, v13, 0LL, 0LL);
      v36 = (char *)v30 + 70;
      if ( !*((_BYTE *)v30 + 71) || !*v36 )
      {
        v49 = (_QWORD *)v30[12];
        if ( v49 )
          break;
      }
LABEL_38:
      v37 = *((_BYTE *)v30 + 71);
      if ( !v37 )
      {
        if ( *((_DWORD *)v30 + 16) != 2 )
        {
          v71 = *((_BYTE *)v30 + 69);
          v72 = (char *)v30 + 68;
          v66 = *((_BYTE *)v30 + 68) == 0;
          *((_DWORD *)v30 + 8) = v6;
          if ( v66 )
          {
            *v72 = 1;
            *((_BYTE *)v30 + 69) = v71 | 0x80;
          }
          else if ( (v71 & 0x40) == 0 )
          {
LABEL_104:
            if ( v71 < 0 )
            {
              v110 = *v72 != 0;
              v152 = 1;
              v151[1] = (char *)v30 + 68;
              v151[0] = 1LL;
              v153 = 9;
              IppNotifyNeighborChange((__int64)(v13 - 9), 0, (__int64)v151, 3 - v110);
              *((_BYTE *)v30 + 69) &= ~0x80u;
            }
            goto LABEL_106;
          }
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v30[1] + 20LL), 1u);
          *((_BYTE *)v30 + 69) &= ~0x40u;
          v71 = *((_BYTE *)v30 + 69);
          goto LABEL_104;
        }
LABEL_106:
        if ( (byte_1C0222708 & 8) != 0 )
          IppTraceNeighborState(v13 - 9, 0LL, 10LL);
        *((_DWORD *)v30 + 16) = 0;
        if ( (*((_BYTE *)v30 + 69) & 0x10) != 0 )
          IppNotifyNeighborResolution(v13 - 9);
        v47 = 0LL;
        goto LABEL_57;
      }
      *((_BYTE *)v30 + 71) = v37 - 1;
      if ( *v36 )
        --*v36;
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
      v42 = *((_DWORD *)v13 + 4);
      *((_DWORD *)v13 + 5) = v41;
      if ( !v42 || v41 - v42 < 0 )
      {
        if ( v38 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v39) )
            RtlResumeTimerWheel(v39, v6);
          v43 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v39, v13) != 0 ? v40 : 0;
        }
        else
        {
          *((_DWORD *)v13 + 4) = 0;
          v111 = v39
               + 8
               * ((unsigned __int16)(*(_WORD *)(v39 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v39 + 24) + 1) + 7);
          v112 = *(_QWORD **)(v111 + 8);
          if ( *v112 != v111 )
            goto LABEL_190;
          *v13 = v111;
          v43 = 0;
          v13[1] = (__int64)v112;
          *v112 = v13;
          *(_QWORD *)(v111 + 8) = v13;
        }
        if ( v43 )
          IppTimerUpdateNextExpirationTick(v6, v43);
      }
      v44 = v30[12];
      v45 = (PRTL_AVL_TABLE *)v30[1];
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
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 2uLL);
      }
      else
      {
        v79 = (unsigned __int8 *)(v30 + 17);
        v80 = *(_QWORD *)&(*v45)->WhichOrderedElement;
        v81 = *(unsigned __int16 *)(*(_QWORD *)(v80 + 16) + 6LL);
        *(_QWORD *)v142 = 0LL;
        v144 = 0;
        v145 = 0;
        *(_QWORD *)&v162 = 0LL;
        DWORD2(v162) = 0;
        *(_OWORD *)RestartKey = 0LL;
        v82 = *(__int64 (__fastcall **)(__int64 *))(v80 + 168);
        LODWORD(v138) = v81;
        v83 = v82(v30 + 17);
        v84 = 0LL;
        v139[0] = v83;
        v85 = (IN6_ADDR *)v79;
        v160 = 0LL;
        if ( v81 != 16 )
        {
          v86 = *(_DWORD *)v79;
          v85 = &v160;
          v87 = *(_DWORD *)v79;
          v88 = *(_DWORD *)v79 >> 8;
          v160 = in6addr_v4mappedprefix;
          v160.u.Byte[12] = v86;
          v160.u.Byte[15] = HIBYTE(v86);
          v160.u.Byte[13] = v88;
          v160.u.Byte[14] = BYTE2(v87);
        }
        v89 = KfRaiseIrql(2u);
        memset(&v156, 0, sizeof(v156));
        _InterlockedAdd(&dword_1C021E988, 1u);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C021E988);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v156);
          _InterlockedAdd(&dword_1C021E988, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v156);
        }
        if ( !dword_1C021E990 )
          goto LABEL_187;
        v90 = (char *)Src;
        v91 = (unsigned int)dword_1C021E990;
        do
        {
          v92 = *((_DWORD *)v90 + 4);
          v93 = v90;
          v94 = v85;
          while ( v92 > 8 )
          {
            v95 = v94->u.Byte[0];
            v94 = (IN6_ADDR *)((char *)v94 + 1);
            v96 = *v93++;
            if ( v95 != v96 )
              goto LABEL_131;
            v92 -= 8;
          }
          if ( (!v92 || v94->u.Byte[0] >> (8 - v92) == (unsigned __int8)*v93 >> (8 - v92))
            && (!v84 || *((_DWORD *)v84 + 4) < *((_DWORD *)v90 + 4)) )
          {
            v84 = v90;
          }
LABEL_131:
          v90 += 28;
          --v91;
        }
        while ( v91 );
        if ( !v84 )
LABEL_187:
          v84 = (char *)&NullPrefixPolicy;
        v97 = *(_QWORD *)(v84 + 20);
        _InterlockedDecrement(&dword_1C021E988);
        *(_QWORD *)v140 = v97;
        KeLowerIrql(v89);
        v98 = v140[1];
        v99 = v45 + 76;
        *(_OWORD *)RestartKey = 0LL;
        v162 = 0LL;
        do
        {
          if ( v45[77] )
          {
            v100 = (PVOID *)RestartKey[1];
            if ( !RestartKey[1] )
              v100 = (PVOID *)*v99;
            if ( v100 == (PVOID *)v99 )
              RestartKey[1] = 0LL;
            else
              RestartKey[1] = *v100;
            v101 = 0LL;
            if ( v100 != (PVOID *)v99 )
              v101 = v100;
          }
          else
          {
            AllocateRoutine_low = LODWORD((*v99)->AllocateRoutine);
            FreeRoutine = (unsigned int)(*v99)->FreeRoutine;
            v115 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             *v99,
                             0LL,
                             0LL,
                             1u,
                             &RestartKey[1],
                             (PULONG)RestartKey,
                             &v163[-AllocateRoutine_low - 16]);
            v116 = v115;
            if ( !v115 )
              break;
            memmove(&v162, &v115[AllocateRoutine_low], FreeRoutine);
            v101 = (PVOID *)(v116 - 32);
          }
          if ( !v101 )
            break;
          LODWORD(Size) = v138;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (__int64)(v101 - 9),
                                (__int64 *)v142,
                                (unsigned int *)&v145,
                                &v144,
                                v79,
                                v139[0],
                                v98,
                                Size,
                                (__int64)v45,
                                0LL) != 1 );
        v47 = *(_QWORD *)v142;
        if ( *(_QWORD *)v142 )
        {
          v102 = *(_QWORD *)(*(_QWORD *)v142 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v102
                                            + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v102 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 24), 2uLL);
          v47 = *(_QWORD *)v142;
        }
        v4 = v141;
      }
      v6 = v132;
LABEL_57:
      v8 = P;
      *(_QWORD *)&v143[8 * v4] = v47;
      if ( v47 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v8[8 * v4] + 4LL), 1u);
        v4 = ++v133;
      }
      else
      {
        v4 = v133;
      }
    }
    v30[12] = 0LL;
    *v36 = 0;
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v35 + 40LL), (_DWORD)v49, 260, 0, 0, 0, 3, -536854214);
    *(_DWORD *)(v49[1] + 140LL) = 0;
    *v49 = *(_QWORD *)(v35 + 328);
    *(_QWORD *)(v35 + 328) = v49;
    if ( *(_DWORD *)(v35 + 356) > 0x1F4u )
      *(_DWORD *)(v35 + 360) |= 1u;
    v50 = v6 + 1;
    if ( v6 == -1 )
      v50 = 1;
    KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
    if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && v50 )
    {
      if ( IppTimerNextExpirationTick && (int)(v50 - IppTimerNextExpirationTick) >= 0 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v51 = 5000000 * (v50 - (unsigned __int64)v6);
        if ( v51 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          goto LABEL_70;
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
            IppTimerNextExpirationTick = 1;
        }
        IppTimerReschedule(v6, IppTimerAperiodicMode, v51);
      }
    }
LABEL_70:
    KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
    goto LABEL_38;
  }
  do
  {
    v130 = 0;
    *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
    if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
    {
      RtlCleanupTimerWheelEntry(v9, NextExpiredTimerWheelEntry, &v130);
    }
    else
    {
      v103 = *(_QWORD *)NextExpiredTimerWheelEntry;
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry )
        goto LABEL_190;
      v104 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8);
      if ( *v104 != NextExpiredTimerWheelEntry )
        goto LABEL_190;
      *v104 = v103;
      *(_QWORD *)(v103 + 8) = v104;
    }
    *(_OWORD *)NextExpiredTimerWheelEntry = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
    v12 = v135;
    if ( (__int64 **)*v135 != &v134 )
      goto LABEL_190;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v135;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v134;
    ++v10;
    *v12 = NextExpiredTimerWheelEntry;
    v135 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v9);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v10 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 22816LL) += v10;
    IppTimerProtocolTimersProcessed += v10;
  }
  if ( v10 <= 0xA )
    goto LABEL_19;
  v149 = 1uLL;
  v105 = (char *)ExAllocatePool3(64LL, 16LL * v10, 1735290953LL, &v149, 1);
  P = v105;
  v8 = v105;
  if ( v105 )
  {
    v143 = &v105[8 * v10];
    goto LABEL_19;
  }
  if ( byte_1C0222703 < 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v106, L"neighbor (IPNG)");
  while ( 1 )
  {
    v107 = v134;
    if ( v134 == (__int64 *)&v134 )
      break;
    if ( (__int64 **)v134[1] != &v134 )
      goto LABEL_190;
    v108 = *v134;
    if ( *(__int64 **)(*v134 + 8) != v134 )
      goto LABEL_190;
    v134 = (__int64 *)*v134;
    *(_QWORD *)(v108 + 8) = &v134;
    *(_OWORD *)v107 = 0LL;
    v107[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v107, 0LL, 0LL);
    IppStartNeighborTimer(v7 + 78, v107 - 9, v6, *((unsigned int *)v7 + 114));
  }
  P = v163;
LABEL_21:
  v14 = (_QWORD *)*((_QWORD *)v7 + 41);
  v15 = v7 + 78;
  *((_QWORD *)v7 + 41) = 0LL;
  v16 = *((_QWORD *)v7 + 43);
  v17 = *((_DWORD *)v7 + 80);
  v18 = 0;
  v19 = *((_DWORD *)v15 + 1);
  v20 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v16 + 16);
  *(_QWORD *)v140 = v14;
  v22 = *(_DWORD *)(v16 + 56);
  v23 = *(_DWORD *)(v16 + 60);
  v24 = *v15;
  memset(&v157, 0, sizeof(v157));
  v25 = *(_DWORD *)(v16 + 36);
  if ( v19 <= v24 )
    v24 = v19;
  v26 = *((_DWORD *)v15 + 12);
  v146 = v15;
  if ( v22 <= v25 )
    v25 = v22;
  LODWORD(v141) = v17;
  LODWORD(v138) = v23;
  v139[0] = v24;
  if ( (v26 & 1) != 0 || v24 > v17 || v25 > v23 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &v157);
    while ( *(_DWORD *)(v16 + 8) )
      ;
    *((_DWORD *)v15 + 12) &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 16), &Enumerator);
    v117 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 16), &Enumerator);
    if ( !v117 )
    {
LABEL_212:
      RtlEndEnumerationHashTable(v21, &Enumerator);
      v125 = v132;
      v126 = *(_QWORD *)(*(_QWORD *)v137 + 40LL);
      ++IppTimerProtocolTimersProcessed;
      ++*(_DWORD *)(v126 + 22816);
      IppNeighborSetStartOrContinueTimer(v15, v125);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v157);
      _InterlockedExchange(v15 + 1, v18);
      _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v15 + 4) + 56LL), v20);
      goto LABEL_28;
    }
    v118 = v139[0];
    v119 = v138;
    v120 = v141;
    while ( 1 )
    {
      p_Blink = (char **)&v117[-2].Linkage.Blink;
      v66 = v117[-2].Signature == (_QWORD)v137;
      Blink_high = HIDWORD(v117[-2].Linkage.Blink);
      if ( !v66 )
        break;
      if ( Blink_high != 1 )
        goto LABEL_210;
      v124 = *((_BYTE *)p_Blink + 69);
      if ( (v124 & 1) != 0 || (v124 & 8) == 0 )
        goto LABEL_210;
      if ( p_Blink[9] != (char *)(p_Blink + 9)
        || v25 <= v119 && (v118 <= v120 || v132 - *((_DWORD *)p_Blink + 7) <= 0x3C) )
      {
        ++v18;
LABEL_209:
        ++v20;
        goto LABEL_210;
      }
      IppDeleteNeighbor(p_Blink, 1LL);
LABEL_210:
      v117 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v117 )
      {
        v14 = *(_QWORD **)v140;
        v15 = v146;
        goto LABEL_212;
      }
    }
    if ( Blink_high != 1 )
      goto LABEL_210;
    v123 = *((_BYTE *)p_Blink + 69);
    if ( (v123 & 1) != 0 || (v123 & 8) == 0 )
      goto LABEL_210;
    goto LABEL_209;
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v28 = 0;
  v132 = 0;
  _InterlockedDecrement(v137 + 100);
  if ( v133 )
  {
    do
    {
      v53 = 0LL;
      v54 = (volatile signed __int32 *)v28;
      v146 = (volatile signed __int32 *)v28;
      Buf2 = 0LL;
      v55 = *(_QWORD **)&v143[8 * v28];
      v56 = *((_QWORD *)P + v28);
      *(_QWORD *)v140 = v55;
      v57 = *(volatile signed __int32 **)(v56 + 8);
      v58 = *(_QWORD *)(*(_QWORD *)v57 + 40LL);
      *(_QWORD *)v139 = v58;
      if ( (byte_1C0222705 & 0x20) != 0 )
      {
        if ( v55 )
          v127 = *(const IN6_ADDR **)v55[2];
        else
          v127 = &in6addr_any;
        v59 = v56 + 136;
        v138 = v56 + 136;
        IppTraceNeighborDiscovery(v57, v127, v56 + 136, 11LL);
        v55 = *(_QWORD **)v140;
        v58 = *(_QWORD *)v139;
      }
      else
      {
        v59 = v56 + 136;
        v138 = v56 + 136;
      }
      if ( *(_DWORD *)(v56 + 64) > 1u
        || (v60 = *(_QWORD *)(v56 + 8), *(char *)(v60 + 408) < 0)
        && (*(_DWORD *)(*(_QWORD *)(v60 + 48) + 36LL) & 0x800) != 0 )
      {
        LOBYTE(v27) = 1;
        (*(void (__fastcall **)(__int64, volatile signed __int32 *, _QWORD, __int64, _QWORD *, __int64, __int64))(v58 + 312))(
          v27,
          v57,
          *(_QWORD *)(v56 + 16),
          v56,
          v55,
          v59,
          v59);
      }
      else
      {
        v61 = 0LL;
        v62 = v57 + 92;
        v63 = v57 + 74;
        while ( 1 )
        {
          v137 = 0LL;
          NewIrql = KfRaiseIrql(2u);
          memset(&v159, 0, sizeof(v159));
          _InterlockedAdd(v63 + 2, 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v63) )
          {
            _InterlockedDecrement(v63 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &v159);
            _InterlockedAdd(v63 + 2, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v159);
          }
          v64 = (volatile signed __int32 **)(v57 + 92);
          if ( v53 && !*((_QWORD *)v53 + 6) )
            v64 = (volatile signed __int32 **)(v53 + 16);
          v65 = *v64;
          v66 = v65 == v62;
          if ( v65 != v62 )
          {
            do
            {
              v137 = v65 - 16;
              if ( memcmp((const void *)(v65 - 12), &Buf2, 8uLL) > 0 )
                break;
              v65 = *(volatile signed __int32 **)v65;
            }
            while ( v65 != v62 );
            v63 = v57 + 74;
            v66 = v65 == v62;
          }
          if ( !v66 )
            v61 = v137;
          if ( v61 )
            _InterlockedAdd(v61 + 1, 1u);
          if ( v53 )
          {
            if ( *((int *)v53 + 1) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v53 + 1, 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v53 + 7),
                  IppCleanupSubInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v53);
              else
                IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v53);
            }
          }
          v67 = NewIrql;
          _InterlockedDecrement(v57 + 76);
          KeLowerIrql(v67);
          v53 = v61;
          v61 = 0LL;
          if ( !v53 )
            break;
          v69 = *((_QWORD *)v53 + 2);
          Buffer = (PVOID)v138;
          v70 = *(_QWORD **)v140;
          Buf2 = v69;
          LOBYTE(v70) = 1;
          (*(void (__fastcall **)(_QWORD *, volatile signed __int32 *, volatile signed __int32 *, _QWORD, _QWORD, _QWORD, size_t))(*(_QWORD *)v139 + 312LL))(
            v70,
            v57,
            v53,
            0LL,
            *(_QWORD *)v140,
            0LL,
            v138);
        }
        v28 = v132;
        v54 = v146;
      }
      v68 = *((_QWORD *)P + (_QWORD)v54);
      if ( *(_DWORD *)(v68 + 4) == 2 && (*(_BYTE *)(v68 + 69) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v68 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 344LL) + 56LL), 1u);
      }
      if ( *(int *)(v68 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v68);
      IppDereferenceLocalAddress(*(_QWORD *)&v143[8 * (_QWORD)v54]);
      v132 = ++v28;
    }
    while ( v28 < v133 );
  }
  if ( P != v163 )
    ExFreePoolWithTag(P, 0);
  if ( v14 )
  {
    v73 = v150;
    v74 = v14;
    do
    {
      IppDiscardSendPackets((_DWORD)v73, (_DWORD)v74, 261, 0, 0, 0, 3, -536854213);
      v74 = (_QWORD *)*v74;
    }
    while ( v74 );
    IppSendErrorListForDiscardReason(1u, v73, v14, 129, 0);
    v148 = 0LL;
    v75 = &v148;
    do
    {
      v76 = (__int64 *)v14[1];
      v77 = (_QWORD *)*v14;
      if ( v76 )
      {
        *v75 = (__int64)v76;
        v75 = v76;
      }
      IppFreePacket(v14);
      v14 = v77;
    }
    while ( v77 );
    if ( v148 )
    {
      LOBYTE(v78) = 1;
      NetioDereferenceNetBufferListChain(v148, v78);
    }
  }
}
