/*
 * XREFs of TcpGetConnectionObject
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters
 *     TcpGetAllConnectionEstatsDataParameters
 *     TcpGetAllConnectionEstatsFineRttParameters
 *     TcpGetAllConnectionEstatsObsRecParameters
 *     TcpGetAllConnectionEstatsPathParameters
 *     TcpGetAllConnectionEstatsRecParameters
 *     TcpGetAllConnectionEstatsSendBuffParameters
 *     TcpGetAllConnectionEstatsSndCongParameters
 *     TcpGetAllConnectionEstatsSynOptsParameters
 *     TcpGetAllConnectionStateParameters
 * Callees:
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     IN6_IS_ADDR_LOOPBACK
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     InetCleanupAf
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetFindAndReferenceLocalAddressAf
 *     IppCleanupLocalAddress
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDetachNlClientComplete
 *     IppFindAddressOnInterfaceEx
 *     IppFindInterfaceByIndex
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppFindOrCreateLocalEphemeralAddress
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 *     TcpCleanupTcb
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpGetSynTcbConnectionObject
 *     TcpGetTcbConnectionObject
 *     TcpGetTimeWaitTcbConnectionObject
 */

__int64 __fastcall TcpGetConnectionObject(int a1, __int64 a2)
{
  int v2; // r8d
  __int64 sin6_family; // rbx
  KIRQL v4; // di
  __int64 v5; // r13
  __int64 v6; // r8
  int ThreadObjectCompartmentId; // eax
  _QWORD *v8; // rsi
  int v9; // edi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64); // rax
  __int64 v12; // rbx
  KIRQL v13; // r15
  _QWORD **v14; // rcx
  _QWORD *v15; // rax
  int *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r8
  signed __int32 v19; // eax
  SOCKADDR_IN6 *v20; // rbx
  __int64 v21; // r8
  ADDRESS_FAMILY v22; // ax
  char v23; // al
  char v24; // r11
  __int16 v25; // r9
  __int64 v26; // rdx
  const IN6_ADDR *v27; // rcx
  __int64 v28; // r15
  ULONG sin6_scope_id; // eax
  IN6_ADDR *p_sin6_addr; // rcx
  _QWORD *v31; // r10
  __int64 v32; // rax
  __int64 (__fastcall *v33)(__int64, __int64); // rax
  char *v34; // rbx
  IN6_ADDR *v35; // rsi
  _DWORD *v36; // r15
  __int64 v37; // r13
  unsigned int v38; // ebx
  int v39; // edi
  int v40; // eax
  int v41; // eax
  char *AddressOnInterface; // rsi
  volatile signed __int32 *v43; // r15
  void **v44; // rax
  int v45; // ecx
  __int64 v46; // rdi
  unsigned int v47; // eax
  KIRQL v48; // r12
  char *v49; // r13
  RTL_AVL_TABLE *v50; // r15
  bool v51; // zf
  RTL_AVL_TABLE *Parent; // rsi
  size_t v53; // r12
  TABLE_SEARCH_RESULT v54; // eax
  __int64 v55; // r8
  __int64 v56; // rax
  RTL_AVL_TABLE *v57; // r15
  RTL_AVL_TABLE *v58; // rsi
  size_t v59; // r12
  TABLE_SEARCH_RESULT v60; // eax
  __int64 v61; // rax
  RTL_AVL_TABLE *v62; // r15
  RTL_AVL_TABLE *v63; // rsi
  __int64 v64; // rax
  TABLE_SEARCH_RESULT v65; // eax
  __int64 v66; // r12
  signed __int32 v67; // eax
  __int64 v68; // rcx
  signed __int32 v69; // eax
  __int64 v70; // rdi
  ADDRESS_FAMILY v71; // r8
  __int64 v72; // rsi
  __int64 p_sin6_flowinfo; // r12
  KIRQL v74; // al
  USHORT sin6_port; // cx
  __int64 v76; // r14
  __int64 v77; // r8
  int v78; // r14d
  int v79; // eax
  __int64 v80; // r9
  int v81; // r14d
  int v82; // eax
  __int16 v83; // bx
  ULONG_PTR v84; // r15
  PRTL_DYNAMIC_HASH_TABLE *v85; // r14
  PRTL_DYNAMIC_HASH_TABLE v86; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 p_Blink; // rbx
  _QWORD *v89; // rdx
  __int64 v90; // rcx
  unsigned int SynTcbConnectionObject; // r14d
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 (__fastcall *v94)(); // rax
  __int64 v95; // r8
  __int64 v96; // rdx
  _QWORD *v97; // rdi
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 (__fastcall *v100)(); // rax
  PIO_WORKITEM *v101; // rax
  __int64 v102; // r8
  char *MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  _QWORD *v108; // r10
  char v109; // r12
  __int16 v110; // r13
  char *v111; // rbx
  int v112; // eax
  unsigned int *InterfaceByIndex; // rax
  unsigned int *v114; // rdi
  char *v115; // rax
  char *v116; // rax
  char *v117; // rax
  size_t v118; // r12
  int v119; // r8d
  int v120; // eax
  __int64 v121; // rcx
  ADDRESS_FAMILY v122; // r8
  __int16 v123; // bx
  SOCKADDR_IN6 *v124; // r14
  _LIST_ENTRY **v125; // rax
  KSPIN_LOCK *v126; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v127; // rax
  __int64 v128; // rcx
  __int64 v129; // rbx
  __int64 v130; // rdx
  __int64 v131; // r8
  __int16 v132; // [rsp+30h] [rbp-D0h]
  __int16 v133; // [rsp+30h] [rbp-D0h]
  KIRQL v134; // [rsp+34h] [rbp-CCh]
  USHORT v135; // [rsp+34h] [rbp-CCh]
  __int64 v136; // [rsp+38h] [rbp-C8h]
  USHORT v137; // [rsp+40h] [rbp-C0h] BYREF
  USHORT v138; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v139; // [rsp+50h] [rbp-B0h]
  char *v140; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v141; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v142; // [rsp+68h] [rbp-98h]
  int v143; // [rsp+70h] [rbp-90h]
  int v144; // [rsp+74h] [rbp-8Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+78h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v146; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v147; // [rsp+80h] [rbp-80h] BYREF
  int v148; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v149; // [rsp+88h] [rbp-78h]
  _QWORD *v150; // [rsp+90h] [rbp-70h]
  int i; // [rsp+98h] [rbp-68h]
  SOCKADDR_IN6 *v152; // [rsp+A0h] [rbp-60h]
  PVOID NodeOrParent; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v154; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v155; // [rsp+B8h] [rbp-48h] BYREF
  void **v156; // [rsp+C0h] [rbp-40h]
  _QWORD v157[2]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE P[24]; // [rsp+D8h] [rbp-28h]
  IN6_ADDR *a; // [rsp+F0h] [rbp-10h]
  void **v160; // [rsp+F8h] [rbp-8h]
  PVOID v161; // [rsp+100h] [rbp+0h]
  __int128 v162; // [rsp+108h] [rbp+8h]
  void *Buf2; // [rsp+118h] [rbp+18h]
  _KLOCK_QUEUE_HANDLE v164; // [rsp+120h] [rbp+20h] BYREF
  _KLOCK_QUEUE_HANDLE v165; // [rsp+138h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE v166; // [rsp+150h] [rbp+50h] BYREF
  _KLOCK_QUEUE_HANDLE v167; // [rsp+168h] [rbp+68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v170[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v171; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v172; // [rsp+1D0h] [rbp+D0h]
  __int64 v173; // [rsp+1E0h] [rbp+E0h]
  __int128 v174; // [rsp+1E8h] [rbp+E8h]
  char v177; // [rsp+260h] [rbp+160h]
  KIRQL v178; // [rsp+260h] [rbp+160h]
  char v179; // [rsp+260h] [rbp+160h]
  KIRQL v180; // [rsp+268h] [rbp+168h]
  USHORT v181; // [rsp+268h] [rbp+168h]

  v2 = *(_DWORD *)(a2 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
    {
      return 3221225474LL;
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
  {
    return 3221225507LL;
  }
  v152 = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v152->sin6_family;
  if ( (_DWORD)sin6_family != 2 && (_DWORD)sin6_family != 23 )
  {
    return 3221225485LL;
  }
  v4 = KfRaiseIrql(2u);
  memset(&v164, 0, sizeof(v164));
  _InterlockedIncrement(dword_1C0222198);
  if ( !KeTestSpinLock(&qword_1C0222190) )
  {
    _InterlockedDecrement(dword_1C0222198);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0222190, &v164);
    _InterlockedIncrement(dword_1C0222198);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v164);
  }
  v5 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v139 = (_QWORD *)v5;
  if ( v5
    && (v6 = *(_QWORD *)(v5 + 16),
        (_InterlockedExchangeAdd64(
           (volatile signed __int64 *)(*(_QWORD *)v6
                                     + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
           2uLL) & 1) != 0) )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
    _InterlockedDecrement(dword_1C0222198);
    KeLowerIrql(v4);
  }
  else
  {
    _InterlockedDecrement(dword_1C0222198);
    KeLowerIrql(v4);
    if ( !v5 )
    {
      return 3221225659LL;
    }
  }
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  v8 = *(_QWORD **)(v5 + 40);
  v143 = ThreadObjectCompartmentId;
  v9 = ThreadObjectCompartmentId;
  v142 = 0LL;
  v10 = *(_QWORD *)(v5 + 48);
  v144 = 0;
  v141 = v8;
  v11 = *(__int64 (__fastcall **)(__int64))(v10 + 216);
  if ( v11 == IpNlpReferenceCompartment )
  {
    v12 = *v8;
    if ( !v9 )
    {
      v9 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v13 = KfRaiseIrql(2u);
    memset(&v165, 0, sizeof(v165));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 19848), &v165);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v165);
    }
    v14 = (_QWORD **)(*(_QWORD *)(v12 + 19840) + 16LL * (v9 & (unsigned int)(*(_DWORD *)(v12 + 19836) - 1)));
    v15 = *v14;
    if ( *v14 == v14 )
    {
LABEL_179:
      v16 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v16 = (int *)(v15 - 6);
        if ( *((_DWORD *)v15 - 12) == v9 )
        {
          break;
        }
        v15 = (_QWORD *)*v15;
        if ( v15 == v14 )
        {
          goto LABEL_179;
        }
      }
      _InterlockedIncrement(v16 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 19856));
    KeLowerIrql(v13);
    if ( v16 )
    {
      v17 = *v8 + 72LL * *(unsigned __int16 *)(v8[5] + 4LL);
      while ( 1 )
      {
        v19 = *(_DWORD *)(v17 + 556);
        if ( (v19 & 1) != 0 )
        {
          break;
        }
        if ( v19 == _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 556), v19 + 2, v19) )
        {
          v142 = v16;
          goto LABEL_22;
        }
      }
      IppDereferenceCompartment(v16);
    }
