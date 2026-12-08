/*
 * XREFs of TcpEnumerateConnections
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     _InetDereferenceAf
 *     INETADDR_SETSOCKADDR
 *     InetFindAndReferenceAf
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  unsigned int v7; // edi
  __int64 result; // rax
  __int64 v10; // r13
  unsigned __int16 v11; // ax
  PRTL_DYNAMIC_HASH_TABLE *v12; // rbx
  PKSPIN_LOCK v13; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  __int64 v16; // rax
  PKSPIN_LOCK v17; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // r14
  KIRQL v19; // dl
  _LIST_ENTRY *Flink; // rcx
  PKSPIN_LOCK v21; // r14
  __int64 p_Blink; // r14
  KIRQL v23; // r12
  __int64 v24; // rcx
  __int64 v25; // r8
  PKSPIN_LOCK v26; // r14
  PKSPIN_LOCK v27; // r14
  _LIST_ENTRY **v28; // r14
  KIRQL v29; // r12
  _LIST_ENTRY *v30; // rcx
  PKSPIN_LOCK v31; // r14
  PKSPIN_LOCK v32; // r14
  _RTL_DYNAMIC_HASH_TABLE *v33; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp-50h]
  unsigned __int16 v35; // [rsp+32h] [rbp-4Eh]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-4Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+58h] [rbp-28h] BYREF

  v7 = 0;
  CurrentTime.QuadPart = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&CurrentTime);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v10 = result;
  if ( result )
  {
    v11 = 0;
    v35 = 0;
    if ( PartitionCount )
    {
      while ( 2 )
      {
        v12 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v11);
        v13 = (PKSPIN_LOCK)*v12;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v12)->Flags, &LockHandle);
        while ( *((_DWORD *)v13 + 2) )
        {
          ;
        }
        RtlInitWeakEnumerationHashTable(v12[1], &Enumerator);
        while ( 1 )
        {
          v14 = RtlWeaklyEnumerateEntryHashTable(v12[1], &Enumerator);
          if ( !v14 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            v33 = v12[1];
LABEL_57:
            RtlEndWeakEnumerationHashTable(v33, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            InetDereferenceAf(v10);
            return 261LL;
          }
          p_Blink = (__int64)&v14[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v14[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
            && (v24 = *(_QWORD *)(p_Blink + 16), v24 == v10)
            && **(_DWORD **)(p_Blink + 1120) == ThreadObjectCompartmentId )
          {
            v25 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v24 + 24),
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              *(const void **)v25,
              *(SCOPE_ID *)(v25 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              *(const void **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( a3 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = *(_BYTE *)(p_Blink + 801) & 1;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(p_Blink + 801) & 4) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*(_DWORD *)(p_Blink + 816) & 0x1000) != 0;
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(p_Blink + 812);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(p_Blink + 813);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(p_Blink + 856));
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = *(_QWORD *)(p_Blink + 872);
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = *(_QWORD *)(p_Blink + 904);
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
            }
            if ( a4 )
            {
              *(_BYTE *)(a4 + 20LL * (unsigned int)*a6 + 4) = (*(_BYTE *)(p_Blink + 801) & 0x20) == 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6) = *(_DWORD *)(p_Blink + 108) + 1;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(p_Blink + 764) << 8) >> 8;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 16) = (CurrentTime.QuadPart - *(_QWORD *)(p_Blink + 896))
                                                              / 10000;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
            TcpDereferenceTcb(p_Blink);
            ++*a6;
            v26 = (PKSPIN_LOCK)*v12;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v12)->Flags, &LockHandle);
            while ( *((_DWORD *)v26 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
            TcpDereferenceTcb(p_Blink);
            v27 = (PKSPIN_LOCK)*v12;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v12)->Flags, &LockHandle);
            while ( *((_DWORD *)v27 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v12[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v12[1] + 3, &Enumerator);
        while ( 1 )
        {
          v15 = RtlWeaklyEnumerateEntryHashTable(v12[1] + 3, &Enumerator);
          if ( !v15 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            v33 = v12[1] + 3;
            goto LABEL_57;
          }
          v28 = &v15[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v15[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v28);
          if ( (*((_BYTE *)v28 + 138) & 1) != 0
            && (v30 = v28[9], v30 == (_LIST_ENTRY *)v10)
            && v28[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v30[1].Blink,
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              v28[10][1].Flink->Flink,
              (SCOPE_ID)v28[10][1].Flink->Blink,
              *((_WORD *)v28 + 66));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v28[9][1].Blink,
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              v28 + 14,
              (SCOPE_ID)v28[16],
              *((_WORD *)v28 + 67));
            if ( a3 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v28 + 138) & 0x10) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v28 + 138) & 0x20) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v28 + 138) >> 7;
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v28 + 171);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v28 + 170);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v28[11][3].Flink);
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6) = 4;
              *(_BYTE *)(a4 + 20LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v28 + 44) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v28, v29);
            TcpDereferenceSynTcb((volatile signed __int32 *)v28);
            ++*a6;
            v31 = (PKSPIN_LOCK)*v12;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v12)->Flags, &LockHandle);
            while ( *((_DWORD *)v31 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v28, v29);
            TcpDereferenceSynTcb((volatile signed __int32 *)v28);
            v32 = (PKSPIN_LOCK)*v12;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v12)->Flags, &LockHandle);
            while ( *((_DWORD *)v32 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v12[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v12[1] + 1, &Enumerator);
        while ( 1 )
        {
          v18 = RtlWeaklyEnumerateEntryHashTable(v12[1] + 1, &Enumerator);
          if ( !v18 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            RtlEndWeakEnumerationHashTable(v12[1] + 1, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v7 = 261;
            goto LABEL_25;
          }
          _InterlockedAdd((volatile signed __int32 *)&v18[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v18[2].Linkage.Blink);
          NewIrql = v19;
          if ( BYTE5(v18[2].Signature)
            && (Flink = v18[2].Linkage.Flink, Flink == (_LIST_ENTRY *)v10)
            && v18[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)Flink[1].Blink,
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              v18[3].Linkage.Blink[1].Flink->Flink,
              (SCOPE_ID)v18[3].Linkage.Blink[1].Flink->Blink,
              WORD1(v18[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v18[2].Linkage.Flink[1].Blink,
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              &v18[3].Signature,
              *(SCOPE_ID *)((char *)&v18[4].Linkage.Blink + 4),
              WORD2(v18[3].Linkage.Flink));
            if ( a3 )
            {
              v16 = 32LL * (unsigned int)*a6;
              *(_OWORD *)(v16 + a3) = 0LL;
              *(_OWORD *)(v16 + a3 + 16) = 0LL;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6) = 11;
              *(_BYTE *)(a4 + 20LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 12) = 6;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 16) = (signed __int64)(CurrentTime.QuadPart
                                                                               - (unsigned __int64)v18[6].Linkage.Blink)
                                                              / 10000;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v18[2].Linkage.Blink, NewIrql);
            TcpDereferenceTimeWaitTcb((__int64)v18);
            ++*a6;
            v17 = (PKSPIN_LOCK)*v12;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v12)->Flags, &LockHandle);
            while ( *((_DWORD *)v17 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v18[2].Linkage.Blink, v19);
            TcpDereferenceTimeWaitTcb((__int64)v18);
            v21 = (PKSPIN_LOCK)*v12;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v12)->Flags, &LockHandle);
            while ( *((_DWORD *)v21 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v12[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v11 = ++v35;
        if ( v35 < (unsigned __int16)PartitionCount )
        {
          continue;
        }
        break;
      }
    }
LABEL_25:
    InetDereferenceAf(v10);
    return v7;
  }
  return result;
}
