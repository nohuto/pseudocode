/*
 * XREFs of TcpEnumerateConnections @ 0x1C009DFBC
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009DDFC (TcpEnumerateConnectionType.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  KIRQL v9; // di
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // r9
  bool v13; // cf
  unsigned __int16 v14; // ax
  __int16 v15; // r10
  _LIST_ENTRY *Flink; // rdx
  int Blink; // eax
  _LIST_ENTRY *v18; // r11
  __int64 v19; // r8
  _LIST_ENTRY *v20; // rdx
  _LIST_ENTRY v21; // xmm0
  char v22; // al
  __m128i *v23; // rcx
  int v24; // ecx
  __int16 v25; // r9
  int Blink_high; // eax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int128 v29; // xmm0
  char v30; // al
  __m128i *v31; // rcx
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // r9
  PKSPIN_LOCK v35; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v36; // rbx
  __int64 v37; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v39; // rax
  KIRQL v40; // r15
  _LIST_ENTRY *v41; // r9
  PKSPIN_LOCK v42; // rbx
  PRTL_DYNAMIC_HASH_TABLE *v43; // rsi
  PKSPIN_LOCK v44; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v45; // rax
  __int64 p_Blink; // rbx
  KIRQL v47; // di
  __int64 v48; // r10
  __int16 v49; // r11
  __int64 v50; // rdx
  int v51; // eax
  __int128 *v52; // rdx
  __int64 v53; // r9
  __int64 v54; // r8
  int v55; // r11d
  __int128 v56; // xmm0
  char v57; // r10
  const IN6_ADDR *v58; // rcx
  __int64 v59; // rcx
  char v60; // r10
  int v61; // ecx
  __int64 v62; // rcx
  __int16 v63; // dx
  int v64; // eax
  __int128 *v65; // r10
  __int64 v66; // r9
  __int64 v67; // r8
  __int128 v68; // xmm0
  char v69; // r10
  const IN6_ADDR *v70; // rcx
  __int64 v71; // rcx
  char v72; // r10
  int v73; // ecx
  PKSPIN_LOCK v74; // rbx
  PKSPIN_LOCK v75; // rbx
  __int64 v76; // rbx
  KIRQL v77; // di
  __int64 v78; // rcx
  PKSPIN_LOCK v79; // rbx
  PKSPIN_LOCK v80; // rbx
  __int8 v81; // al
  __int8 v82; // al
  _RTL_DYNAMIC_HASH_TABLE *v83; // rcx
  unsigned __int16 v84; // [rsp+30h] [rbp-A9h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-A5h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-91h] BYREF
  __int64 v88; // [rsp+60h] [rbp-79h] BYREF
  __int64 v89; // [rsp+68h] [rbp-71h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp-69h] BYREF
  __m128i v91; // [rsp+98h] [rbp-41h] BYREF
  __m128i v92; // [rsp+A8h] [rbp-31h] BYREF
  __m128i v93; // [rsp+B8h] [rbp-21h] BYREF
  __m128i v94; // [rsp+C8h] [rbp-11h] BYREF

  v6 = a1;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v88 = 0LL;
  v7 = a4;
  v89 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&v88);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C0218AD0);
  v10 = *((_QWORD *)&TcpInetTransport + v6 + 59);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v11
                                      + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0218AD8);
  KeLowerIrql(v9);
  if ( !v10 )
    return 0LL;
  v13 = PartitionCount != 0;
  v14 = 0;
  while ( 1 )
  {
    v84 = v14;
    if ( !v13 )
    {
      v37 = *(_QWORD *)(v10 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v37
                                        + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v10, 2LL, v37, v12);
      }
      return 0LL;
    }
    v43 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v14);
    v44 = (PKSPIN_LOCK)*v43;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v43)->Flags, &LockHandle);
    while ( *((_DWORD *)v44 + 2) )
      ;
    RtlInitWeakEnumerationHashTable(v43[1], &Enumerator);
    while ( 1 )
    {
      v45 = RtlWeaklyEnumerateEntryHashTable(v43[1], &Enumerator);
      if ( !v45 )
        break;
      if ( *a6 == a5 )
      {
        v83 = v43[1];
        goto LABEL_201;
      }
      p_Blink = (__int64)&v45[-2].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&v45[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
        && (v48 = *(_QWORD *)(p_Blink + 16), v48 == v10)
        && **(_DWORD **)(p_Blink + 1088) == ThreadObjectCompartmentId )
      {
        v49 = *(_WORD *)(p_Blink + 112);
        v50 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
        v51 = *(_DWORD *)(v50 + 8);
        v52 = *(__int128 **)v50;
        v53 = a2 + 56LL * (unsigned int)*a6;
        v54 = v53 + 8;
        if ( *(_WORD *)(v48 + 24) == 23 )
        {
          *(_WORD *)(v53 + 2) = v49;
          v55 = 0;
          *(_DWORD *)(v53 + 4) = 0;
          *(_WORD *)v53 = 23;
          v56 = *v52;
          *(_DWORD *)(v53 + 24) = v51;
          *(_OWORD *)v54 = v56;
          v57 = *(_BYTE *)v54;
          if ( *(_BYTE *)v54 == 0xFF )
          {
            v61 = *(_BYTE *)(v53 + 9) & 0xF;
          }
          else
          {
            v58 = (const IN6_ADDR *)(v53 + 8);
            v91 = 0LL;
            if ( (v54 & 1) != 0 )
            {
              v58 = (const IN6_ADDR *)&v91;
              v91 = *(__m128i *)v54;
              v57 = _mm_cvtsi128_si32(v91);
            }
            if ( v57 == -2 && (v58->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v58) )
            {
              v61 = 2;
            }
            else if ( v60 == -2 && (*(_BYTE *)(v59 + 1) & 0xC0) == 0xC0 )
            {
              v61 = 5;
            }
            else
            {
              v61 = 14;
            }
          }
          if ( *(_WORD *)v54 == (_WORD)v55
            && *(_WORD *)(v54 + 2) == (_WORD)v55
            && *(_WORD *)(v54 + 4) == (_WORD)v55
            && *(_WORD *)(v54 + 6) == (_WORD)v55
            && *(_WORD *)(v54 + 8) == (_WORD)v55
            && *(_WORD *)(v54 + 10) == (_WORD)v55
            && *(_WORD *)(v54 + 12) == (_WORD)v55
            && *(_WORD *)(v54 + 14) == 256
            || v61 == 14 )
          {
            *(_DWORD *)(v53 + 24) = v55;
          }
          if ( *(_DWORD *)(v53 + 24) >> 28 == v61 )
            *(_DWORD *)(v53 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v53 + 4) = *(_DWORD *)v52;
          *(_WORD *)(v53 + 2) = v49;
          v55 = 0;
          *(_WORD *)v53 = 2;
          *(_QWORD *)v54 = 0LL;
        }
        v62 = *(_QWORD *)(p_Blink + 24);
        v63 = *(_WORD *)(p_Blink + 114);
        v64 = *(_DWORD *)(v62 + 8);
        v65 = *(__int128 **)(v62 + 16);
        v66 = 56LL * (unsigned int)*a6;
        v67 = v66 + a2 + 36;
        v7 = v89;
        if ( *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL) == 23 )
        {
          *(_WORD *)(v66 + a2 + 30) = v63;
          *(_WORD *)(v66 + a2 + 28) = 23;
          *(_DWORD *)(v66 + a2 + 32) = v55;
          v68 = *v65;
          *(_DWORD *)(v66 + a2 + 52) = v64;
          *(_OWORD *)v67 = v68;
          v69 = *(_BYTE *)v67;
          if ( *(_BYTE *)v67 == 0xFF )
          {
            v73 = *(_BYTE *)(v67 + 1) & 0xF;
          }
          else
          {
            v70 = (const IN6_ADDR *)(v66 + a2 + 36);
            v92 = 0LL;
            if ( (v67 & 1) != 0 )
            {
              v70 = (const IN6_ADDR *)&v92;
              v92 = *(__m128i *)v67;
              v69 = _mm_cvtsi128_si32(v92);
            }
            if ( v69 == -2 && (v70->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v70) )
            {
              v73 = 2;
            }
            else if ( v72 == -2 && (*(_BYTE *)(v71 + 1) & 0xC0) == 0xC0 )
            {
              v73 = 5;
            }
            else
            {
              v73 = 14;
            }
          }
          if ( *(_WORD *)v67 == (_WORD)v55
            && *(_WORD *)(v67 + 2) == (_WORD)v55
            && *(_WORD *)(v67 + 4) == (_WORD)v55
            && *(_WORD *)(v67 + 6) == (_WORD)v55
            && *(_WORD *)(v67 + 8) == (_WORD)v55
            && *(_WORD *)(v67 + 10) == (_WORD)v55
            && *(_WORD *)(v67 + 12) == (_WORD)v55
            && *(_WORD *)(v67 + 14) == 256
            || v73 == 14 )
          {
            *(_DWORD *)(v66 + a2 + 52) = v55;
          }
          if ( *(_DWORD *)(v66 + a2 + 52) >> 28 == v73 )
            *(_DWORD *)(v66 + a2 + 52) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v66 + a2 + 32) = *(_DWORD *)v65;
          *(_WORD *)(v66 + a2 + 28) = 2;
          *(_WORD *)(v66 + a2 + 30) = v63;
          *(_QWORD *)v67 = 0LL;
        }
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = *(_BYTE *)(p_Blink + 697) & 1;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(p_Blink + 697) & 4) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*(_DWORD *)(p_Blink + 712) & 0x1000) != 0;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(p_Blink + 708);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(p_Blink + 709);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(p_Blink + 752));
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = *(_QWORD *)(p_Blink + 768);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = *(_QWORD *)(p_Blink + 800);
          v55 = 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( v7 )
        {
          *(_BYTE *)(v7 + 20LL * (unsigned int)*a6 + 4) = (*(_BYTE *)(p_Blink + 697) & 0x20) == 0;
          *(_DWORD *)(v7 + 20LL * (unsigned int)*a6) = *(_DWORD *)(p_Blink + 108) + 1;
          *(_DWORD *)(v7 + 20LL * (unsigned int)*a6 + 8) = v55;
          *(_DWORD *)(v7 + 20LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(p_Blink + 660) << 8) >> 8;
          *(_DWORD *)(v7 + 20LL * (unsigned int)*a6 + 16) = (v88 - *(_QWORD *)(p_Blink + 792)) / 10000;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v47);
        if ( !*(_DWORD *)(p_Blink + 104) )
LABEL_202:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
          TcpCleanupTcb(p_Blink);
        ++*a6;
        v74 = (PKSPIN_LOCK)*v43;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v43)->Flags, &LockHandle);
        while ( *((_DWORD *)v74 + 2) )
          ;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v47);
        if ( !*(_DWORD *)(p_Blink + 104) )
          goto LABEL_202;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(p_Blink + 116) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
          {
            *(_QWORD *)(p_Blink + 600) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(p_Blink + 600));
          }
          else
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 600);
          }
        }
        v75 = (PKSPIN_LOCK)*v43;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v43)->Flags, &LockHandle);
        while ( *((_DWORD *)v75 + 2) )
          ;
      }
    }
    RtlEndWeakEnumerationHashTable(v43[1], &Enumerator);
    RtlInitWeakEnumerationHashTable(v43[1] + 3, &Enumerator);
    while ( 1 )
    {
      v39 = RtlWeaklyEnumerateEntryHashTable(v43[1] + 3, &Enumerator);
      if ( !v39 )
        break;
      if ( *a6 == a5 )
      {
        v83 = v43[1] + 3;
        goto LABEL_201;
      }
      v76 = (__int64)&v39[-1].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&v39[-1].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v76);
      if ( (*(_BYTE *)(v76 + 138) & 1) != 0
        && (v78 = *(_QWORD *)(v76 + 72), v78 == v10)
        && **(_DWORD **)(*(_QWORD *)(v76 + 88) + 88LL) == ThreadObjectCompartmentId )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(v78 + 24),
          a2 + 56LL * (unsigned int)*a6,
          **(IN6_ADDR ***)(*(_QWORD *)(v76 + 80) + 16LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v76 + 80) + 16LL) + 8LL),
          *(_WORD *)(v76 + 132));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v76 + 72) + 24LL),
          56LL * (unsigned int)*a6 + a2 + 28,
          (IN6_ADDR *)(v76 + 112),
          *(_DWORD *)(v76 + 128),
          *(_WORD *)(v76 + 134));
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*(_BYTE *)(v76 + 138) & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(v76 + 138) & 0x20) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *(_BYTE *)(v76 + 138) >> 7;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(v76 + 171);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(v76 + 170);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(v76 + 88) + 48LL));
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( v7 )
        {
          *(_DWORD *)(v7 + 20LL * (unsigned int)*a6) = 4;
          *(_BYTE *)(v7 + 20LL * (unsigned int)*a6 + 4) = 0;
          *(_DWORD *)(v7 + 20LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(v7 + 20LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(v76 + 176) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v76, v77);
        TcpDereferenceSynTcb(v76);
        ++*a6;
        v79 = (PKSPIN_LOCK)*v43;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v43)->Flags, &LockHandle);
        while ( *((_DWORD *)v79 + 2) )
          ;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v76, v77);
        TcpDereferenceSynTcb(v76);
        v80 = (PKSPIN_LOCK)*v43;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v43)->Flags, &LockHandle);
        while ( *((_DWORD *)v80 + 2) )
          ;
      }
    }
    RtlEndWeakEnumerationHashTable(v43[1] + 3, &Enumerator);
    RtlInitWeakEnumerationHashTable(v43[1] + 1, &Enumerator);
    v36 = RtlWeaklyEnumerateEntryHashTable(v43[1] + 1, &Enumerator);
    if ( v36 )
      break;
LABEL_44:
    RtlEndWeakEnumerationHashTable(v43[1] + 1, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = v84 + 1;
    v13 = (unsigned __int16)(v84 + 1) < (unsigned __int16)PartitionCount;
  }
  while ( *a6 != a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)&v36[2].Signature, 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v36[2].Linkage.Blink);
    if ( BYTE5(v36[2].Signature)
      && (v41 = v36[2].Linkage.Flink, v41 == (_LIST_ENTRY *)v10)
      && v36[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
    {
      v15 = WORD1(v36[3].Linkage.Flink);
      Flink = v36[3].Linkage.Blink[1].Flink;
      Blink = (int)Flink->Blink;
      v18 = Flink->Flink;
      v19 = a2 + 56LL * (unsigned int)*a6;
      v20 = (_LIST_ENTRY *)(v19 + 8);
      if ( LOWORD(v41[1].Blink) == 23 )
      {
        *(_WORD *)(v19 + 2) = v15;
        *(_DWORD *)(v19 + 4) = 0;
        *(_WORD *)v19 = 23;
        v21 = *v18;
        *(_DWORD *)(v19 + 24) = Blink;
        *v20 = v21;
        v22 = (char)v20->Flink;
        if ( LOBYTE(v20->Flink) == 0xFF )
        {
          v24 = *(_BYTE *)(v19 + 9) & 0xF;
        }
        else
        {
          v23 = (__m128i *)(v19 + 8);
          v93 = 0LL;
          if ( ((unsigned __int8)v20 & 1) != 0 )
          {
            v23 = &v93;
            v93 = *(__m128i *)v20;
            v22 = _mm_cvtsi128_si32(v93);
          }
          if ( (v22 != -2 || (v23->m128i_i8[1] & 0xC0) != 0x80)
            && (v23->m128i_i16[0]
             || v23->m128i_i16[1]
             || v23->m128i_i16[2]
             || v23->m128i_i16[3]
             || v23->m128i_i16[4]
             || v23->m128i_i16[5]
             || v23->m128i_i16[6]
             || v23->m128i_i16[7] != 256) )
          {
            if ( v23->m128i_i8[0] != -2 || (v81 = v23->m128i_i8[1], v24 = 5, (v81 & 0xC0) != 0xC0) )
              v24 = 14;
          }
          else
          {
            v24 = 2;
          }
        }
        if ( !LOWORD(v20->Flink)
          && !*(_WORD *)(v19 + 10)
          && !*(_WORD *)(v19 + 12)
          && !*(_WORD *)(v19 + 14)
          && !*(_WORD *)(v19 + 16)
          && !*(_WORD *)(v19 + 18)
          && !*(_WORD *)(v19 + 20)
          && *(_WORD *)(v19 + 22) == 256
          || v24 == 14 )
        {
          *(_DWORD *)(v19 + 24) = 0;
        }
        if ( *(_DWORD *)(v19 + 24) >> 28 == v24 )
          *(_DWORD *)(v19 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v19 + 4) = v18->Flink;
        *(_WORD *)(v19 + 2) = v15;
        *(_WORD *)v19 = 2;
        v20->Flink = 0LL;
      }
      v25 = WORD2(v36[3].Linkage.Flink);
      Blink_high = HIDWORD(v36[4].Linkage.Blink);
      v27 = 56LL * (unsigned int)*a6;
      v28 = v27 + a2 + 36;
      if ( LOWORD(v36[2].Linkage.Flink[1].Blink) == 23 )
      {
        *(_WORD *)(v27 + a2 + 30) = v25;
        *(_WORD *)(v27 + a2 + 28) = 23;
        *(_DWORD *)(v27 + a2 + 32) = 0;
        v29 = *(_OWORD *)&v36[3].Signature;
        *(_DWORD *)(v27 + a2 + 52) = Blink_high;
        *(_OWORD *)v28 = v29;
        v30 = *(_BYTE *)v28;
        if ( *(_BYTE *)v28 == 0xFF )
        {
          v32 = *(_BYTE *)(v28 + 1) & 0xF;
        }
        else
        {
          v31 = (__m128i *)(v27 + a2 + 36);
          v94 = 0LL;
          if ( (v28 & 1) != 0 )
          {
            v31 = &v94;
            v94 = *(__m128i *)v28;
            v30 = _mm_cvtsi128_si32(v94);
          }
          if ( (v30 != -2 || (v31->m128i_i8[1] & 0xC0) != 0x80)
            && (v31->m128i_i16[0]
             || v31->m128i_i16[1]
             || v31->m128i_i16[2]
             || v31->m128i_i16[3]
             || v31->m128i_i16[4]
             || v31->m128i_i16[5]
             || v31->m128i_i16[6]
             || v31->m128i_i16[7] != 256) )
          {
            if ( v31->m128i_i8[0] != -2 || (v82 = v31->m128i_i8[1], v32 = 5, (v82 & 0xC0) != 0xC0) )
              v32 = 14;
          }
          else
          {
            v32 = 2;
          }
        }
        if ( !*(_WORD *)v28
          && !*(_WORD *)(v28 + 2)
          && !*(_WORD *)(v28 + 4)
          && !*(_WORD *)(v28 + 6)
          && !*(_WORD *)(v28 + 8)
          && !*(_WORD *)(v28 + 10)
          && !*(_WORD *)(v28 + 12)
          && *(_WORD *)(v28 + 14) == 256
          || v32 == 14 )
        {
          *(_DWORD *)(v27 + a2 + 52) = 0;
        }
        if ( *(_DWORD *)(v27 + a2 + 52) >> 28 == v32 )
          *(_DWORD *)(v27 + a2 + 52) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v27 + a2 + 32) = v36[3].Signature;
        *(_WORD *)(v27 + a2 + 28) = 2;
        *(_WORD *)(v27 + a2 + 30) = v25;
        *(_QWORD *)v28 = 0LL;
      }
      if ( a3 )
      {
        v33 = 32LL * (unsigned int)*a6;
        *(_OWORD *)(v33 + a3) = 0LL;
        *(_OWORD *)(v33 + a3 + 16) = 0LL;
      }
      v34 = v89;
      if ( v89 )
      {
        *(_DWORD *)(v89 + 20LL * (unsigned int)*a6) = 11;
        *(_BYTE *)(v34 + 20LL * (unsigned int)*a6 + 4) = 0;
        *(_DWORD *)(v34 + 20LL * (unsigned int)*a6 + 8) = 0;
        *(_DWORD *)(v34 + 20LL * (unsigned int)*a6 + 12) = 6;
        *(_DWORD *)(v34 + 20LL * (unsigned int)*a6 + 16) = (signed __int64)(v88 - (unsigned __int64)v36[6].Linkage.Blink)
                                                         / 10000;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v36[2].Linkage.Blink, v40);
      if ( !LODWORD(v36[2].Signature) )
        goto LABEL_202;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v36[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb(v36);
      ++*a6;
      v35 = (PKSPIN_LOCK)*v43;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v43)->Flags, &LockHandle);
      while ( *((_DWORD *)v35 + 2) )
        ;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&v36[2].Linkage.Blink, v40);
      if ( !LODWORD(v36[2].Signature) )
        goto LABEL_202;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v36[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb(v36);
      v42 = (PKSPIN_LOCK)*v43;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v43)->Flags, &LockHandle);
      while ( *((_DWORD *)v42 + 2) )
        ;
    }
    v36 = RtlWeaklyEnumerateEntryHashTable(v43[1] + 1, &Enumerator);
    if ( !v36 )
    {
      v7 = v89;
      goto LABEL_44;
    }
  }
  v83 = v43[1] + 1;
LABEL_201:
  RtlEndWeakEnumerationHashTable(v83, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  InetDereferenceAf(v10);
  return 261LL;
}