LABEL_181:
    InetDereferenceAf(v5, v17, v18);
    return 3221225732LL;
  }
  if ( (int)v11((__int64)&v141) < 0 )
  {
    goto LABEL_181;
  }
  v16 = (int *)v142;
LABEL_22:
  v161 = v16;
  if ( !v16 )
  {
    goto LABEL_181;
  }
  v20 = v152;
  v21 = *(unsigned __int16 *)(v5 + 24);
  v22 = v152->sin6_family;
  if ( (_WORD)v21 != v152->sin6_family && v22 )
  {
    goto LABEL_286;
  }
  if ( (_WORD)v21 == 23 )
  {
    if ( IN6_IS_ADDR_V4MAPPED(&v152->sin6_addr) )
    {
      v177 = 1;
      v132 = 2;
      v26 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v25 = 2;
      v107 = 20LL;
      v24 = 1;
      if ( v20->sin6_family != 23 )
      {
        v107 = 16LL;
      }
      v23 = *(_DWORD *)((char *)&v20->sin6_family + v107) == 0;
    }
    else
    {
      if ( v20->sin6_scope_id || !IN6_IS_ADDR_UNSPECIFIED(v27) )
      {
        v25 = v21;
        v23 = 0;
        v132 = v21;
      }
      else
      {
        v23 = 1;
        v132 = 0;
        v25 = 0;
      }
      v24 = 0;
      v26 = v5;
      v177 = 0;
    }
    if ( !v26 )
    {
      goto LABEL_286;
    }
  }
  else
  {
    if ( v22 == 23 )
    {
      v23 = IN6ADDR_ISUNSPECIFIED(v152);
    }
    else
    {
      v23 = v152->sin6_flowinfo == 0;
    }
    v24 = 0;
    v25 = v21;
    v177 = 0;
    v26 = v5;
    v132 = v21;
  }
  if ( v23 )
  {
    goto LABEL_242;
  }
  v136 = v26;
  v21 = 0xFFFFFFFFLL;
  v28 = v26;
  if ( v26 == v5 )
  {
    if ( v20->sin6_family == 23 )
    {
      sin6_scope_id = v20->sin6_scope_id;
      p_sin6_addr = &v20->sin6_addr;
    }
    else
    {
      sin6_scope_id = 0;
      v132 = v25;
      p_sin6_addr = (IN6_ADDR *)&v20->sin6_flowinfo;
      v177 = v24;
    }
    v31 = *(_QWORD **)(v26 + 40);
    *(_DWORD *)&P[16] = sin6_scope_id;
    v32 = *(_QWORD *)(v26 + 48);
    a = p_sin6_addr;
    *(_OWORD *)P = 0LL;
    *(_DWORD *)&P[20] = 0;
    v157[0] = v31;
    v157[1] = v16;
    v33 = *(__int64 (__fastcall **)(__int64, __int64))(v32 + 144);
    v150 = v31;
    if ( v33 == IpNlpReferenceLocalAddress )
    {
      if ( !*(_QWORD *)&P[8] )
      {
        _InterlockedIncrement(v16 + 8);
        v34 = *(char **)&P[8];
        Buf2 = a;
        v162 = *(_OWORD *)&P[8];
        if ( *(_QWORD *)&P[8] )
        {
          if ( *(_DWORD *)(*(_QWORD *)&P[8] + 24LL) != 1 || *(int *)(*(_QWORD *)&P[8] + 104LL) >= 3 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)&P[8] + 32LL), 1);
            goto LABEL_91;
          }
          v36 = v142;
          goto LABEL_199;
        }
        v35 = a;
        v36 = v142;
        if ( !a )
        {
LABEL_199:
          v140 = 0LL;
          goto LABEL_200;
        }
        v37 = *((_QWORD *)v142 + 5);
        v38 = *(_DWORD *)&P[16];
        v39 = *(_DWORD *)&P[16] >> 28;
        v40 = (*(__int64 (__fastcall **)(IN6_ADDR *, __int64, __int64))(v37 + 168))(a, v26, 0xFFFFFFFFLL);
        if ( v39 )
        {
          if ( v39 != v40 )
          {
LABEL_198:
            v25 = v132;
            v21 = 0xFFFFFFFFLL;
            v31 = v150;
            v24 = v177;
            goto LABEL_199;
          }
        }
        else
        {
          v38 = v38 & 0xFFFFFFF | (v40 << 28);
        }
        if ( (v38 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v38 & 0xFFFFFFF) == 0 )
          {
            v41 = *v36 ^ v38;
LABEL_46:
            v38 ^= v41 & 0xFFFFFFF;
LABEL_47:
            v149 = 0LL;
            AddressOnInterface = 0LL;
            v43 = v36 + 36;
            v134 = KfRaiseIrql(2u);
            memset(&v166, 0, sizeof(v166));
            _InterlockedIncrement(v43 + 2);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
            {
              _InterlockedDecrement(v43 + 2);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v166);
              _InterlockedIncrement(v43 + 2);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v166);
            }
            v160 = (void **)((char *)v142 + 160);
            v44 = (void **)*((_QWORD *)v142 + 20);
            v156 = v44;
            if ( v44 == (void **)((char *)v142 + 160) )
            {
LABEL_166:
              _InterlockedDecrement((volatile signed __int32 *)v142 + 38);
              KeLowerIrql(v134);
              v34 = AddressOnInterface;
              if ( AddressOnInterface )
              {
                goto LABEL_87;
              }
              goto LABEL_89;
            }
            v45 = v38 & 0xFFFFFFF;
            for ( i = v38 & 0xFFFFFFF; ; v45 = i )
            {
              v46 = (__int64)(v44 - 22);
              if ( v45 )
              {
                v47 = v38 >> 28;
                if ( v38 >> 28 <= 1 )
                {
                  if ( v45 != *(_DWORD *)(v46 + 8) )
                  {
                    goto LABEL_83;
                  }
                }
                else if ( v47 < 0xE && v38 != *(_DWORD *)(v46 + 4LL * (v47 - 2) + 792) )
                {
                  goto LABEL_83;
                }
              }
              if ( *(_DWORD *)(*(_QWORD *)(v46 + 48) + 20LL) != 24 )
              {
                break;
              }
              v66 = v46;
              v149 = v46;
LABEL_84:
              v44 = (void **)*v156;
              v156 = v44;
              if ( v44 == v160 )
              {
                if ( v66 )
                {
                  AddressOnInterface = IppFindAddressOnInterfaceEx(v66, (char *)Buf2);
                }
                goto LABEL_166;
              }
            }
            v48 = KfRaiseIrql(2u);
            v180 = v48;
            memset(&v167, 0, sizeof(v167));
            _InterlockedIncrement((volatile signed __int32 *)(v46 + 400));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v46 + 392)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v46 + 392), &v167);
              _InterlockedIncrement((volatile signed __int32 *)(v46 + 400));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v167);
            }
            v49 = (char *)Buf2;
            if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v46 + 40LL) + 176LL))(Buf2) == 3 )
            {
              MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v46, v49);
              _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
              AddressOnInterface = MulticastAddressOnInterfaceUnderLock;
              KeLowerIrql(v48);
              if ( AddressOnInterface )
              {
                goto LABEL_166;
              }
              goto LABEL_83;
            }
            v50 = (RTL_AVL_TABLE *)(v46 + 608);
            v51 = *(_QWORD *)(v46 + 616) == 0LL;
            Parent = *(RTL_AVL_TABLE **)(v46 + 608);
            NodeOrParent = 0LL;
            SearchResult = TableEmptyTree;
            if ( v51 )
            {
              v115 = (char *)RtlLookupElementGenericTableFullAvl(Parent, v49 - 136, &NodeOrParent, &SearchResult);
              if ( !v115 )
              {
                goto LABEL_69;
              }
              Parent = (RTL_AVL_TABLE *)(v115 - 32);
            }
            else
            {
              if ( Parent == v50 )
              {
LABEL_149:
                Parent = 0LL;
                v54 = TableInsertAsLeft;
              }
              else
              {
                v53 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v46 + 40LL) + 16LL) + 6LL);
                while ( memcmp(&Parent[1].DeleteCount, v49, v53) )
                {
                  Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
                  if ( Parent == v50 )
                  {
                    goto LABEL_149;
                  }
                }
                v54 = TableFoundNode;
                v50 = Parent;
              }
              v48 = v180;
              NodeOrParent = v50;
              SearchResult = v54;
            }
            if ( Parent )
            {
              v55 = *(_QWORD *)&Parent[-1].DeleteCount;
              AddressOnInterface = (char *)&Parent[-1].OrderedPointer;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v55
                                                + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v55 + 20)))),
                      2uLL) & 1) != 0 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 24), 2uLL);
              }
              if ( AddressOnInterface )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
                KeLowerIrql(v48);
                v34 = AddressOnInterface;
                _InterlockedDecrement((volatile signed __int32 *)v142 + 38);
                KeLowerIrql(v134);
