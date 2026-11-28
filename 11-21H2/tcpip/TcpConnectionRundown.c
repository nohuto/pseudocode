/*
 * XREFs of TcpConnectionRundown @ 0x1C00BE7B8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00BE4F0 (McGenControlCallbackV2.c)
 *     TcpDoTraceRundown @ 0x1C012FEE0 (TcpDoTraceRundown.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C004BE60 (TcpipEvaluateTlFilter.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer @ 0x1C012F898 (McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer.c)
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer @ 0x1C012FA30 (McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer.c)
 *     NetioRingBufferPop @ 0x1C012FD30 (NetioRingBufferPop.c)
 *     TcpTraceConnectionSummary @ 0x1C013953C (TcpTraceConnectionSummary.c)
 */

void TcpConnectionRundown()
{
  unsigned __int16 v0; // r13
  KIRQL v1; // bl
  PRTL_DYNAMIC_HASH_TABLE *v2; // r14
  PKSPIN_LOCK v3; // rbx
  __int64 p_Blink; // r15
  PKSPIN_LOCK v5; // rbx
  __int64 v6; // r8
  __int16 v7; // cx
  unsigned __int8 ProcessId; // al
  __int64 v9; // rcx
  char v10; // di
  UCHAR v11; // al
  int v12; // ebx
  int v13; // esi
  char ProcessStartKey; // al
  int v15; // edx
  PKSPIN_LOCK v16; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  __int64 v18; // rbx
  PKSPIN_LOCK v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  UCHAR v22; // al
  char v23; // r8
  PKSPIN_LOCK v24; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rax
  PKSPIN_LOCK v26; // rbx
  __int64 v27; // rax
  UCHAR v28; // al
  PKSPIN_LOCK v29; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rax
  __int64 v31; // rbx
  UCHAR v32; // al
  int v33; // edx
  KIRQL v34; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v38[3]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v39; // [rsp+108h] [rbp+0h]
  _TIME_FIELDS TimeFields; // [rsp+110h] [rbp+8h] BYREF
  __int128 v41; // [rsp+120h] [rbp+18h] BYREF
  __int128 v42; // [rsp+130h] [rbp+28h] BYREF
  __int128 v43; // [rsp+140h] [rbp+38h] BYREF
  LARGE_INTEGER v44[12]; // [rsp+158h] [rbp+50h] BYREF

  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v44, 0, sizeof(v44));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = 0;
    v1 = KfRaiseIrql(2u);
    v34 = v1;
    if ( PartitionCount )
    {
      do
      {
        v2 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v0);
        v3 = (PKSPIN_LOCK)*v2;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
        while ( *((_DWORD *)v3 + 2) )
          ;
        RtlInitWeakEnumerationHashTable(v2[1], &Enumerator);
        while ( 1 )
        {
          v17 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
          if ( !v17 )
            break;
          p_Blink = (__int64)&v17[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v17[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v6 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v38,
              *(IN6_ADDR **)v6,
              *(_DWORD *)(v6 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)&v38[1] + 12,
              *(IN6_ADDR **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( dword_1C02117B4 )
            {
              v7 = *(_WORD *)(p_Blink + 710) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                            *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
                                                            ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24) + 8LL),
                                                            **(_QWORD **)(**(_QWORD **)(p_Blink + 24) + 16LL),
                                                            *(_QWORD *)(*(_QWORD *)(p_Blink + 24) + 16LL),
                                                            p_Blink + 112,
                                                            p_Blink + 114,
                                                            *(PEPROCESS *)(p_Blink + 752)) & 1) << 7);
              *(_WORD *)(p_Blink + 710) = v7;
              if ( dword_1C02117B4 )
              {
                if ( !TcpipTraceFiltersExist || (v7 & 0x80u) != 0 )
                {
                  v41 = 0LL;
                  if ( (byte_1C0219081 & 4) != 0 )
                  {
                    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(p_Blink + 752));
                    v9 = *(_QWORD *)(p_Blink + 16);
                    v10 = ProcessId;
                    v41 = (unsigned __int64)p_Blink;
                    v11 = SOCKADDR_SIZE(*(_WORD *)(v9 + 24));
                    v12 = (*(unsigned __int8 *)(p_Blink + 702) >> 6) & 1;
                    v13 = v11;
                    ProcessStartKey = PsGetProcessStartKey(*(_QWORD *)(p_Blink + 752));
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v15,
                      (unsigned int)&v41,
                      p_Blink,
                      v13,
                      (__int64)v38,
                      v13,
                      (__int64)&v38[1] + 12,
                      *(_DWORD *)(p_Blink + 108),
                      v10,
                      ProcessStartKey,
                      v12);
                  }
                }
              }
            }
            TcpTraceConnectionSummary(p_Blink);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
            TcpDereferenceTcb(p_Blink);
            v16 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v16 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
            TcpDereferenceTcb(p_Blink);
            v5 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v5 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        while ( 1 )
        {
          v25 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
          if ( !v25 )
            break;
          v18 = (__int64)&v25[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v25[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
          if ( (*(_BYTE *)(v18 + 138) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v18 + 72) + 24LL),
              (__int64)v38,
              **(IN6_ADDR ***)(*(_QWORD *)(v18 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 80) + 16LL) + 8LL),
              *(_WORD *)(v18 + 132));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v18 + 72) + 24LL),
              (__int64)&v38[1] + 12,
              (IN6_ADDR *)(v18 + 112),
              *(_DWORD *)(v18 + 128),
              *(_WORD *)(v18 + 134));
            if ( dword_1C02117B4 )
            {
              *(_BYTE *)(v18 + 139) ^= (*(_BYTE *)(v18 + 139) ^ (4
                                                               * TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v18 + 72) + 24LL),
                                                                   ***(_DWORD ***)(*(_QWORD *)(v18 + 80) + 8LL),
                                                                   **(_QWORD **)(*(_QWORD *)(v18 + 80) + 16LL),
                                                                   v18 + 112,
                                                                   v18 + 132,
                                                                   v18 + 134,
                                                                   *(PEPROCESS *)(*(_QWORD *)(v18 + 88) + 48LL)))) & 4;
              if ( dword_1C02117B4 )
              {
                if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v18 + 139) & 4) != 0 )
                {
                  v42 = 0LL;
                  if ( (byte_1C0219081 & 4) != 0 )
                  {
                    v20 = *(_QWORD *)(*(_QWORD *)(v18 + 88) + 48LL);
                    if ( v20 )
                      PsGetProcessStartKey(v20);
                    v21 = *(_QWORD *)(v18 + 72);
                    v42 = (unsigned __int64)v18;
                    v22 = SOCKADDR_SIZE(*(_WORD *)(v21 + 24));
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v22,
                      (unsigned int)&v42,
                      v18,
                      v22,
                      (__int64)v38,
                      v22,
                      (__int64)&v38[1] + 12,
                      3,
                      0,
                      v23,
                      0);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
            TcpDereferenceSynTcb(v18);
            v24 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v24 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
            TcpDereferenceSynTcb(v18);
            v19 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v19 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        while ( 1 )
        {
          v30 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
          v31 = (__int64)v30;
          if ( !v30 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v30[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v31 + 56));
          if ( *(_BYTE *)(v31 + 69) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v31 + 48) + 24LL),
              (__int64)v38,
              **(IN6_ADDR ***)(*(_QWORD *)(v31 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 80) + 16LL) + 8LL),
              *(_WORD *)(v31 + 74));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v31 + 48) + 24LL),
              (__int64)&v38[1] + 12,
              (IN6_ADDR *)(v31 + 88),
              *(_DWORD *)(v31 + 108),
              *(_WORD *)(v31 + 76));
            if ( dword_1C02117B4 )
            {
              *(_BYTE *)(v31 + 68) ^= (TcpipEvaluateTlFilter(
                                         *(_WORD *)(*(_QWORD *)(v31 + 48) + 24LL),
                                         ***(_DWORD ***)(*(_QWORD *)(v31 + 80) + 8LL),
                                         **(_QWORD **)(*(_QWORD *)(v31 + 80) + 16LL),
                                         v31 + 88,
                                         v31 + 74,
                                         v31 + 76,
                                         0LL) ^ *(_BYTE *)(v31 + 68)) & 1;
              if ( dword_1C02117B4 )
              {
                if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v31 + 68) & 1) != 0 )
                {
                  v43 = 0LL;
                  if ( (byte_1C0219081 & 4) != 0 )
                  {
                    v27 = *(_QWORD *)(v31 + 48);
                    v43 = (unsigned __int64)v31;
                    v28 = SOCKADDR_SIZE(*(_WORD *)(v27 + 24));
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v28,
                      (unsigned int)&v43,
                      v31,
                      v28,
                      (__int64)v38,
                      v28,
                      (__int64)&v38[1] + 12,
                      10,
                      0,
                      0,
                      0);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v31 + 56));
            TcpDereferenceTimeWaitTcb(v31);
            v29 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v29 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v31 + 56));
            TcpDereferenceTimeWaitTcb(v31);
            v26 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v26 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v0;
      }
      while ( v0 < (unsigned __int16)PartitionCount );
      v1 = v34;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop(TcpFailureTraceRingBuffer, v44);
      ExSystemTimeToLocalTime(&v44[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (byte_1C0219088 & 0x10) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v44[3].QuadPart));
        v32 = SOCKADDR_SIZE(v44[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v33,
          v32,
          v44[7].LowPart,
          v32,
          (__int64)v44,
          v33,
          (__int64)&v44[3].QuadPart + 4,
          v44[11].QuadPart,
          v44[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v44[11].QuadPart),
          v44[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v1);
  }
}
