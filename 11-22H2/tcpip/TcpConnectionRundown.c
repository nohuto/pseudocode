/*
 * XREFs of TcpConnectionRundown @ 0x1C00CA474
 * Callers:
 *     TcpipEtwCallback @ 0x1C00CA27C (TcpipEtwCallback.c)
 *     TcpDoTraceRundown @ 0x1C0141CB0 (TcpDoTraceRundown.c)
 * Callees:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C0085C14 (TcpipEvaluateTlFilter.c)
 *     TcpDereferenceSynTcb @ 0x1C008D678 (TcpDereferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00ABEDC (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer @ 0x1C01415FC (McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer.c)
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer @ 0x1C0141804 (McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer.c)
 *     NetioRingBufferPop @ 0x1C0141B04 (NetioRingBufferPop.c)
 */

void TcpConnectionRundown()
{
  unsigned __int16 v0; // r13
  KIRQL v1; // bl
  PRTL_DYNAMIC_HASH_TABLE *v2; // rsi
  PKSPIN_LOCK v3; // rbx
  __int64 p_Blink; // r14
  PKSPIN_LOCK v5; // rbx
  __int64 v6; // r8
  __int16 v7; // cx
  unsigned __int8 ProcessId; // al
  __int64 v9; // rcx
  char v10; // bl
  int v11; // edi
  char ProcessStartKey; // al
  int v13; // edx
  PKSPIN_LOCK v14; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  _LIST_ENTRY **v16; // rbx
  PKSPIN_LOCK v17; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v19; // rax
  UCHAR v20; // al
  char v21; // r8
  PKSPIN_LOCK v22; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  PKSPIN_LOCK v24; // rbx
  _LIST_ENTRY *v25; // rax
  UCHAR v26; // al
  PKSPIN_LOCK v27; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // rbx
  UCHAR v30; // al
  int v31; // edx
  KIRQL v32; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v36[3]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v37; // [rsp+108h] [rbp+0h]
  _TIME_FIELDS TimeFields; // [rsp+110h] [rbp+8h] BYREF
  __int128 v39; // [rsp+120h] [rbp+18h] BYREF
  __int128 v40; // [rsp+130h] [rbp+28h] BYREF
  __int128 v41; // [rsp+140h] [rbp+38h] BYREF
  LARGE_INTEGER v42[12]; // [rsp+158h] [rbp+50h] BYREF

  memset(v36, 0, sizeof(v36));
  v37 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v42, 0, sizeof(v42));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = 0;
    v1 = KfRaiseIrql(2u);
    v32 = v1;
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
          v15 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
          if ( !v15 )
            break;
          p_Blink = (__int64)&v15[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v15[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v6 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v36,
              *(__int128 **)v6,
              *(_DWORD *)(v6 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)&v36[1] + 12,
              *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( dword_1C021A774 )
            {
              v7 = *(_WORD *)(p_Blink + 814) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                            *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
                                                            ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24) + 8LL),
                                                            **(_QWORD **)(**(_QWORD **)(p_Blink + 24) + 16LL),
                                                            *(_QWORD *)(*(_QWORD *)(p_Blink + 24) + 16LL),
                                                            p_Blink + 112,
                                                            p_Blink + 114,
                                                            *(PEPROCESS *)(p_Blink + 856)) & 1) << 7);
              *(_WORD *)(p_Blink + 814) = v7;
              if ( dword_1C021A774 )
              {
                if ( !TcpipTraceFiltersExist || (v7 & 0x80u) != 0 )
                {
                  v39 = 0LL;
                  if ( (byte_1C0221741 & 4) != 0 )
                  {
                    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(p_Blink + 856));
                    v9 = *(_QWORD *)(p_Blink + 16);
                    v10 = ProcessId;
                    v39 = (unsigned __int64)p_Blink;
                    v11 = SOCKADDR_SIZE(*(_WORD *)(v9 + 24));
                    ProcessStartKey = PsGetProcessStartKey(*(_QWORD *)(p_Blink + 856));
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v13,
                      (unsigned int)&v39,
                      p_Blink,
                      v11,
                      (__int64)v36,
                      v11,
                      (__int64)&v36[1] + 12,
                      *(_DWORD *)(p_Blink + 108),
                      v10,
                      ProcessStartKey,
                      1);
                  }
                }
              }
            }
            TcpTraceConnectionSummary(p_Blink);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
            TcpDereferenceTcb(p_Blink);
            v14 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v14 + 2) )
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
          v23 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
          if ( !v23 )
            break;
          v16 = &v23[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v23[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
          if ( (*((_BYTE *)v16 + 138) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v16[9][1].Blink,
              (__int64)v36,
              (__int128 *)v16[10][1].Flink->Flink,
              (int)v16[10][1].Flink->Blink,
              *((_WORD *)v16 + 66));
            INETADDR_SETSOCKADDR(
              (__int16)v16[9][1].Blink,
              (__int64)&v36[1] + 12,
              (__int128 *)v16 + 7,
              *((_DWORD *)v16 + 32),
              *((_WORD *)v16 + 67));
            if ( dword_1C021A774 )
            {
              *((_BYTE *)v16 + 139) ^= (*((_BYTE *)v16 + 139) ^ (4
                                                               * TcpipEvaluateTlFilter(
                                                                   (__int16)v16[9][1].Blink,
                                                                   (int)v16[10]->Blink->Flink->Flink,
                                                                   (__int64)v16[10][1].Flink->Flink,
                                                                   (__int64)(v16 + 14),
                                                                   (__int64)v16 + 132,
                                                                   (__int64)v16 + 134,
                                                                   (PEPROCESS)v16[11][3].Flink))) & 4;
              if ( dword_1C021A774 )
              {
                if ( !TcpipTraceFiltersExist || (*((_BYTE *)v16 + 139) & 4) != 0 )
                {
                  v40 = 0LL;
                  if ( (byte_1C0221741 & 4) != 0 )
                  {
                    Flink = v16[11][3].Flink;
                    if ( Flink )
                      PsGetProcessStartKey(Flink);
                    v19 = v16[9];
                    v40 = (unsigned __int64)v16;
                    v20 = SOCKADDR_SIZE((ADDRESS_FAMILY)v19[1].Blink);
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v20,
                      (unsigned int)&v40,
                      (_DWORD)v16,
                      v20,
                      (__int64)v36,
                      v20,
                      (__int64)&v36[1] + 12,
                      3,
                      0,
                      v21,
                      0);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceSynTcb((volatile signed __int32 *)v16);
            v22 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v22 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceSynTcb((volatile signed __int32 *)v16);
            v17 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v17 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        while ( 1 )
        {
          v28 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
          v29 = v28;
          if ( !v28 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v28[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v29[2].Linkage.Blink);
          if ( BYTE5(v29[2].Signature) )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v29[2].Linkage.Flink[1].Blink,
              (__int64)v36,
              (__int128 *)v29[3].Linkage.Blink[1].Flink->Flink,
              (int)v29[3].Linkage.Blink[1].Flink->Blink,
              WORD1(v29[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (__int16)v29[2].Linkage.Flink[1].Blink,
              (__int64)&v36[1] + 12,
              (__int128 *)&v29[3].Signature,
              HIDWORD(v29[4].Linkage.Blink),
              WORD2(v29[3].Linkage.Flink));
            if ( dword_1C021A774 )
            {
              BYTE4(v29[2].Signature) ^= (BYTE4(v29[2].Signature) ^ TcpipEvaluateTlFilter(
                                                                      (__int16)v29[2].Linkage.Flink[1].Blink,
                                                                      (int)v29[3].Linkage.Blink->Blink->Flink->Flink,
                                                                      (__int64)v29[3].Linkage.Blink[1].Flink->Flink,
                                                                      (__int64)&v29[3].Signature,
                                                                      (__int64)&v29[3].Linkage.Flink + 2,
                                                                      (__int64)&v29[3].Linkage.Flink + 4,
                                                                      0LL)) & 1;
              if ( dword_1C021A774 )
              {
                if ( !TcpipTraceFiltersExist || (v29[2].Signature & 0x100000000LL) != 0 )
                {
                  v41 = 0LL;
                  if ( (byte_1C0221741 & 4) != 0 )
                  {
                    v25 = v29[2].Linkage.Flink;
                    v41 = (unsigned __int64)v29;
                    v26 = SOCKADDR_SIZE((ADDRESS_FAMILY)v25[1].Blink);
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v26,
                      (unsigned int)&v41,
                      (_DWORD)v29,
                      v26,
                      (__int64)v36,
                      v26,
                      (__int64)&v36[1] + 12,
                      10,
                      0,
                      0,
                      0);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v29[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb((volatile signed __int32 *)v29);
            v27 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v27 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v29[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb((volatile signed __int32 *)v29);
            v24 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v24 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v0;
      }
      while ( v0 < (unsigned __int16)PartitionCount );
      v1 = v32;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop(TcpFailureTraceRingBuffer, v42);
      ExSystemTimeToLocalTime(&v42[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (byte_1C0221748 & 0x10) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v42[3].QuadPart));
        v30 = SOCKADDR_SIZE(v42[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v31,
          v30,
          v42[7].LowPart,
          v30,
          (__int64)v42,
          v31,
          (__int64)&v42[3].QuadPart + 4,
          v42[11].QuadPart,
          v42[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v42[11].QuadPart),
          v42[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v1);
  }
}