LABEL_87:
                if ( *((_DWORD *)AddressOnInterface + 6) == 1 && *((int *)AddressOnInterface + 26) < 3 )
                {
                  IppDereferenceLocalAddress((__int64)AddressOnInterface);
                  v24 = v177;
                  v34 = 0LL;
                  v28 = v136;
                  v25 = v132;
                }
                else
                {
LABEL_89:
                  v28 = v136;
                  v25 = v132;
                  v24 = v177;
                }
                v5 = (__int64)v139;
                v31 = v150;
LABEL_91:
                v140 = v34;
                v21 = 0xFFFFFFFFLL;
                if ( v34 )
                {
LABEL_92:
                  if ( v16[8] <= 0 )
                  {
                    KeBugCheck(0x1Cu);
                  }
                  v67 = _InterlockedExchangeAdd(v16 + 8, 0xFFFFFFFF);
                  v16 = (int *)v142;
                  if ( v67 == 1 )
                  {
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)v142 + 16),
                      IppCleanupCompartmentWorkerRoutine,
                      DelayedWorkQueue,
                      v142);
                    v25 = v132;
                    v31 = v150;
                    v24 = v177;
                  }
                  if ( v140 )
                  {
                    v68 = *(unsigned __int16 *)(v31[5] + 4LL);
                    v26 = 9 * v68;
                    v21 = *v31 + 72 * v68;
                    while ( 1 )
                    {
                      v69 = *(_DWORD *)(v21 + 556);
                      if ( (v69 & 1) != 0 )
                      {
                        break;
                      }
                      if ( v69 == _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 556), v69 + 2, v69) )
                      {
                        v16 = (int *)v142;
                        v20 = v152;
                        *(_QWORD *)&P[8] = v140;
                        goto LABEL_100;
                      }
                    }
                    IppDereferenceLocalAddress((__int64)v140);
                    v16 = (int *)v142;
                  }
