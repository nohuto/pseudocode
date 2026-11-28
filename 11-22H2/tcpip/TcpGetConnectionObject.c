/*
 * XREFs of TcpGetConnectionObject @ 0x1C00B0CC0
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C00B0C80 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C00B0CA0 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C00DBF60 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0142000 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C0142020 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C0142040 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0142060 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0142080 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C01420A0 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C01420C0 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0018420 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C004B364 (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004B3EC (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004CD94 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0087480 (IppFindAddressOnInterfaceEx.c)
 *     TcpDereferenceSynTcb @ 0x1C008D678 (TcpDereferenceSynTcb.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A31B4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00ABEDC (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B1AF4 (TcpGetTcbConnectionObject.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C0142590 (TcpGetSynTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x1C014293C (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C014EA68 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C014EDB4 (TcpFindAndReferenceTimeWaitTcb.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C018B854 (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppDetachNlClientComplete @ 0x1C01985A0 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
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
  signed __int32 v18; // eax
  SOCKADDR_IN6 *v19; // rbx
  __int16 v20; // r8
  ADDRESS_FAMILY v21; // ax
  char v22; // al
  char v23; // r11
  __int16 v24; // r9
  __int64 v25; // rdx
  const IN6_ADDR *v26; // rcx
  __int16 v27; // r8
  __int64 v28; // r15
  ULONG sin6_scope_id; // eax
  IN6_ADDR *p_sin6_addr; // rcx
  _QWORD *v31; // r10
  __int64 v32; // rax
  __int64 (__fastcall *v33)(__int64); // rax
  __int64 v34; // rbx
  IN6_ADDR *v35; // rsi
  _DWORD *v36; // r15
  __int64 v37; // r13
  unsigned int v38; // ebx
  int v39; // edi
  int v40; // eax
  int v41; // eax
  __int64 AddressOnInterface; // rsi
  volatile signed __int32 *v43; // r15
  void **v44; // rax
  int v45; // ecx
  __int64 v46; // rdi
  unsigned int v47; // eax
  KIRQL v48; // r12
  char *v49; // r13
  _RTL_AVL_TABLE *v50; // r15
  bool v51; // zf
  _RTL_AVL_TABLE *Parent; // rsi
  size_t v53; // r12
  TABLE_SEARCH_RESULT v54; // eax
  __int64 v55; // r8
  __int64 v56; // rax
  _RTL_AVL_TABLE *v57; // r15
  _RTL_AVL_TABLE *v58; // rsi
  size_t v59; // r12
  TABLE_SEARCH_RESULT v60; // eax
  __int64 v61; // rax
  _RTL_AVL_TABLE *v62; // r15
  _RTL_AVL_TABLE *v63; // rsi
  __int64 v64; // rax
  TABLE_SEARCH_RESULT v65; // eax
  __int64 v66; // r12
  signed __int32 v67; // eax
  __int64 v68; // r8
  signed __int32 v69; // eax
  __int64 v70; // rdi
  ADDRESS_FAMILY v71; // r8
  __int64 v72; // rsi
  char *p_sin6_flowinfo; // r12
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
  _QWORD *v93; // rcx
  __int64 (__fastcall *v94)(); // rax
  __int64 v95; // r8
  _QWORD *v96; // rdi
  _QWORD *v97; // rcx
  __int64 v98; // rax
  __int64 (__fastcall *v99)(); // rax
  PIO_WORKITEM *v100; // rax
  __int64 v101; // r8
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rcx
  _QWORD *v107; // r10
  char v108; // r12
  __int16 v109; // r13
  int v110; // ebx
  int v111; // eax
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v113; // rdi
  char *v114; // rax
  char *v115; // rax
  char *v116; // rax
  size_t v117; // r12
  int v118; // r8d
  int v119; // eax
  __int64 v120; // rcx
  ADDRESS_FAMILY v121; // r8
  __int16 v122; // bx
  SOCKADDR_IN6 *v123; // r14
  __int64 v124; // rax
  KSPIN_LOCK *v125; // rbx
  __int64 v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rbx
  __int16 v129; // [rsp+30h] [rbp-D0h]
  __int16 v130; // [rsp+30h] [rbp-D0h]
  KIRQL v131; // [rsp+34h] [rbp-CCh]
  USHORT v132; // [rsp+34h] [rbp-CCh]
  __int64 v133; // [rsp+38h] [rbp-C8h]
  USHORT v134; // [rsp+40h] [rbp-C0h] BYREF
  USHORT v135; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v136; // [rsp+50h] [rbp-B0h]
  __int64 v137; // [rsp+58h] [rbp-A8h]
  _QWORD *v138; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v139; // [rsp+68h] [rbp-98h]
  int v140; // [rsp+70h] [rbp-90h]
  int v141; // [rsp+74h] [rbp-8Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+78h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v143; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v144; // [rsp+80h] [rbp-80h] BYREF
  int v145; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v146; // [rsp+88h] [rbp-78h]
  _QWORD *v147; // [rsp+90h] [rbp-70h]
  int i; // [rsp+98h] [rbp-68h]
  SOCKADDR_IN6 *v149; // [rsp+A0h] [rbp-60h]
  PVOID NodeOrParent; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v151; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v152; // [rsp+B8h] [rbp-48h] BYREF
  void **v153; // [rsp+C0h] [rbp-40h]
  _QWORD v154[2]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE P[24]; // [rsp+D8h] [rbp-28h]
  IN6_ADDR *a; // [rsp+F0h] [rbp-10h]
  void **v157; // [rsp+F8h] [rbp-8h]
  PVOID v158; // [rsp+100h] [rbp+0h]
  __int128 v159; // [rsp+108h] [rbp+8h]
  void *Buf2; // [rsp+118h] [rbp+18h]
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v162; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v163; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v164; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v167[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v168; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v169; // [rsp+1D0h] [rbp+D0h]
  __int64 v170; // [rsp+1E0h] [rbp+E0h]
  __int128 v171; // [rsp+1E8h] [rbp+E8h]
  char v174; // [rsp+260h] [rbp+160h]
  KIRQL v175; // [rsp+260h] [rbp+160h]
  char v176; // [rsp+260h] [rbp+160h]
  KIRQL v177; // [rsp+268h] [rbp+168h]
  USHORT v178; // [rsp+268h] [rbp+168h]

  v2 = *(_DWORD *)(a2 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v149 = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v149->sin6_family;
  if ( (_DWORD)sin6_family != 2 && (_DWORD)sin6_family != 23 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  memset(&v161, 0, sizeof(v161));
  _InterlockedIncrement(dword_1C02211D8);
  if ( !KeTestSpinLock(&qword_1C02211D0) )
  {
    _InterlockedDecrement(dword_1C02211D8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02211D0, &v161);
    _InterlockedIncrement(dword_1C02211D8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161);
  }
  v5 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v136 = (_QWORD *)v5;
  if ( v5
    && (v6 = *(_QWORD *)(v5 + 16),
        (_InterlockedExchangeAdd64(
           (volatile signed __int64 *)(*(_QWORD *)v6
                                     + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
           2uLL) & 1) != 0) )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
    _InterlockedDecrement(dword_1C02211D8);
    KeLowerIrql(v4);
  }
  else
  {
    _InterlockedDecrement(dword_1C02211D8);
    KeLowerIrql(v4);
    if ( !v5 )
      return 3221225659LL;
  }
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = *(_QWORD **)(v5 + 40);
  v140 = ThreadObjectCompartmentId;
  v9 = ThreadObjectCompartmentId;
  v139 = 0LL;
  v10 = *(_QWORD *)(v5 + 48);
  v141 = 0;
  v138 = v8;
  v11 = *(__int64 (__fastcall **)(__int64))(v10 + 216);
  if ( v11 == IpNlpReferenceCompartment )
  {
    v12 = *v8;
    if ( !v9 )
      v9 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v13 = KfRaiseIrql(2u);
    memset(&v162, 0, sizeof(v162));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 19848), &v162);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v162);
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
          break;
        v15 = (_QWORD *)*v15;
        if ( v15 == v14 )
          goto LABEL_179;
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
        v18 = *(_DWORD *)(v17 + 556);
        if ( (v18 & 1) != 0 )
          break;
        if ( v18 == _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 556), v18 + 2, v18) )
        {
          v139 = v16;
          goto LABEL_22;
        }
      }
      IppDereferenceCompartment(v16);
    }
LABEL_181:
    InetDereferenceAf(v5);
    return 3221225732LL;
  }
  if ( (int)v11((__int64)&v138) < 0 )
    goto LABEL_181;
  v16 = (int *)v139;
LABEL_22:
  v158 = v16;
  if ( !v16 )
    goto LABEL_181;
  v19 = v149;
  v20 = *(_WORD *)(v5 + 24);
  v21 = v149->sin6_family;
  if ( v20 != v149->sin6_family && v21 )
    goto LABEL_286;
  if ( v20 == 23 )
  {
    if ( IN6_IS_ADDR_V4MAPPED(&v149->sin6_addr) )
    {
      v174 = 1;
      v129 = 2;
      v25 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v24 = 2;
      v106 = 20LL;
      v23 = 1;
      if ( v19->sin6_family != 23 )
        v106 = 16LL;
      v22 = *(_DWORD *)((char *)&v19->sin6_family + v106) == 0;
    }
    else
    {
      if ( v19->sin6_scope_id || !IN6_IS_ADDR_UNSPECIFIED(v26) )
      {
        v24 = v27;
        v22 = 0;
        v129 = v27;
      }
      else
      {
        v22 = 1;
        v129 = 0;
        v24 = 0;
      }
      v23 = 0;
      v25 = v5;
      v174 = 0;
    }
    if ( !v25 )
      goto LABEL_286;
  }
  else
  {
    if ( v21 == 23 )
      v22 = IN6ADDR_ISUNSPECIFIED(v149);
    else
      v22 = v149->sin6_flowinfo == 0;
    v23 = 0;
    v24 = v20;
    v174 = 0;
    v25 = v5;
    v129 = v20;
  }
  if ( v22 )
    goto LABEL_242;
  v133 = v25;
  v28 = v25;
  if ( v25 == v5 )
  {
    if ( v19->sin6_family == 23 )
    {
      sin6_scope_id = v19->sin6_scope_id;
      p_sin6_addr = &v19->sin6_addr;
    }
    else
    {
      sin6_scope_id = 0;
      v129 = v24;
      p_sin6_addr = (IN6_ADDR *)&v19->sin6_flowinfo;
      v174 = v23;
    }
    v31 = *(_QWORD **)(v25 + 40);
    *(_DWORD *)&P[16] = sin6_scope_id;
    v32 = *(_QWORD *)(v25 + 48);
    a = p_sin6_addr;
    *(_OWORD *)P = 0LL;
    *(_DWORD *)&P[20] = 0;
    v154[0] = v31;
    v154[1] = v16;
    v33 = *(__int64 (__fastcall **)(__int64))(v32 + 144);
    v147 = v31;
    if ( v33 == IpNlpReferenceLocalAddress )
    {
      if ( !*(_QWORD *)&P[8] )
      {
        _InterlockedIncrement(v16 + 8);
        v34 = *(_QWORD *)&P[8];
        Buf2 = a;
        v159 = *(_OWORD *)&P[8];
        if ( *(_QWORD *)&P[8] )
        {
          if ( *(_DWORD *)(*(_QWORD *)&P[8] + 24LL) != 1 || *(int *)(*(_QWORD *)&P[8] + 104LL) >= 3 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)&P[8] + 32LL), 1);
            goto LABEL_91;
          }
          v36 = v139;
          goto LABEL_199;
        }
        v35 = a;
        v36 = v139;
        if ( !a )
        {
LABEL_199:
          v137 = 0LL;
          goto LABEL_200;
        }
        v37 = *((_QWORD *)v139 + 5);
        v38 = *(_DWORD *)&P[16];
        v39 = *(_DWORD *)&P[16] >> 28;
        v40 = (*(__int64 (__fastcall **)(IN6_ADDR *, __int64, __int64))(v37 + 168))(a, v25, 0xFFFFFFFFLL);
        if ( v39 )
        {
          if ( v39 != v40 )
          {
LABEL_198:
            v24 = v129;
            v31 = v147;
            v23 = v174;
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
            v146 = 0LL;
            AddressOnInterface = 0LL;
            v43 = v36 + 36;
            v131 = KfRaiseIrql(2u);
            memset(&v163, 0, sizeof(v163));
            _InterlockedIncrement(v43 + 2);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
            {
              _InterlockedDecrement(v43 + 2);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v163);
              _InterlockedIncrement(v43 + 2);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v163);
            }
            v157 = (void **)((char *)v139 + 160);
            v44 = (void **)*((_QWORD *)v139 + 20);
            v153 = v44;
            if ( v44 == (void **)((char *)v139 + 160) )
            {
LABEL_166:
              _InterlockedDecrement((volatile signed __int32 *)v139 + 38);
              KeLowerIrql(v131);
              v34 = AddressOnInterface;
              if ( AddressOnInterface )
                goto LABEL_87;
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
                    goto LABEL_83;
                }
                else if ( v47 < 0xE && v38 != *(_DWORD *)(v46 + 4LL * (v47 - 2) + 792) )
                {
                  goto LABEL_83;
                }
              }
              if ( *(_DWORD *)(*(_QWORD *)(v46 + 48) + 20LL) != 24 )
                break;
              v66 = v46;
              v146 = v46;
LABEL_84:
              v44 = (void **)*v153;
              v153 = v44;
              if ( v44 == v157 )
              {
                if ( v66 )
                  AddressOnInterface = IppFindAddressOnInterfaceEx(v66, (char *)Buf2);
                goto LABEL_166;
              }
            }
            v48 = KfRaiseIrql(2u);
            v177 = v48;
            memset(&v164, 0, sizeof(v164));
            _InterlockedIncrement((volatile signed __int32 *)(v46 + 400));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v46 + 392)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v46 + 392), &v164);
              _InterlockedIncrement((volatile signed __int32 *)(v46 + 400));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v164);
            }
            v49 = (char *)Buf2;
            if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v46 + 40LL) + 176LL))(Buf2) == 3 )
            {
              MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v46, (__int64)v49);
              _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
              AddressOnInterface = MulticastAddressOnInterfaceUnderLock;
              KeLowerIrql(v48);
              if ( AddressOnInterface )
                goto LABEL_166;
              goto LABEL_83;
            }
            v50 = (_RTL_AVL_TABLE *)(v46 + 608);
            v51 = *(_QWORD *)(v46 + 616) == 0LL;
            Parent = *(_RTL_AVL_TABLE **)(v46 + 608);
            NodeOrParent = 0LL;
            SearchResult = TableEmptyTree;
            if ( v51 )
            {
              v114 = (char *)RtlLookupElementGenericTableFullAvl(Parent, v49 - 136, &NodeOrParent, &SearchResult);
              if ( !v114 )
                goto LABEL_69;
              Parent = (_RTL_AVL_TABLE *)(v114 - 32);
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
                  Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
                  if ( Parent == v50 )
                    goto LABEL_149;
                }
                v54 = TableFoundNode;
                v50 = Parent;
              }
              v48 = v177;
              NodeOrParent = v50;
              SearchResult = v54;
            }
            if ( Parent )
            {
              v55 = *(_QWORD *)&Parent[-1].DeleteCount;
              AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v55
                                                + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v55 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 24), 2uLL);
              if ( AddressOnInterface )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
                KeLowerIrql(v48);
                v34 = AddressOnInterface;
                _InterlockedDecrement((volatile signed __int32 *)v139 + 38);
                KeLowerIrql(v131);
LABEL_87:
                if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
                {
                  IppDereferenceLocalAddress(AddressOnInterface);
                  v23 = v174;
                  v34 = 0LL;
                  v28 = v133;
                  v24 = v129;
                }
                else
                {
LABEL_89:
                  v28 = v133;
                  v24 = v129;
                  v23 = v174;
                }
                v5 = (__int64)v136;
                v31 = v147;
LABEL_91:
                v137 = v34;
                if ( v34 )
                {
LABEL_92:
                  if ( v16[8] <= 0 )
                    KeBugCheck(0x1Cu);
                  v67 = _InterlockedExchangeAdd(v16 + 8, 0xFFFFFFFF);
                  v16 = (int *)v139;
                  if ( v67 == 1 )
                  {
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)v139 + 16),
                      IppCleanupCompartmentWorkerRoutine,
                      DelayedWorkQueue,
                      v139);
                    v24 = v129;
                    v31 = v147;
                    v23 = v174;
                  }
                  if ( v137 )
                  {
                    v68 = *v31 + 72LL * *(unsigned __int16 *)(v31[5] + 4LL);
                    while ( 1 )
                    {
                      v69 = *(_DWORD *)(v68 + 556);
                      if ( (v69 & 1) != 0 )
                        break;
                      if ( v69 == _InterlockedCompareExchange((volatile signed __int32 *)(v68 + 556), v69 + 2, v69) )
                      {
                        v16 = (int *)v139;
                        v19 = v149;
                        *(_QWORD *)&P[8] = v137;
                        goto LABEL_100;
                      }
                    }
                    IppDereferenceLocalAddress(v137);
                    v16 = (int *)v139;
                  }
LABEL_233:
                  if ( v28 == v5 )
                  {
LABEL_286:
                    InetDereferenceCompartmentAf(v5, v16);
                    InetDereferenceAf(v5);
                    return 3221225991LL;
                  }
LABEL_284:
                  v120 = v28;
LABEL_285:
                  InetDereferenceAf(v120);
                  goto LABEL_286;
                }
                v36 = v139;
LABEL_200:
                v108 = v23;
                v109 = v24;
                if ( *((int **)v36 + 5) != &Ipv4Global
                  || (v110 = (int)Buf2, *(_BYTE *)Buf2 != 127)
                  || (v111 = *(_DWORD *)Buf2, *(_DWORD *)Buf2 == in4addr_loopback)
                  || v111 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
                  || v111 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
                {
                  v28 = v133;
                }
                else
                {
                  InterfaceByIndex = IppFindInterfaceByIndex((__int64)v36, v36[7]);
                  v174 = v108;
                  v24 = v109;
                  v129 = v109;
                  v113 = InterfaceByIndex;
                  v23 = v108;
                  v28 = v133;
                  if ( InterfaceByIndex )
                  {
                    IppFindOrCreateLocalEphemeralAddress(v110);
                    IppDereferenceInterface((PVOID)v113);
                    v24 = v109;
                    v174 = v108;
                    v129 = v109;
                    v23 = v108;
                  }
                  v31 = v147;
                }
                v5 = (__int64)v136;
                goto LABEL_92;
              }
              v49 = (char *)Buf2;
            }
LABEL_69:
            v56 = *(_QWORD *)v46;
            v57 = (_RTL_AVL_TABLE *)(v46 + 656);
            v51 = *(_QWORD *)(v46 + 664) == 0LL;
            v58 = *(_RTL_AVL_TABLE **)(v46 + 656);
            v151 = 0LL;
            v143 = TableEmptyTree;
            if ( v51 )
            {
              v115 = (char *)RtlLookupElementGenericTableFullAvl(v58, v49, &v151, &v143);
              if ( !v115 )
                goto LABEL_77;
              v58 = (_RTL_AVL_TABLE *)(v115 - 32);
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
                  v58 = (_RTL_AVL_TABLE *)v58->BalancedRoot.Parent;
                  if ( v58 == v57 )
                    goto LABEL_74;
                }
                v60 = TableFoundNode;
                v57 = v58;
              }
              v151 = v57;
              v143 = v60;
            }
            if ( v58 )
            {
              v104 = *(_QWORD *)&v58[-1].DeleteCount;
              AddressOnInterface = (__int64)&v58[-1].OrderedPointer;
              CarAcquireCacheAwareReference(v104, 1);
              if ( AddressOnInterface )
              {
LABEL_171:
                _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
                KeLowerIrql(v177);
                v34 = AddressOnInterface;
                _InterlockedDecrement((volatile signed __int32 *)v139 + 38);
                KeLowerIrql(v131);
                goto LABEL_87;
              }
            }
LABEL_77:
            v61 = *(_QWORD *)v46;
            v62 = (_RTL_AVL_TABLE *)(v46 + 632);
            v51 = *(_QWORD *)(v46 + 640) == 0LL;
            v63 = *(_RTL_AVL_TABLE **)(v46 + 632);
            v152 = 0LL;
            v144 = TableEmptyTree;
            v64 = *(_QWORD *)(*(_QWORD *)(v61 + 40) + 16LL);
            if ( v51 )
            {
              v116 = (char *)RtlLookupElementGenericTableFullAvl(v63, v49, &v152, &v144);
              if ( !v116 )
              {
LABEL_82:
                _InterlockedDecrement((volatile signed __int32 *)(v46 + 400));
                KeLowerIrql(v177);
                AddressOnInterface = 0LL;
LABEL_83:
                v66 = v146;
                goto LABEL_84;
              }
              v63 = (_RTL_AVL_TABLE *)(v116 - 32);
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
                v117 = *(unsigned __int16 *)(v64 + 6);
                while ( memcmp(&v63->OrderedPointer, v49, v117) )
                {
                  v63 = (_RTL_AVL_TABLE *)v63->BalancedRoot.Parent;
                  if ( v63 == v62 )
                    goto LABEL_79;
                }
                v65 = TableFoundNode;
                v62 = v63;
              }
              v152 = v62;
              v144 = v65;
            }
            if ( v63 )
            {
              v105 = *(_QWORD *)&v63[-1].DeleteCount;
              AddressOnInterface = (__int64)&v63[-1].OrderedPointer;
              CarAcquireCacheAwareReference(v105, 1);
              if ( AddressOnInterface )
                goto LABEL_171;
            }
            goto LABEL_82;
          }
        }
        else
        {
          if ( *(_WORD *)(v37 + 28) == 23 )
          {
            if ( !IN6_IS_ADDR_LOOPBACK(v35) )
              goto LABEL_47;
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
      _InterlockedExchangeAdd(
        (volatile signed __int32 *)(*v107 + 72LL * *(unsigned __int16 *)(v107[5] + 4LL) + 556),
        2u);
      v16 = (int *)v139;
    }
    else
    {
      if ( ((int (__fastcall *)(_QWORD *, __int64, __int64))v33)(v154, v25, 0xFFFFFFFFLL) < 0 )
        goto LABEL_233;
      v24 = v129;
      v23 = v174;
    }
LABEL_100:
    v70 = *(_QWORD *)&P[8];
    if ( !*(_QWORD *)&P[8] )
      goto LABEL_233;
  }
  else
  {
    v118 = *v16;
    v130 = v24;
    v176 = v23;
    if ( v19->sin6_family == 23 )
    {
      v145 = *(_DWORD *)&v19->sin6_addr.u.Word[6];
      v119 = v19->sin6_scope_id;
    }
    else
    {
      v145 = *(_DWORD *)&v19->sin6_addr.u.Word[4];
      v119 = 0;
    }
    v70 = InetFindAndReferenceLocalAddressAf(v25, 0LL, v118, (__int64)&v145, v119);
    if ( !v70 )
      goto LABEL_233;
    v24 = v130;
    v23 = v176;
  }
  v25 = v28;
  if ( !v70 )
  {
LABEL_242:
    if ( v25 == v5 )
      goto LABEL_286;
    v120 = v25;
    goto LABEL_285;
  }
  if ( v24 && !v23 )
  {
    v71 = v19[1].sin6_family;
    if ( v24 == v71 )
    {
      if ( v24 != 23
        || v71 != 23
        || (p_sin6_flowinfo = (char *)&v19[1].sin6_addr, !IN6_IS_ADDR_V4MAPPED(&v19[1].sin6_addr)) )
      {
        v72 = v28;
        p_sin6_flowinfo = (char *)&v19[1].sin6_addr;
        goto LABEL_107;
      }
    }
    else
    {
      p_sin6_flowinfo = (char *)&v19[1].sin6_addr;
    }
    v72 = 0LL;
LABEL_107:
    if ( v71 == 23 )
      goto LABEL_109;
    goto LABEL_108;
  }
  v121 = v19[1].sin6_family;
  p_sin6_flowinfo = (char *)&v19[1].sin6_addr;
  if ( v121 == 23 && IN6_IS_ADDR_V4MAPPED(&v19[1].sin6_addr) )
  {
    if ( v23 )
      v72 = v28;
    else
      v72 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    if ( v19[1].sin6_family != 23 )
      p_sin6_flowinfo = (char *)&v19[1].sin6_flowinfo;
    p_sin6_flowinfo += 12;
  }
  else
  {
    if ( v23 || *(_WORD *)(v28 + 24) != v121 )
    {
LABEL_283:
      InetDereferenceLocalAddressAf(v28, v70);
      if ( v28 == v5 )
        goto LABEL_286;
      goto LABEL_284;
    }
    v72 = v28;
    if ( v121 != 23 )
LABEL_108:
      p_sin6_flowinfo = (char *)&v19[1].sin6_flowinfo;
  }
LABEL_109:
  if ( !v72 )
    goto LABEL_283;
  v74 = KfRaiseIrql(2u);
  sin6_port = v19[1].sin6_port;
  v76 = *(_QWORD *)(v70 + 48);
  v175 = v74;
  v178 = v19->sin6_port;
  v135 = v178;
  v132 = sin6_port;
  Context.Signature = 0LL;
  v134 = sin6_port;
  if ( !v76 )
    LODWORD(v76) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(v70 + 16),
                     *(unsigned __int16 *)(v72 + 72),
                     *(unsigned __int16 *)(v72 + 72));
  v77 = *(unsigned __int16 *)(v72 + 72);
  if ( *(_WORD *)(v72 + 24) == 23 )
  {
    v78 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, p_sin6_flowinfo, v77, 0LL) ^ v76;
    v79 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v134, 2LL, 32LL);
    v80 = 34LL;
  }
  else
  {
    v78 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, p_sin6_flowinfo, v77, 0LL) ^ v76;
    v79 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v134, 2LL, 8LL);
    v80 = 10LL;
  }
  v81 = v79 ^ v78;
  v82 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v135, 2LL, v80);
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
      v122 = PartitionCount;
      v85 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v84 % (unsigned __int16)PartitionCount));
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)*v85);
    }
    while ( v122 != PartitionCount );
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
    if ( WORD1(NextEntryHashTable[3].Linkage.Flink) != v132 )
      goto LABEL_260;
    if ( *(_WORD *)(p_Blink + 112) != v178 )
      goto LABEL_260;
    if ( *(_QWORD *)(p_Blink + 16) != v72 )
      goto LABEL_260;
    v89 = *(_QWORD **)(p_Blink + 24);
    if ( *(_QWORD *)(*v89 + 16LL) != *(_QWORD *)(v70 + 16) )
      goto LABEL_260;
    v90 = v89[2];
    if ( *(_WORD *)(v72 + 24) == 23 )
      break;
    if ( *(_DWORD *)v90 == *(_DWORD *)p_sin6_flowinfo )
      goto LABEL_124;
LABEL_260:
    NextEntryHashTable = RtlGetNextEntryHashTable(v85[1], &Context);
    if ( !NextEntryHashTable )
      goto LABEL_261;
  }
  if ( *(_QWORD *)(v90 + 8) != *((_QWORD *)p_sin6_flowinfo + 1) || *(_QWORD *)v90 != *(_QWORD *)p_sin6_flowinfo )
    goto LABEL_260;
LABEL_124:
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  _InterlockedDecrement((volatile signed __int32 *)&(*v85)->TableSize);
  if ( NextEntryHashTable == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)40 )
  {
LABEL_262:
    v123 = v149;
    v124 = TcpFindAndReferenceSynTcb(v72, v70, v149->sin6_port, (_DWORD)p_sin6_flowinfo, v149[1].sin6_port);
    v125 = (KSPIN_LOCK *)v124;
    if ( v124 )
    {
      if ( (*(_BYTE *)(v124 + 138) & 1) != 0 )
        SynTcbConnectionObject = TcpGetSynTcbConnectionObject(v124, a1, a2 + 40);
      else
        SynTcbConnectionObject = -1073741275;
      KeReleaseSpinLockFromDpcLevel(v125);
      TcpDereferenceSynTcb((volatile signed __int32 *)v125);
    }
    else
    {
      v126 = TcpFindAndReferenceTimeWaitTcb(v72, v70, v123->sin6_port, (_DWORD)p_sin6_flowinfo, v123[1].sin6_port);
      v128 = v126;
      if ( v126 )
      {
        if ( *(_BYTE *)(v126 + 69) )
          SynTcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v127, a1, a2 + 40);
        else
          SynTcbConnectionObject = -1073741275;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v128 + 56));
        TcpDereferenceTimeWaitTcb((volatile signed __int32 *)v128);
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
    SynTcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
  else
    SynTcbConnectionObject = -1073741275;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( !*(_DWORD *)(p_Blink + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(p_Blink);
LABEL_130:
  KeLowerIrql(v175);
  v92 = *(_QWORD *)(v133 + 48);
  v93 = *(_QWORD **)(v133 + 40);
  v168 = v93;
  v169 = 0LL;
  v170 = v70;
  v171 = 0LL;
  v94 = *(__int64 (__fastcall **)())(v92 + 152);
  if ( v94 == IpNlpDereferenceLocalAddress )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v93 + 72LL * *(unsigned __int16 *)(v93[5] + 4LL) + 556),
           0xFFFFFFFE) == 3 )
      IppDetachNlClientComplete(v93);
    if ( *(_DWORD *)(v70 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress((_QWORD *)v70);
    }
    else
    {
      v95 = *(_QWORD *)(v70 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v95
                                        + (unsigned int)(*(_DWORD *)(v95 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v95 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v95 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress((PVOID)v70);
      }
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD **))v94)(&v168);
  }
  if ( v72 != v133 )
    InetDereferenceAf(v72);
  v96 = v136;
  if ( (_QWORD *)v133 != v136 )
    InetDereferenceAf(v133);
  v97 = (_QWORD *)v96[5];
  v167[1] = v139;
  v98 = v96[6];
  v167[2] = 0LL;
  v167[0] = v97;
  v99 = *(__int64 (__fastcall **)())(v98 + 224);
  if ( v99 == IpNlpDereferenceCompartment )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v97 + 72LL * *(unsigned __int16 *)(v97[5] + 4LL) + 556),
           0xFFFFFFFE) == 3 )
      IppDetachNlClientComplete(v97);
    v100 = (PIO_WORKITEM *)v158;
    if ( *((int *)v158 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v158 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(v100[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v100);
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))v99)(v167);
  }
  v101 = v96[2];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v101
                                    + (unsigned int)(*(_DWORD *)(v101 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v101 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v101 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v96);
  }
  return SynTcbConnectionObject;
}
