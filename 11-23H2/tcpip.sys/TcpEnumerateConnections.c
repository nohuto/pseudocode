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
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r13
  unsigned __int16 v13; // ax
  PRTL_DYNAMIC_HASH_TABLE *v14; // rbx
  PKSPIN_LOCK v15; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  __int64 v18; // rax
  PKSPIN_LOCK v19; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // r14
  KIRQL v21; // dl
  _LIST_ENTRY *Flink; // rcx
  PKSPIN_LOCK v23; // r14
  __int64 p_Blink; // r14
  KIRQL v25; // r12
  __int64 v26; // rcx
  __int64 v27; // r8
  PKSPIN_LOCK v28; // r14
  PKSPIN_LOCK v29; // r14
  _LIST_ENTRY **v30; // r14
  KIRQL v31; // r12
  _LIST_ENTRY *v32; // rcx
  PKSPIN_LOCK v33; // r14
  PKSPIN_LOCK v34; // r14
  _RTL_DYNAMIC_HASH_TABLE *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  KIRQL NewIrql; // [rsp+30h] [rbp-50h]
  unsigned __int16 v39; // [rsp+32h] [rbp-4Eh]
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
  v12 = result;
  if ( result )
  {
    v13 = 0;
    v39 = 0;
    if ( PartitionCount )
    {
      while ( 2 )
      {
        v14 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v13);
        v15 = (PKSPIN_LOCK)*v14;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
        while ( *((_DWORD *)v15 + 2) )
        {
          ;
        }
        RtlInitWeakEnumerationHashTable(v14[1], &Enumerator);
        while ( 1 )
        {
          v16 = RtlWeaklyEnumerateEntryHashTable(v14[1], &Enumerator);
          if ( !v16 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            v35 = v14[1];
LABEL_57:
            RtlEndWeakEnumerationHashTable(v35, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            InetDereferenceAf(v12, v36, v37);
            return 261LL;
          }
          p_Blink = (__int64)&v16[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v16[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
            && (v26 = *(_QWORD *)(p_Blink + 16), v26 == v12)
            && **(_DWORD **)(p_Blink + 1120) == ThreadObjectCompartmentId )
          {
            v27 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v26 + 24),
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              *(const void **)v27,
              *(SCOPE_ID *)(v27 + 8),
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
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v25);
            TcpDereferenceTcb(p_Blink);
            ++*a6;
            v28 = (PKSPIN_LOCK)*v14;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
            while ( *((_DWORD *)v28 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v25);
            TcpDereferenceTcb(p_Blink);
            v29 = (PKSPIN_LOCK)*v14;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
            while ( *((_DWORD *)v29 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v14[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v14[1] + 3, &Enumerator);
        while ( 1 )
        {
          v17 = RtlWeaklyEnumerateEntryHashTable(v14[1] + 3, &Enumerator);
          if ( !v17 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            v35 = v14[1] + 3;
            goto LABEL_57;
          }
          v30 = &v17[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v17[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v30);
          if ( (*((_BYTE *)v30 + 138) & 1) != 0
            && (v32 = v30[9], v32 == (_LIST_ENTRY *)v12)
            && v30[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v32[1].Blink,
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              v30[10][1].Flink->Flink,
              (SCOPE_ID)v30[10][1].Flink->Blink,
              *((_WORD *)v30 + 66));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v30[9][1].Blink,
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              v30 + 14,
              (SCOPE_ID)v30[16],
              *((_WORD *)v30 + 67));
            if ( a3 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v30 + 138) & 0x10) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v30 + 138) & 0x20) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v30 + 138) >> 7;
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v30 + 171);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v30 + 170);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v30[11][3].Flink);
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6) = 4;
              *(_BYTE *)(a4 + 20LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v30 + 44) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v30, v31);
            TcpDereferenceSynTcb((volatile signed __int32 *)v30);
            ++*a6;
            v33 = (PKSPIN_LOCK)*v14;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
            while ( *((_DWORD *)v33 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v30, v31);
            TcpDereferenceSynTcb((volatile signed __int32 *)v30);
            v34 = (PKSPIN_LOCK)*v14;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
            while ( *((_DWORD *)v34 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v14[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v14[1] + 1, &Enumerator);
        while ( 1 )
        {
          v20 = RtlWeaklyEnumerateEntryHashTable(v14[1] + 1, &Enumerator);
          if ( !v20 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            RtlEndWeakEnumerationHashTable(v14[1] + 1, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v7 = 261;
            goto LABEL_25;
          }
          _InterlockedAdd((volatile signed __int32 *)&v20[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v20[2].Linkage.Blink);
          NewIrql = v21;
          if ( BYTE5(v20[2].Signature)
            && (Flink = v20[2].Linkage.Flink, Flink == (_LIST_ENTRY *)v12)
            && v20[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)Flink[1].Blink,
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              v20[3].Linkage.Blink[1].Flink->Flink,
              (SCOPE_ID)v20[3].Linkage.Blink[1].Flink->Blink,
              WORD1(v20[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v20[2].Linkage.Flink[1].Blink,
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              &v20[3].Signature,
              *(SCOPE_ID *)((char *)&v20[4].Linkage.Blink + 4),
              WORD2(v20[3].Linkage.Flink));
            if ( a3 )
            {
              v18 = 32LL * (unsigned int)*a6;
              *(_OWORD *)(v18 + a3) = 0LL;
              *(_OWORD *)(v18 + a3 + 16) = 0LL;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6) = 11;
              *(_BYTE *)(a4 + 20LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 12) = 6;
              *(_DWORD *)(a4 + 20LL * (unsigned int)*a6 + 16) = (signed __int64)(CurrentTime.QuadPart
                                                                               - (unsigned __int64)v20[6].Linkage.Blink)
                                                              / 10000;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v20[2].Linkage.Blink, NewIrql);
            TcpDereferenceTimeWaitTcb((__int64)v20);
            ++*a6;
            v19 = (PKSPIN_LOCK)*v14;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
            while ( *((_DWORD *)v19 + 2) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v20[2].Linkage.Blink, v21);
            TcpDereferenceTimeWaitTcb((__int64)v20);
            v23 = (PKSPIN_LOCK)*v14;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
            while ( *((_DWORD *)v23 + 2) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v14[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v13 = ++v39;
        if ( v39 < (unsigned __int16)PartitionCount )
        {
          continue;
        }
        break;
      }
    }
LABEL_25:
    InetDereferenceAf(v12, v10, v11);
    return v7;
  }
  return result;
}