LABEL_233:
                  if ( v28 == v5 )
                  {
LABEL_286:
                    InetDereferenceCompartmentAf(v5, v16);
                    InetDereferenceAf(v5, v130, v131);
                    return 3221225991LL;
                  }
LABEL_284:
                  v121 = v28;
LABEL_285:
                  InetDereferenceAf(v121, v26, v21);
                  goto LABEL_286;
                }
                v36 = v142;
LABEL_200:
                v109 = v24;
                v110 = v25;
                if ( *((int **)v36 + 5) != &Ipv4Global
                  || (v111 = (char *)Buf2, *(_BYTE *)Buf2 != 127)
                  || (v112 = *(_DWORD *)Buf2, *(_DWORD *)Buf2 == in4addr_loopback)
                  || v112 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
                  || v112 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
                {
                  v28 = v136;
                }
                else
                {
                  InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex((__int64)v36, v36[7]);
                  v177 = v109;
                  v25 = v110;
                  v132 = v110;
                  v114 = InterfaceByIndex;
                  v24 = v109;
                  v28 = v136;
                  if ( InterfaceByIndex )
                  {
                    IppFindOrCreateLocalEphemeralAddress(v111, InterfaceByIndex, &v140);
                    IppDereferenceInterface(v114);
                    v25 = v110;
                    v177 = v109;
                    v132 = v110;
                    v24 = v109;
                  }
                  v31 = v150;
                  v21 = 0xFFFFFFFFLL;
                }
                v5 = (__int64)v139;
                goto LABEL_92;
              }
              v49 = (char *)Buf2;
            }
