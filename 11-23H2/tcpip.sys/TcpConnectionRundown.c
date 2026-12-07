/*
 * XREFs of TcpConnectionRundown
 * Callers:
 *     TcpDoTraceRundown
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer
 *     memset
 *     NetioRingBufferPop
 *     SOCKADDR_SIZE
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpipEvaluateTlFilter
 *     TcpTraceConnectionSummary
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
  unsigned int ProcessId; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  int v11; // edi
  ULONGLONG ProcessStartKey; // rax
  __int64 v13; // rdx
  PKSPIN_LOCK v14; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  _LIST_ENTRY **v16; // rbx
  PKSPIN_LOCK v17; // rbx
  _KPROCESS *Flink; // rcx
  _LIST_ENTRY *v19; // rax
  UCHAR v20; // al
  __int64 v21; // r8
  PKSPIN_LOCK v22; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  PKSPIN_LOCK v24; // rbx
  __int64 v25; // rax
  UCHAR v26; // al
  PKSPIN_LOCK v27; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  __int64 v29; // rbx
  UCHAR v30; // al
  __int64 v31; // rdx
  USHORT port[4]; // [rsp+28h] [rbp-E0h]
  USHORT porta[4]; // [rsp+28h] [rbp-E0h]
  USHORT portb[4]; // [rsp+28h] [rbp-E0h]
  PEPROCESS Process; // [rsp+38h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+38h] [rbp-D0h]
  PEPROCESS Processb; // [rsp+38h] [rbp-D0h]
  __int64 v38; // [rsp+48h] [rbp-C0h]
  __int64 v39; // [rsp+50h] [rbp-B8h]
  __int64 v40; // [rsp+60h] [rbp-A8h]
  KIRQL v41; // [rsp+88h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  sockaddr a; // [rsp+D8h] [rbp-30h] BYREF
  sockaddr v46; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+108h] [rbp+0h]
  TIME_FIELDS TimeFields; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int128 v50; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int128 v51; // [rsp+130h] [rbp+28h] BYREF
  GUID v52; // [rsp+140h] [rbp+38h] BYREF
  LARGE_INTEGER v53[12]; // [rsp+158h] [rbp+50h] BYREF

  a = 0LL;
  v48 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v53, 0, sizeof(v53));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = 0;
    v1 = KfRaiseIrql(2u);
    v41 = v1;
    if ( PartitionCount )
    {
      do
      {
        v2 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v0);
        v3 = (PKSPIN_LOCK)*v2;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
        while ( *((_DWORD *)v3 + 2) )
        {
          ;
        }
        RtlInitWeakEnumerationHashTable(v2[1], &Enumerator);
        while ( 1 )
        {
          v15 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
          if ( !v15 )
          {
            break;
          }
          p_Blink = (__int64)&v15[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v15[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v6 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              &a,
              *(const void **)v6,
              *(SCOPE_ID *)(v6 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (PSOCKADDR)&v46.sa_data[10],
              *(const void **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( dword_1C021B774 )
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
              if ( dword_1C021B774 )
              {
                if ( !TcpipTraceFiltersExist || (v7 & 0x80u) != 0 )
                {
                  v50 = 0LL;
                  if ( (unk_1C0222701 & 4) != 0 )
                  {
                    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(p_Blink + 856));
                    v9 = *(_QWORD *)(p_Blink + 16);
                    v10 = ProcessId;
                    v50 = (unsigned __int64)p_Blink;
                    v11 = SOCKADDR_SIZE(*(_WORD *)(v9 + 24));
                    ProcessStartKey = PsGetProcessStartKey(*(PEPROCESS *)(p_Blink + 856));
                    LODWORD(v40) = 1;
                    LODWORD(v39) = v10;
                    LODWORD(v38) = *(_DWORD *)(p_Blink + 108);
                    LODWORD(Process) = v11;
                    *(_DWORD *)port = v11;
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v13,
                      (const GUID *)&v50,
                      p_Blink,
                      *(_QWORD *)port,
                      &a,
                      Process,
                      &v46.sa_data[10],
                      v38,
                      v39,
                      ProcessStartKey,
                      v40);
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
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
            TcpDereferenceTcb(p_Blink);
            v5 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v5 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        while ( 1 )
        {
          v23 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
          if ( !v23 )
          {
            break;
          }
          v16 = &v23[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v23[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
          if ( (*((_BYTE *)v16 + 138) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v16[9][1].Blink,
              &a,
              v16[10][1].Flink->Flink,
              (SCOPE_ID)v16[10][1].Flink->Blink,
              *((_WORD *)v16 + 66));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v16[9][1].Blink,
              (PSOCKADDR)&v46.sa_data[10],
              v16 + 14,
              (SCOPE_ID)v16[16],
              *((_WORD *)v16 + 67));
            if ( dword_1C021B774 )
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
              if ( dword_1C021B774 )
              {
                if ( !TcpipTraceFiltersExist || (*((_BYTE *)v16 + 139) & 4) != 0 )
                {
                  v51 = 0LL;
                  if ( (unk_1C0222701 & 4) != 0 )
                  {
                    Flink = (_KPROCESS *)v16[11][3].Flink;
                    if ( Flink )
                    {
                      PsGetProcessStartKey(Flink);
                    }
                    v19 = v16[9];
                    v51 = (unsigned __int64)v16;
                    v20 = SOCKADDR_SIZE((ADDRESS_FAMILY)v19[1].Blink);
                    LODWORD(v40) = 0;
                    LODWORD(v39) = 0;
                    LODWORD(v38) = 3;
                    LODWORD(Processa) = v20;
                    *(_DWORD *)porta = v20;
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v20,
                      (const GUID *)&v51,
                      v16,
                      *(_QWORD *)porta,
                      &a,
                      Processa,
                      &v46.sa_data[10],
                      v38,
                      v39,
                      v21,
                      v40);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceSynTcb((volatile signed __int32 *)v16);
            v22 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v22 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceSynTcb((volatile signed __int32 *)v16);
            v17 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v17 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        while ( 1 )
        {
          v28 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
          v29 = (__int64)v28;
          if ( !v28 )
          {
            break;
          }
          _InterlockedAdd((volatile signed __int32 *)&v28[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 56));
          if ( *(_BYTE *)(v29 + 69) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v29 + 48) + 24LL),
              &a,
              **(const void ***)(*(_QWORD *)(v29 + 80) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(v29 + 80) + 16LL) + 8LL),
              *(_WORD *)(v29 + 74));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v29 + 48) + 24LL),
              (PSOCKADDR)&v46.sa_data[10],
              (const void *)(v29 + 88),
              *(SCOPE_ID *)(v29 + 108),
              *(_WORD *)(v29 + 76));
            if ( dword_1C021B774 )
            {
              *(_BYTE *)(v29 + 68) ^= (*(_BYTE *)(v29 + 68) ^ TcpipEvaluateTlFilter(
                                                                *(_WORD *)(*(_QWORD *)(v29 + 48) + 24LL),
                                                                ***(_DWORD ***)(*(_QWORD *)(v29 + 80) + 8LL),
                                                                **(_QWORD **)(*(_QWORD *)(v29 + 80) + 16LL),
                                                                v29 + 88,
                                                                v29 + 74,
                                                                v29 + 76,
                                                                0LL)) & 1;
              if ( dword_1C021B774 )
              {
                if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v29 + 68) & 1) != 0 )
                {
                  v52 = 0LL;
                  if ( (unk_1C0222701 & 4) != 0 )
                  {
                    v25 = *(_QWORD *)(v29 + 48);
                    v52 = (GUID)(unsigned __int64)v29;
                    v26 = SOCKADDR_SIZE(*(_WORD *)(v25 + 24));
                    LODWORD(v40) = 0;
                    LODWORD(v39) = 0;
                    LODWORD(v38) = 10;
                    LODWORD(Processb) = v26;
                    *(_DWORD *)portb = v26;
                    McTemplateK0pqbr1qbr3qqxq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v26,
                      &v52,
                      v29,
                      *(_QWORD *)portb,
                      &a,
                      Processb,
                      &v46.sa_data[10],
                      v38,
                      v39,
                      0LL,
                      v40);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 56));
            TcpDereferenceTimeWaitTcb(v29);
            v27 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v27 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 56));
            TcpDereferenceTimeWaitTcb(v29);
            v24 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v24 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v0;
      }
      while ( v0 < (unsigned __int16)PartitionCount );
      v1 = v41;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop((unsigned int *)TcpFailureTraceRingBuffer, v53);
      ExSystemTimeToLocalTime(&v53[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (unk_1C0222708 & 0x10) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v53[3].QuadPart));
        v30 = SOCKADDR_SIZE(v53[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v31,
          v30,
          v53[7].LowPart,
          v30,
          (__int64)v53,
          v31,
          (__int64)&v53[3].QuadPart + 4,
          v53[11].QuadPart,
          v53[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v53[11].QuadPart),
          v53[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v1);
  }
}
