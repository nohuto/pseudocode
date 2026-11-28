/*
 * XREFs of TcpGetConnectionObject @ 0x1C0052C60
 * Callers:
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C0054020 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0054040 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C00901C0 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C00901E0 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0130280 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C01302A0 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C01302C0 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C01302E0 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0130300 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C0130320 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0002940 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0066650 (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C006F460 (IppFindAddressInAddressSetUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008B108 (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C01309C8 (TcpGetSynTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x1C0130D78 (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C013F088 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C013F2BC (TcpFindAndReferenceTimeWaitTcb.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C017E008 (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppDetachNlClientComplete @ 0x1C018B230 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // eax
  const SOCKADDR_IN6 *v3; // r12
  __int64 sin6_family; // rbx
  KIRQL v5; // di
  __int64 v6; // r13
  __int64 v7; // r8
  int ThreadObjectCompartmentId; // eax
  _QWORD *v9; // r14
  int v10; // esi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD **); // rax
  __int64 v13; // rbx
  KIRQL v14; // r15
  _QWORD **v15; // rcx
  _QWORD *v16; // rax
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rdx
  signed __int32 v19; // eax
  __int16 v20; // r8
  ADDRESS_FAMILY v21; // r9
  char v22; // al
  char v23; // r15
  __int16 v24; // r14
  __int64 v25; // rbx
  const IN6_ADDR *v26; // rcx
  ULONG v27; // eax
  unsigned __int16 *Word; // rcx
  PKSPIN_LOCK v29; // r11
  __int64 v30; // rax
  __int64 (__fastcall *v31)(); // rax
  unsigned __int16 *v32; // r15
  unsigned int v33; // ebx
  int **v34; // r14
  int v35; // esi
  __int64 v36; // r12
  int v37; // eax
  int v38; // eax
  __int64 AddressOnInterface; // r15
  volatile signed __int32 *v40; // r14
  char *v41; // r12
  int v42; // ecx
  char *v43; // rsi
  unsigned int v44; // eax
  void *v45; // r14
  _RTL_AVL_TABLE *v46; // r14
  bool v47; // zf
  _RTL_AVL_TABLE *Parent; // r15
  __int64 v49; // rax
  size_t v50; // rcx
  size_t v51; // rax
  TABLE_SEARCH_RESULT v52; // eax
  void *v53; // r14
  __int64 v54; // r8
  __int64 v55; // r10
  signed __int32 v56; // eax
  __int64 v57; // r8
  signed __int32 v58; // eax
  __int64 v59; // rsi
  unsigned __int16 v60; // r8
  __int64 v61; // r14
  unsigned __int16 *p_sin6_flowinfo; // r15
  KIRQL v63; // al
  __int64 v64; // rbx
  unsigned __int16 sin6_port; // ax
  unsigned __int16 v66; // r12
  __int64 v67; // r8
  int v68; // ebx
  int v69; // eax
  __int64 v70; // r9
  __int64 v71; // r15
  __int16 v72; // bx
  ULONG_PTR v73; // r15
  PRTL_DYNAMIC_HASH_TABLE *v74; // rdi
  PRTL_DYNAMIC_HASH_TABLE v75; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v78; // rdx
  _LIST_ENTRY *Flink; // rcx
  int v80; // edx
  unsigned int SynTcbConnectionObject; // edi
  __int64 v82; // r9
  __int64 v83; // rax
  _QWORD *v84; // rcx
  __int64 (__fastcall *v85)(); // rax
  __int64 v86; // r8
  _QWORD *v87; // rcx
  __int64 v88; // rax
  __int64 (__fastcall *v89)(); // rax
  __int64 v90; // r8
  __int64 v91; // rdx
  char *v93; // rax
  KSPIN_LOCK *v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rax
  _QWORD *v97; // r11
  void *v98; // rbx
  int v99; // eax
  __int64 InterfaceByIndex; // rax
  void *v101; // rsi
  char *v102; // rax
  __int64 AddressInAddressSetUnderLock; // rax
  KIRQL v104; // cl
  volatile signed __int32 v105; // r8d
  ULONG sin6_scope_id; // eax
  unsigned __int16 v107; // r8
  __int16 v108; // bx
  const SOCKADDR_IN6 *v109; // rdi
  __int64 v110; // rax
  KSPIN_LOCK *v111; // rbx
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rbx
  __int16 v115; // [rsp+30h] [rbp-D0h]
  KIRQL v116; // [rsp+34h] [rbp-CCh]
  __int64 v117; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v118; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v119; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v120; // [rsp+50h] [rbp-B0h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-A8h]
  __int64 v122; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v123; // [rsp+68h] [rbp-98h] BYREF
  PVOID v124; // [rsp+70h] [rbp-90h]
  int v125; // [rsp+78h] [rbp-88h]
  int v126; // [rsp+7Ch] [rbp-84h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-80h] BYREF
  int v128; // [rsp+84h] [rbp-7Ch] BYREF
  char *v129; // [rsp+88h] [rbp-78h]
  const SOCKADDR_IN6 *v130; // [rsp+90h] [rbp-70h]
  PVOID NodeOrParent; // [rsp+98h] [rbp-68h] BYREF
  __int128 v132; // [rsp+A0h] [rbp-60h]
  void *Buf2; // [rsp+B0h] [rbp-50h]
  _QWORD v134[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE P[24]; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v136; // [rsp+E0h] [rbp-20h]
  size_t v137; // [rsp+E8h] [rbp-18h]
  char *v138; // [rsp+F0h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v145[3]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD *v146; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v147; // [rsp+1A8h] [rbp+A8h]
  __int64 v148; // [rsp+1B8h] [rbp+B8h]
  __int128 v149; // [rsp+1C0h] [rbp+C0h]
  char v152; // [rsp+230h] [rbp+130h]
  KIRQL v153; // [rsp+230h] [rbp+130h]
  KIRQL v154; // [rsp+238h] [rbp+138h]
  unsigned __int16 v155; // [rsp+238h] [rbp+138h]

  v2 = *(_DWORD *)(a2 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v3 = *(const SOCKADDR_IN6 **)(a2 + 16);
  v130 = v3;
  sin6_family = v3->sin6_family;
  if ( (_DWORD)sin6_family != 2 && (_DWORD)sin6_family != 23 )
    return 3221225485LL;
  v5 = KfRaiseIrql(2u);
  memset(&v139, 0, sizeof(v139));
  _InterlockedIncrement(dword_1C0218AD8);
  if ( !KeTestSpinLock(&qword_1C0218AD0) )
  {
    _InterlockedDecrement(dword_1C0218AD8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0218AD0, &v139);
    _InterlockedIncrement(dword_1C0218AD8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139);
  }
  v6 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  if ( v6
    && (v7 = *(_QWORD *)(v6 + 16),
        (_InterlockedExchangeAdd64(
           (volatile signed __int64 *)(*(_QWORD *)v7
                                     + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
           2uLL) & 1) != 0) )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    _InterlockedDecrement(dword_1C0218AD8);
    KeLowerIrql(v5);
  }
  else
  {
    _InterlockedDecrement(dword_1C0218AD8);
    KeLowerIrql(v5);
    if ( !v6 )
      return 3221225659LL;
  }
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = *(_QWORD **)(v6 + 40);
  v10 = ThreadObjectCompartmentId;
  v125 = ThreadObjectCompartmentId;
  v11 = *(_QWORD *)(v6 + 48);
  v124 = 0LL;
  v126 = 0;
  v123 = v9;
  v12 = *(__int64 (__fastcall **)(_QWORD **))(v11 + 216);
  if ( (char *)v12 == (char *)IpNlpReferenceCompartment )
  {
    v13 = *v9;
    if ( !v10 )
      v10 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v14 = KfRaiseIrql(2u);
    memset(&v140, 0, sizeof(v140));
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v13 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 19848), &v140);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
    }
    v15 = (_QWORD **)(*(_QWORD *)(v13 + 19840) + 16LL * (v10 & (unsigned int)(*(_DWORD *)(v13 + 19836) - 1)));
    v16 = *v15;
    if ( *v15 == v15 )
    {
LABEL_153:
      v17 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v17 = (volatile signed __int32 *)(v16 - 6);
        if ( *((_DWORD *)v16 - 12) == v10 )
          break;
        v16 = (_QWORD *)*v16;
        if ( v16 == v15 )
          goto LABEL_153;
      }
      _InterlockedIncrement(v17 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 19856));
    KeLowerIrql(v14);
    if ( v17 )
    {
      v18 = *v9 + 72LL * *(unsigned __int16 *)(v9[5] + 4LL);
      while ( 1 )
      {
        v19 = *(_DWORD *)(v18 + 556);
        if ( (v19 & 1) != 0 )
          break;
        if ( v19 == _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 556), v19 + 2, v19) )
        {
          v124 = (PVOID)v17;
          goto LABEL_22;
        }
      }
      IppDereferenceCompartment((PVOID)v17);
    }
LABEL_155:
    InetDereferenceAf(v6);
    return 3221225732LL;
  }
  if ( (int)v12(&v123) < 0 )
    goto LABEL_155;
  v17 = (volatile signed __int32 *)v124;
LABEL_22:
  if ( !v17 )
    goto LABEL_155;
  v20 = *(_WORD *)(v6 + 24);
  v21 = v3->sin6_family;
  if ( v20 != v3->sin6_family && v21 )
    goto LABEL_259;
  if ( v20 == 23 )
  {
    if ( IN6_IS_ADDR_V4MAPPED(&v3->sin6_addr) )
    {
      v23 = 1;
      v24 = 2;
      v152 = 1;
      v115 = 2;
      v95 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v21 = v3->sin6_family;
      v25 = v95;
      v117 = v95;
      v96 = 20LL;
      if ( v3->sin6_family != 23 )
        v96 = 16LL;
      v22 = *(_DWORD *)((char *)&v3->sin6_family + v96) == 0;
    }
    else
    {
      if ( !v3->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(v26) )
      {
        v23 = 0;
        v22 = 1;
        v24 = 0;
      }
      else
      {
        v22 = 0;
        v24 = 23;
        v23 = 0;
      }
      v25 = v6;
      v115 = v24;
      v117 = v6;
      v152 = 0;
    }
    if ( !v25 )
      goto LABEL_259;
  }
  else
  {
    if ( v21 == 23 )
      v22 = IN6ADDR_ISUNSPECIFIED(v3);
    else
      v22 = v3->sin6_flowinfo == 0;
    v23 = 0;
    v24 = v20;
    v25 = v6;
    v152 = 0;
    v115 = v20;
    v117 = v6;
  }
  if ( v22 )
  {
    v59 = 0LL;
    v152 = v23;
    v117 = v25;
    goto LABEL_166;
  }
  if ( v25 != v6 )
  {
    v105 = *v17;
    v152 = v23;
    v117 = v25;
    if ( v21 == 23 )
    {
      v128 = *(_DWORD *)&v3->sin6_addr.u.Word[6];
      sin6_scope_id = v3->sin6_scope_id;
    }
    else
    {
      v128 = *(_DWORD *)&v3->sin6_addr.u.Word[4];
      sin6_scope_id = 0;
    }
    v59 = InetFindAndReferenceLocalAddressAf(v25, 0, v105, (unsigned int)&v128, sin6_scope_id);
    if ( !v59 )
      goto LABEL_217;
LABEL_166:
    if ( !v59 )
      goto LABEL_218;
    goto LABEL_84;
  }
  if ( v21 == 23 )
  {
    v27 = v3->sin6_scope_id;
    Word = v3->sin6_addr.u.Word;
  }
  else
  {
    v27 = 0;
    Word = (unsigned __int16 *)&v3->sin6_flowinfo;
  }
  v29 = *(PKSPIN_LOCK *)(v25 + 40);
  *(_DWORD *)&P[16] = v27;
  v30 = *(_QWORD *)(v25 + 48);
  v136 = Word;
  *(_OWORD *)P = 0LL;
  *(_DWORD *)&P[20] = 0;
  v134[0] = v29;
  v134[1] = v17;
  v31 = *(__int64 (__fastcall **)())(v30 + 144);
  SpinLock = v29;
  if ( v31 == IpNlpReferenceLocalAddress )
  {
    if ( !*(_QWORD *)&P[8] )
    {
      _InterlockedIncrement(v17 + 8);
      Buf2 = v136;
      v132 = *(_OWORD *)&P[8];
      if ( *(_QWORD *)&P[8] )
      {
        if ( *(_DWORD *)(*(_QWORD *)&P[8] + 24LL) != 1 || *(int *)(*(_QWORD *)&P[8] + 104LL) >= 3 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)&P[8] + 32LL), 1LL);
          v115 = v24;
          v152 = v23;
          v117 = v25;
          goto LABEL_74;
        }
        v115 = v24;
        v34 = (int **)v124;
        goto LABEL_177;
      }
      v32 = v136;
      if ( !v136 )
      {
        v115 = v24;
        v34 = (int **)v124;
LABEL_176:
        v23 = v152;
LABEL_177:
        v122 = 0LL;
        v152 = v23;
        v117 = v25;
        goto LABEL_178;
      }
      v33 = *(_DWORD *)&P[16];
      v34 = (int **)v124;
      v35 = *(_DWORD *)&P[16] >> 28;
      v36 = *((_QWORD *)v124 + 5);
      v37 = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64))(v36 + 168))(v136, 0xFFFFFFFFLL);
      if ( v35 )
      {
        if ( v35 != v37 )
        {
LABEL_175:
          v25 = v117;
          v3 = v130;
          v29 = SpinLock;
          goto LABEL_176;
        }
      }
      else
      {
        v33 = v33 & 0xFFFFFFF | (v37 << 28);
      }
      if ( (v33 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v33 & 0xFFFFFFF) == 0 )
        {
          v38 = *(_DWORD *)v34;
LABEL_47:
          v33 ^= (v33 ^ v38) & 0xFFFFFFF;
LABEL_48:
          v129 = 0LL;
          AddressOnInterface = 0LL;
          v40 = (volatile signed __int32 *)(v34 + 18);
          v116 = KfRaiseIrql(2u);
          memset(&v141, 0, sizeof(v141));
          _InterlockedIncrement(v40 + 2);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v40) )
          {
            _InterlockedDecrement(v40 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40, &v141);
            _InterlockedIncrement(v40 + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
          }
          v138 = (char *)v124 + 160;
          v41 = (char *)*((_QWORD *)v124 + 20);
          if ( v41 == (char *)v124 + 160 )
          {
LABEL_69:
            _InterlockedDecrement((volatile signed __int32 *)v124 + 38);
            KeLowerIrql(v116);
            v55 = AddressOnInterface;
            if ( AddressOnInterface )
              goto LABEL_70;
            goto LABEL_73;
          }
          v42 = v33 & 0xFFFFFFF;
          while ( 1 )
          {
            v43 = v41 - 176;
            if ( v42 )
            {
              v44 = v33 >> 28;
              if ( v33 >> 28 <= 1 )
              {
                if ( v42 != *((_DWORD *)v43 + 2) )
                  goto LABEL_203;
              }
              else if ( v44 < 0xE )
              {
                v42 = v33 & 0xFFFFFFF;
                if ( v33 != *(_DWORD *)&v43[4 * v44 + 776] )
                  goto LABEL_203;
              }
            }
            if ( *(_DWORD *)(*((_QWORD *)v43 + 6) + 20LL) != 24 )
              break;
            v93 = v41 - 176;
            v129 = v41 - 176;
LABEL_131:
            v41 = *(char **)v41;
            if ( v41 == v138 )
            {
              if ( v93 )
                AddressOnInterface = IppFindAddressOnInterfaceEx(v93, Buf2);
              goto LABEL_69;
            }
          }
          v154 = KfRaiseIrql(2u);
          memset(&v142, 0, sizeof(v142));
          _InterlockedIncrement((volatile signed __int32 *)v43 + 100);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v43 + 49) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v43 + 100);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43 + 49, &v142);
            _InterlockedIncrement((volatile signed __int32 *)v43 + 100);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
          }
          v45 = Buf2;
          if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v43 + 40LL) + 176LL))(Buf2) == 3 )
          {
            AddressOnInterface = IppFindMulticastAddressOnInterfaceUnderLock(v41 - 176, v45);
            goto LABEL_68;
          }
          v46 = (_RTL_AVL_TABLE *)(v43 + 608);
          v47 = *((_QWORD *)v43 + 77) == 0LL;
          Parent = (_RTL_AVL_TABLE *)*((_QWORD *)v43 + 76);
          NodeOrParent = 0LL;
          SearchResult = TableEmptyTree;
          v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 40LL) + 16LL);
          v50 = *(unsigned __int16 *)(v49 + 6);
          if ( v47 )
          {
            v53 = Buf2;
            v102 = (char *)RtlLookupElementGenericTableFullAvl(Parent, (char *)Buf2 - 112, &NodeOrParent, &SearchResult);
            if ( !v102 )
              goto LABEL_199;
            Parent = (_RTL_AVL_TABLE *)(v102 - 32);
          }
          else
          {
            if ( Parent == v46 )
            {
LABEL_198:
              Parent = 0LL;
              v52 = TableInsertAsLeft;
            }
            else
            {
              v51 = *(unsigned __int16 *)(v49 + 6);
              v137 = v50;
              while ( memcmp(&Parent[1].WhichOrderedElement, Buf2, v51) )
              {
                Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
                v51 = v137;
                if ( Parent == v46 )
                  goto LABEL_198;
              }
              v52 = TableFoundNode;
              v46 = Parent;
            }
            NodeOrParent = v46;
            v53 = Buf2;
            SearchResult = v52;
          }
          if ( Parent )
          {
            v54 = *(_QWORD *)&Parent[-1].DeleteCount;
            AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v54
                                              + (unsigned int)(*(_DWORD *)(v54 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v54 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v54 + 24), 2uLL);
LABEL_68:
            _InterlockedDecrement((volatile signed __int32 *)v43 + 100);
            KeLowerIrql(v154);
            if ( AddressOnInterface )
              goto LABEL_69;
LABEL_202:
            v42 = v33 & 0xFFFFFFF;
LABEL_203:
            v93 = v129;
            goto LABEL_131;
          }
LABEL_199:
          AddressOnInterface = IppFindAddressInAddressSetUnderLock(v41 - 176, v53, 4LL);
          if ( AddressOnInterface )
          {
            _InterlockedDecrement((volatile signed __int32 *)v43 + 100);
            v104 = v154;
LABEL_207:
            KeLowerIrql(v104);
            _InterlockedDecrement((volatile signed __int32 *)v124 + 38);
            KeLowerIrql(v116);
            v55 = AddressOnInterface;
LABEL_70:
            if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
            {
              IppDereferenceLocalAddress(AddressOnInterface);
              v55 = 0LL;
            }
LABEL_73:
            v25 = v117;
            v3 = v130;
            v24 = v115;
            v29 = SpinLock;
            v23 = v152;
LABEL_74:
            v122 = v55;
            if ( v55 )
            {
LABEL_75:
              if ( *((int *)v17 + 8) <= 0 )
                KeBugCheck(0x1Cu);
              v56 = _InterlockedExchangeAdd(v17 + 8, 0xFFFFFFFF);
              v17 = (volatile signed __int32 *)v124;
              if ( v56 == 1 )
              {
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v124 + 16),
                  IppCleanupCompartmentWorkerRoutine,
                  DelayedWorkQueue,
                  v124);
                v29 = SpinLock;
              }
              if ( v122 )
              {
                v57 = *v29 + 72LL * *(unsigned __int16 *)(v29[5] + 4);
                while ( 1 )
                {
                  v58 = *(_DWORD *)(v57 + 556);
                  if ( (v58 & 1) != 0 )
                    break;
                  if ( v58 == _InterlockedCompareExchange((volatile signed __int32 *)(v57 + 556), v58 + 2, v58) )
                  {
                    v17 = (volatile signed __int32 *)v124;
                    *(_QWORD *)&P[8] = v122;
                    goto LABEL_83;
                  }
                }
                IppDereferenceLocalAddress(v122);
                v17 = (volatile signed __int32 *)v124;
              }
LABEL_217:
              if ( v25 )
              {
LABEL_218:
                if ( v25 == v6 )
                  goto LABEL_259;
LABEL_258:
                InetDereferenceAf(v25);
              }
LABEL_259:
              InetDereferenceCompartmentAf(v6, v17);
              InetDereferenceAf(v6);
              return 3221225991LL;
            }
            v34 = (int **)v124;
LABEL_178:
            if ( v34[5] == &Ipv4Global )
            {
              v98 = Buf2;
              if ( *(_BYTE *)Buf2 == 127 )
              {
                v99 = *(_DWORD *)Buf2;
                if ( *(_DWORD *)Buf2 != in4addr_loopback
                  && v99 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
                  && v99 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
                {
                  InterfaceByIndex = IppFindInterfaceByIndex(v34, *((unsigned int *)v34 + 7));
                  v101 = (void *)InterfaceByIndex;
                  if ( InterfaceByIndex )
                  {
                    IppFindOrCreateLocalEphemeralAddress(v98, InterfaceByIndex, &v122);
                    IppDereferenceInterface(v101);
                  }
                  v29 = SpinLock;
                }
              }
              v25 = v117;
            }
            v24 = v115;
            goto LABEL_75;
          }
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v41 - 176, v53, 2LL);
          _InterlockedDecrement((volatile signed __int32 *)v43 + 100);
          AddressOnInterface = AddressInAddressSetUnderLock;
          v104 = v154;
          if ( AddressInAddressSetUnderLock )
            goto LABEL_207;
          KeLowerIrql(v154);
          goto LABEL_202;
        }
      }
      else
      {
        if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v36 + 28), v32) )
          goto LABEL_48;
        if ( (v33 & 0xFFFFFFF) == 0 )
        {
          v38 = *((_DWORD *)v34 + 7);
          goto LABEL_47;
        }
      }
      goto LABEL_175;
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)&P[8] + 32LL), 1LL);
    _InterlockedExchangeAdd((volatile signed __int32 *)(*v97 + 72LL * *(unsigned __int16 *)(v97[5] + 4LL) + 556), 2u);
    v17 = (volatile signed __int32 *)v124;
    v152 = v23;
    v117 = v25;
  }
  else
  {
    v152 = v23;
    v117 = v25;
    if ( ((int (__fastcall *)(_QWORD *, __int64))v31)(v134, 0xFFFFFFFFLL) < 0 )
      goto LABEL_217;
  }
LABEL_83:
  v59 = *(_QWORD *)&P[8];
  if ( !*(_QWORD *)&P[8] )
    goto LABEL_217;
LABEL_84:
  if ( v24 && !v23 )
  {
    v60 = v3[1].sin6_family;
    if ( v24 != v60 || v24 == 23 && v60 == 23 && IN6_IS_ADDR_V4MAPPED(&v3[1].sin6_addr) )
      v61 = 0LL;
    else
      v61 = v25;
    if ( v60 == 23 )
    {
      p_sin6_flowinfo = v3[1].sin6_addr.u.Word;
      goto LABEL_91;
    }
LABEL_90:
    p_sin6_flowinfo = (unsigned __int16 *)&v3[1].sin6_flowinfo;
LABEL_91:
    v118 = p_sin6_flowinfo;
    goto LABEL_92;
  }
  v107 = v3[1].sin6_family;
  p_sin6_flowinfo = v3[1].sin6_addr.u.Word;
  v118 = v3[1].sin6_addr.u.Word;
  if ( v107 == 23 && IN6_IS_ADDR_V4MAPPED(&v3[1].sin6_addr) )
  {
    if ( v152 )
    {
      v61 = v25;
    }
    else
    {
      v61 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      if ( v3[1].sin6_family != 23 )
        p_sin6_flowinfo = (unsigned __int16 *)&v3[1].sin6_flowinfo;
    }
    p_sin6_flowinfo += 6;
    goto LABEL_91;
  }
  if ( v152 || *(_WORD *)(v25 + 24) != v107 )
  {
LABEL_257:
    InetDereferenceLocalAddressAf(v25, v59);
    if ( v25 != v6 )
      goto LABEL_258;
    goto LABEL_259;
  }
  v61 = v25;
  if ( v107 != 23 )
    goto LABEL_90;
LABEL_92:
  if ( !v61 )
    goto LABEL_257;
  v63 = KfRaiseIrql(2u);
  v64 = *(_QWORD *)(v59 + 48);
  v153 = v63;
  sin6_port = v3[1].sin6_port;
  v66 = v3->sin6_port;
  v120 = v66;
  v155 = sin6_port;
  Context.Signature = 0LL;
  v119 = sin6_port;
  if ( !v64 )
    LODWORD(v64) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(v59 + 16),
                     *(unsigned __int16 *)(v61 + 72),
                     *(unsigned __int16 *)(v61 + 72));
  v67 = *(unsigned __int16 *)(v61 + 72);
  if ( *(_WORD *)(v61 + 24) == 23 )
  {
    v68 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, p_sin6_flowinfo, v67, 0LL) ^ v64;
    v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v119, 2LL, 32LL);
    v70 = 34LL;
  }
  else
  {
    v68 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, p_sin6_flowinfo, v67, 0LL) ^ v64;
    v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v119, 2LL, 8LL);
    v70 = 10LL;
  }
  v71 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, v70) ^ v69 ^ v68;
  v72 = PartitionCount;
  v73 = v71 | 0x80000000LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v74 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v73 % (unsigned __int16)PartitionCount));
  v75 = *v74;
  SpinLock = (PKSPIN_LOCK)&v75->Flags;
  _InterlockedIncrement((volatile signed __int32 *)&v75->TableSize);
  if ( !KeTestSpinLock((PKSPIN_LOCK)&v75->Flags) )
  {
    v94 = SpinLock;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v94, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v72 != PartitionCount )
  {
    do
    {
      _InterlockedDecrement((volatile signed __int32 *)&(*v74)->TableSize);
      v108 = PartitionCount;
      v74 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v73 % (unsigned __int16)PartitionCount));
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)&(*v74)->Flags);
    }
    while ( v108 != PartitionCount );
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable(v74[1], v73, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_235:
    v80 = (int)v118;
    _InterlockedDecrement((volatile signed __int32 *)&(*v74)->TableSize);
    goto LABEL_236;
  }
  while ( 1 )
  {
    p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
    if ( WORD1(NextEntryHashTable[3].Linkage.Flink) != v155 )
      goto LABEL_234;
    if ( *((_WORD *)p_Blink + 56) != v66 )
      goto LABEL_234;
    if ( p_Blink[2] != (_LIST_ENTRY *)v61 )
      goto LABEL_234;
    v78 = p_Blink[3];
    if ( v78->Flink[1].Flink != *(_LIST_ENTRY **)(v59 + 16) )
      goto LABEL_234;
    Flink = v78[1].Flink;
    v80 = (int)v118;
    if ( *(_WORD *)(v61 + 24) == 23 )
      break;
    if ( LODWORD(Flink->Flink) == *(_DWORD *)v118 )
      goto LABEL_107;
LABEL_234:
    NextEntryHashTable = RtlGetNextEntryHashTable(v74[1], &Context);
    if ( !NextEntryHashTable )
      goto LABEL_235;
  }
  if ( Flink->Blink != (_LIST_ENTRY *)*((_QWORD *)v118 + 1) || Flink->Flink != *(_LIST_ENTRY **)v118 )
    goto LABEL_234;
LABEL_107:
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
  _InterlockedDecrement((volatile signed __int32 *)&(*v74)->TableSize);
  if ( NextEntryHashTable == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)40 )
  {
LABEL_236:
    v109 = v130;
    v110 = TcpFindAndReferenceSynTcb(v61, v59, v130->sin6_port, v80, v130[1].sin6_port);
    v111 = (KSPIN_LOCK *)v110;
    if ( v110 )
    {
      if ( (*(_BYTE *)(v110 + 138) & 1) != 0 )
        SynTcbConnectionObject = TcpGetSynTcbConnectionObject(v110, a1, a2 + 40);
      else
        SynTcbConnectionObject = -1073741275;
      KeReleaseSpinLockFromDpcLevel(v111);
      TcpDereferenceSynTcb(v111);
    }
    else
    {
      v112 = TcpFindAndReferenceTimeWaitTcb(v61, v59, v109->sin6_port, (_DWORD)v118, v109[1].sin6_port);
      v114 = v112;
      if ( v112 )
      {
        if ( *(_BYTE *)(v112 + 69) )
          SynTcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v113, a1, a2 + 40);
        else
          SynTcbConnectionObject = -1073741275;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v114 + 56));
        TcpDereferenceTimeWaitTcb(v114);
      }
      else
      {
        SynTcbConnectionObject = -1073741275;
        *(_DWORD *)(a2 + 80) = 0;
        *(_DWORD *)(a2 + 64) = 0;
      }
    }
    goto LABEL_113;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
    SynTcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
  else
    SynTcbConnectionObject = -1073741275;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( !*((_DWORD *)p_Blink + 26) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(p_Blink);
LABEL_113:
  KeLowerIrql(v153);
  v148 = v59;
  v147 = 0LL;
  v83 = *(_QWORD *)(v117 + 48);
  v84 = *(_QWORD **)(v117 + 40);
  v149 = 0LL;
  v146 = v84;
  v85 = *(__int64 (__fastcall **)())(v83 + 152);
  if ( v85 == IpNlpDereferenceLocalAddress )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v84 + 72LL * *(unsigned __int16 *)(v84[5] + 4LL) + 556),
           0xFFFFFFFE) == 3 )
      IppDetachNlClientComplete(v84);
    if ( *(_DWORD *)(v59 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress((PVOID)v59);
    }
    else
    {
      v86 = *(_QWORD *)(v59 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v86
                                        + (unsigned int)(*(_DWORD *)(v86 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v86 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v86 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress((PVOID)v59);
      }
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD **))v85)(&v146);
  }
  if ( v61 != v117 )
    InetDereferenceAf(v61);
  if ( v117 != v6 )
    InetDereferenceAf(v117);
  v87 = *(_QWORD **)(v6 + 40);
  v145[1] = v124;
  v88 = *(_QWORD *)(v6 + 48);
  v145[2] = 0LL;
  v145[0] = v87;
  v89 = *(__int64 (__fastcall **)())(v88 + 224);
  if ( v89 == IpNlpDereferenceCompartment )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v87 + 72LL * *(unsigned __int16 *)(v87[5] + 4LL) + 556),
           0xFFFFFFFE) == 3 )
      IppDetachNlClientComplete(v87);
    if ( *((int *)v124 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v124 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v124 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v124);
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))v89)(v145);
  }
  v90 = *(_QWORD *)(v6 + 16);
  v91 = (unsigned int)(*(_DWORD *)(v90 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v90 + 20)));
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v90 + v91), 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v90 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v6, v91, v90, v82);
  }
  return SynTcbConnectionObject;
}