LABEL_69:
            v56 = *(_QWORD *)v46;
            v57 = (RTL_AVL_TABLE *)(v46 + 656);
            v51 = *(_QWORD *)(v46 + 664) == 0LL;
            v58 = *(RTL_AVL_TABLE **)(v46 + 656);
            v154 = 0LL;
            v146 = TableEmptyTree;
            if ( v51 )
            {
              v116 = (char *)RtlLookupElementGenericTableFullAvl(v58, v49, &v154, &v146);
              if ( !v116 )
              {
                goto LABEL_77;
              }
              v58 = (RTL_AVL_TABLE *)(v116 - 32);
            }
            else
            {
              if ( v58 == v57 )
              {
LABEL_74:
                v58 = 0LL;
                v60 = TableInsertAsLeft;
              }
              else
              {
                v59 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v56 + 40) + 16LL) + 6LL);
                while ( memcmp(&v58->OrderedPointer, v49, v59) )
                {
                  v58 = (RTL_AVL_TABLE *)v58->BalancedRoot.Parent;
                  if ( v58 == v57 )
                  {
                    goto LABEL_74;
                  }
                }
                v60 = TableFoundNode;
                v57 = v58;
              }
              v154 = v57;
              v146 = v60;
            }
            if ( v58 )
            {
              v105 = *(_QWORD *)&v58[-1].DeleteCount;
              AddressOnInterface = (char *)&v58[-1].OrderedPointer;
              CarAcquireCacheAwareReference(v105, 1);
              if ( AddressOnInterface )
              {
LABEL_171:
                _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
                KeLowerIrql(v180);
                v34 = AddressOnInterface;
                _InterlockedDecrement((volatile signed __int32 *)v142 + 38);
                KeLowerIrql(v134);
                goto LABEL_87;
              }
            }
LABEL_77:
            v61 = *(_QWORD *)v46;
            v62 = (RTL_AVL_TABLE *)(v46 + 632);
            v51 = *(_QWORD *)(v46 + 640) == 0LL;
            v63 = *(RTL_AVL_TABLE **)(v46 + 632);
            v155 = 0LL;
            v147 = TableEmptyTree;
            v64 = *(_QWORD *)(*(_QWORD *)(v61 + 40) + 16LL);
            if ( v51 )
            {
              v117 = (char *)RtlLookupElementGenericTableFullAvl(v63, v49, &v155, &v147);
              if ( !v117 )
              {
LABEL_82:
                _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
                KeLowerIrql(v180);
                AddressOnInterface = 0LL;
LABEL_83:
                v66 = v149;
                goto LABEL_84;
              }
              v63 = (RTL_AVL_TABLE *)(v117 - 32);
            }
            else
            {
              if ( v63 == v62 )
              {
LABEL_79:
                v63 = 0LL;
                v65 = TableInsertAsLeft;
              }
              else
              {
                v118 = *(unsigned __int16 *)(v64 + 6);
                while ( memcmp(&v63->OrderedPointer, v49, v118) )
                {
                  v63 = (RTL_AVL_TABLE *)v63->BalancedRoot.Parent;
                  if ( v63 == v62 )
                  {
                    goto LABEL_79;
                  }
                }
                v65 = TableFoundNode;
                v62 = v63;
              }
              v155 = v62;
              v147 = v65;
            }
            if ( v63 )
            {
              v106 = *(_QWORD *)&v63[-1].DeleteCount;
              AddressOnInterface = (char *)&v63[-1].OrderedPointer;
              CarAcquireCacheAwareReference(v106, 1);
              if ( AddressOnInterface )
              {
                goto LABEL_171;
              }
            }
            goto LABEL_82;
          }
        }
        else
        {
          if ( *(_WORD *)(v37 + 28) == 23 )
          {
            if ( !IN6_IS_ADDR_LOOPBACK(v35) )
            {
              goto LABEL_47;
            }
          }
          else if ( v35->u.Byte[0] != 127 )
          {
            goto LABEL_47;
          }
          if ( (v38 & 0xFFFFFFF) == 0 )
          {
            v41 = v36[7] ^ v38;
            goto LABEL_46;
          }
        }
        goto LABEL_198;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)&P[8] + 32LL), 1);
      v26 = *v108 + 72LL * *(unsigned __int16 *)(v108[5] + 4LL);
      _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 556), 2u);
      v16 = (int *)v142;
    }
    else
    {
      if ( ((int (__fastcall *)(_QWORD *, __int64, __int64))v33)(v157, v26, 0xFFFFFFFFLL) < 0 )
      {
        goto LABEL_233;
      }
      v25 = v132;
      v24 = v177;
    }
LABEL_100:
    v70 = *(_QWORD *)&P[8];
    if ( !*(_QWORD *)&P[8] )
    {
      goto LABEL_233;
    }
  }
  else
  {
    v119 = *v16;
    v133 = v25;
    v179 = v24;
    if ( v20->sin6_family == 23 )
    {
      v148 = *(_DWORD *)&v20->sin6_addr.u.Word[6];
      v120 = v20->sin6_scope_id;
    }
    else
    {
      v148 = *(_DWORD *)&v20->sin6_addr.u.Word[4];
      v120 = 0;
    }
    v70 = InetFindAndReferenceLocalAddressAf(v26, 0LL, v119, (__int64)&v148, v120);
    if ( !v70 )
    {
      goto LABEL_233;
    }
    v25 = v133;
    v24 = v179;
  }
  v26 = v28;
  if ( !v70 )
  {
LABEL_242:
    if ( v26 == v5 )
    {
      goto LABEL_286;
    }
    v121 = v26;
    goto LABEL_285;
  }
  if ( v25 && !v24 )
  {
    v71 = v20[1].sin6_family;
    if ( v25 == v71 )
    {
      if ( v25 != 23
        || v71 != 23
        || (p_sin6_flowinfo = (__int64)&v20[1].sin6_addr, !IN6_IS_ADDR_V4MAPPED(&v20[1].sin6_addr)) )
      {
        v72 = v28;
        p_sin6_flowinfo = (__int64)&v20[1].sin6_addr;
        goto LABEL_107;
      }
    }
    else
    {
      p_sin6_flowinfo = (__int64)&v20[1].sin6_addr;
    }
    v72 = 0LL;
LABEL_107:
    if ( v71 == 23 )
    {
      goto LABEL_109;
    }
    goto LABEL_108;
  }
  v122 = v20[1].sin6_family;
  p_sin6_flowinfo = (__int64)&v20[1].sin6_addr;
  if ( v122 == 23 && IN6_IS_ADDR_V4MAPPED(&v20[1].sin6_addr) )
  {
    if ( v24 )
    {
      v72 = v28;
    }
    else
    {
      v72 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    }
    if ( v20[1].sin6_family != 23 )
    {
      p_sin6_flowinfo = (__int64)&v20[1].sin6_flowinfo;
    }
    p_sin6_flowinfo += 12LL;
  }
  else
  {
    if ( v24 || *(_WORD *)(v28 + 24) != v122 )
    {
LABEL_283:
      InetDereferenceLocalAddressAf(v28, v70);
      if ( v28 == v5 )
      {
        goto LABEL_286;
      }
      goto LABEL_284;
    }
    v72 = v28;
    if ( v122 != 23 )
    {
LABEL_108:
      p_sin6_flowinfo = (__int64)&v20[1].sin6_flowinfo;
    }
  }
LABEL_109:
  if ( !v72 )
  {
    goto LABEL_283;
  }
  v74 = KfRaiseIrql(2u);
  sin6_port = v20[1].sin6_port;
  v76 = *(_QWORD *)(v70 + 48);
  v178 = v74;
  v181 = v20->sin6_port;
  v138 = v181;
  v135 = sin6_port;
  Context.Signature = 0LL;
  v137 = sin6_port;
  if ( !v76 )
  {
    LODWORD(v76) = RtlComputeToeplitzHash(
                     (__int64)&TcpToeplitzHashContext,
                     **(_QWORD **)(v70 + 16),
                     *(unsigned __int16 *)(v72 + 72),
                     *(unsigned __int16 *)(v72 + 72));
  }
  v77 = *(unsigned __int16 *)(v72 + 72);
  if ( *(_WORD *)(v72 + 24) == 23 )
  {
    v78 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, p_sin6_flowinfo, v77, 0LL) ^ v76;
    v79 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v137, 2LL, 32LL);
    v80 = 34LL;
  }
  else
  {
    v78 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, p_sin6_flowinfo, v77, 0LL) ^ v76;
    v79 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v137, 2LL, 8LL);
    v80 = 10LL;
  }
  v81 = v79 ^ v78;
  v82 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v138, 2LL, v80);
  v83 = PartitionCount;
  v84 = v82 ^ (unsigned int)v81 | 0x80000000LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v85 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v84 % (unsigned __int16)PartitionCount));
  v86 = *v85;
  _InterlockedIncrement((volatile signed __int32 *)&(*v85)->TableSize);
  if ( !KeTestSpinLock((PKSPIN_LOCK)&v86->Flags) )
  {
    _InterlockedDecrement((volatile signed __int32 *)&v86->TableSize);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v86->Flags, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)&v86->TableSize);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v83 != PartitionCount )
  {
    do
    {
      _InterlockedDecrement((volatile signed __int32 *)&(*v85)->TableSize);
      v123 = PartitionCount;
      v85 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v84 % (unsigned __int16)PartitionCount));
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)*v85);
    }
    while ( v123 != PartitionCount );
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable(v85[1], v84, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_261:
    _InterlockedDecrement((volatile signed __int32 *)&(*v85)->TableSize);
    goto LABEL_262;
  }
  while ( 1 )
  {
    p_Blink = (__int64)&NextEntryHashTable[-2].Linkage.Blink;
    if ( WORD1(NextEntryHashTable[3].Linkage.Flink) != v135 )
    {
      goto LABEL_260;
    }
    if ( *(_WORD *)(p_Blink + 112) != v181 )
    {
      goto LABEL_260;
    }
    if ( *(_QWORD *)(p_Blink + 16) != v72 )
    {
      goto LABEL_260;
    }
    v89 = *(_QWORD **)(p_Blink + 24);
    if ( *(_QWORD *)(*v89 + 16LL) != *(_QWORD *)(v70 + 16) )
    {
      goto LABEL_260;
    }
    v90 = v89[2];
    if ( *(_WORD *)(v72 + 24) == 23 )
    {
      break;
    }
    if ( *(_DWORD *)v90 == *(_DWORD *)p_sin6_flowinfo )
    {
      goto LABEL_124;
    }
LABEL_260:
    NextEntryHashTable = RtlGetNextEntryHashTable(v85[1], &Context);
    if ( !NextEntryHashTable )
    {
      goto LABEL_261;
    }
  }
  if ( *(_QWORD *)(v90 + 8) != *(_QWORD *)(p_sin6_flowinfo + 8) || *(_QWORD *)v90 != *(_QWORD *)p_sin6_flowinfo )
  {
    goto LABEL_260;
  }
LABEL_124:
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  _InterlockedDecrement((volatile signed __int32 *)&(*v85)->TableSize);
  if ( NextEntryHashTable == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)40 )
  {
LABEL_262:
    v124 = v152;
    v125 = TcpFindAndReferenceSynTcb(v72, v70, v152->sin6_port, (_LIST_ENTRY **)p_sin6_flowinfo, v152[1].sin6_port);
    v126 = (KSPIN_LOCK *)v125;
    if ( v125 )
    {
      if ( (*((_BYTE *)v125 + 138) & 1) != 0 )
      {
        SynTcbConnectionObject = TcpGetSynTcbConnectionObject((__int64)v125, a1, a2 + 40);
      }
      else
      {
        SynTcbConnectionObject = -1073741275;
      }
      KeReleaseSpinLockFromDpcLevel(v126);
      TcpDereferenceSynTcb((volatile signed __int32 *)v126);
    }
    else
    {
      v127 = TcpFindAndReferenceTimeWaitTcb(v72, v70, v124->sin6_port, (_QWORD *)p_sin6_flowinfo, v124[1].sin6_port);
      v129 = (__int64)v127;
      if ( v127 )
      {
        if ( BYTE5(v127[2].Signature) )
        {
          SynTcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v128, a1, a2 + 40);
        }
        else
        {
          SynTcbConnectionObject = -1073741275;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v129 + 56));
        TcpDereferenceTimeWaitTcb(v129);
      }
      else
      {
        SynTcbConnectionObject = -1073741275;
        *(_DWORD *)(a2 + 80) = 0;
        *(_DWORD *)(a2 + 64) = 0;
      }
    }
    goto LABEL_130;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
  {
    SynTcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
  }
  else
  {
    SynTcbConnectionObject = -1073741275;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( !*(_DWORD *)(p_Blink + 104) )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
  {
    TcpCleanupTcb(p_Blink);
  }
LABEL_130:
  KeLowerIrql(v178);
  v92 = *(_QWORD *)(v136 + 48);
  v93 = *(_QWORD *)(v136 + 40);
  v171 = v93;
  v172 = 0LL;
  v173 = v70;
  v174 = 0LL;
  v94 = *(__int64 (__fastcall **)())(v92 + 152);
  if ( v94 == IpNlpDereferenceLocalAddress )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*(_QWORD *)v93 + 72LL * *(unsigned __int16 *)(*(_QWORD *)(v93 + 40) + 4LL) + 556),
           0xFFFFFFFE) == 3 )
    {
      IppDetachNlClientComplete((PIO_WORKITEM *)v93);
    }
    if ( *(_DWORD *)(v70 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress((char *)v70);
    }
    else
    {
      v95 = *(_QWORD *)(v70 + 32);
      v96 = (unsigned int)(*(_DWORD *)(v95 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v95 + 20)));
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v95 + v96), 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v95 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress((PVOID)v70);
      }
    }
  }
  else
  {
    ((void (__fastcall *)(__int64 *))v94)(&v171);
  }
  if ( v72 != v136 )
  {
    InetDereferenceAf(v72, v96, v95);
  }
  v97 = v139;
  if ( (_QWORD *)v136 != v139 )
  {
    InetDereferenceAf(v136, v96, v95);
  }
  v98 = v97[5];
  v170[1] = v142;
  v99 = v97[6];
  v170[2] = 0LL;
  v170[0] = v98;
  v100 = *(__int64 (__fastcall **)())(v99 + 224);
  if ( v100 == IpNlpDereferenceCompartment )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*(_QWORD *)v98 + 72LL * *(unsigned __int16 *)(*(_QWORD *)(v98 + 40) + 4LL) + 556),
           0xFFFFFFFE) == 3 )
    {
      IppDetachNlClientComplete((PIO_WORKITEM *)v98);
    }
    v101 = (PIO_WORKITEM *)v161;
    if ( *((int *)v161 + 8) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v161 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(v101[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v101);
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))v100)(v170);
  }
  v102 = v97[2];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v102
                                    + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v102 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf((__int64)v97);
  }
  return SynTcbConnectionObject;
}
