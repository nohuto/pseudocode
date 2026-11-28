/*
 * XREFs of TcpSelectWildcardPort @ 0x1C01387FC
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0135808 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C001CE04 (TcpComputeHashKey.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00457BC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C01291B8 (InetInspectAcquirePort.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C012DD74 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0136688 (TcpFindConnectionTuple.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C0136C10 (TcpInitializeWildcardPortSearch.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        IN6_ADDR *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int64 a7)
{
  unsigned int v10; // r12d
  int LockArray_high; // edx
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY v13; // r15
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned int v19; // ebx
  unsigned __int16 v20; // si
  unsigned __int16 v21; // r9
  IN6_ADDR *v22; // r8
  __int64 v23; // rdx
  __int16 v24; // r13
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  ULONG_PTR v27; // rdi
  unsigned __int16 v28; // r13
  int v29; // eax
  ULONG_PTR v30; // rcx
  ADDRESS_FAMILY v31; // cx
  UCHAR v32; // al
  int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // r10
  unsigned __int64 v36; // rbx
  __int64 v38; // [rsp+20h] [rbp-B1h]
  __int64 v39; // [rsp+30h] [rbp-A1h]
  __int64 NewIrql; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int16 v41; // [rsp+58h] [rbp-79h]
  int v42; // [rsp+5Ch] [rbp-75h] BYREF
  unsigned __int16 v43; // [rsp+60h] [rbp-71h]
  unsigned int v44; // [rsp+64h] [rbp-6Dh] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-69h]
  IN6_ADDR *v46; // [rsp+70h] [rbp-61h]
  __int64 v47; // [rsp+78h] [rbp-59h]
  __int64 v48; // [rsp+80h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-31h]
  _WORD *v51; // [rsp+A8h] [rbp-29h]
  GUID v52; // [rsp+B0h] [rbp-21h] BYREF

  v50 = a5;
  v51 = a6;
  v10 = -1073741303;
  v46 = a2;
  v47 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v48 = a4;
  v41 = a3;
  WORD1(NewIrql) = 0;
  v42 = 0;
  ListIndex = PplpRetrieveListIndex((__int64)TcpConnectionTuplePool, LockArray_high);
  ++*(_DWORD *)(ListIndex + 20);
  v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v13 )
  {
    v14 = *(unsigned int *)(ListIndex + 44);
    v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v16 = *(unsigned int *)(ListIndex + 40);
    v17 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v13 = (PSLIST_ENTRY)v15(v17, v14, v16, ListIndex);
    if ( !v13 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v13[3].Next + 4, v46, 0, a3);
  v44 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a7 + 1088))
                  + 148LL);
  v43 = __ROR2__(v44, 8);
  v18 = v48;
  v19 = HIWORD(v44);
  v20 = TcpInitializeWildcardPortSearch(a1, (__int64)v46, a3, v48, (unsigned __int16 *)&v44);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v18 + 24),
    (__int64)(&v13[1].Next + 1),
    **(IN6_ADDR ***)(a1 + 16),
    0,
    __ROR2__(v20, 8));
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  if ( (_WORD)v19 )
  {
    while ( 1 )
    {
      if ( HIWORD(v42) >= 3u )
        goto LABEL_25;
      v21 = v41;
      v22 = v46;
      v23 = v47;
      v24 = __ROR2__(v20, 8);
      *((_WORD *)&v13[1].Next + 5) = v24;
      Signature = (unsigned int)TcpComputeHashKey(v18, v23, (__int64)v22, v21, v24, 1);
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(Signature);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int16 *)v13, Signature);
      _InterlockedDecrement((volatile signed __int32 *)*LockPartitionAtDpcLevel + 2);
      if ( ConnectionTuple )
        goto LABEL_9;
      v27 = Signature;
      Signature = (ULONG_PTR)TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      if ( TcpFindConnectionTuple(Signature, (__int16 *)v13, v27) )
        break;
      if ( !v50 )
        goto LABEL_19;
      WORD2(NewIrql) = 0;
      v29 = InetInspectAcquirePort(
              0LL,
              (unsigned __int16 *)&v44,
              v50,
              v47,
              v24,
              (unsigned __int16 *)&v42,
              (unsigned __int16 *)&NewIrql + 2);
      if ( v29 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_25;
      }
      if ( v29 != 3 )
      {
LABEL_19:
        v30 = Signature;
        *(_WORD *)(a7 + 114) = v41;
        *(_WORD *)(a7 + 112) = v24;
        *(_WORD *)(a7 + 122) |= 0x4000u;
        *(_QWORD *)(a7 + 56) = v27;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v30 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13, v27, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a7 + 710) < 0) && (byte_1C0219089 & 2) != 0 )
        {
          *(_QWORD *)v52.Data4 = 0LL;
          v31 = WORD2(v13[3].Next);
          *(_QWORD *)&v52.Data1 = a7;
          SOCKADDR_SIZE(v31);
          v32 = SOCKADDR_SIZE(*((_WORD *)&v13[1].Next + 4));
          LODWORD(v39) = v33;
          LODWORD(v38) = v32;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v52,
            a7,
            v38,
            v35,
            v39,
            v34,
            0,
            0,
            NewIrql);
        }
        v10 = 0;
        *v51 = v24;
        goto LABEL_25;
      }
      v20 = __ROR2__(WORD2(NewIrql), 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v28 = WORD1(NewIrql);
LABEL_12:
      if ( v28 >= (unsigned __int16)v19 )
        goto LABEL_25;
      v18 = v48;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_9:
    ++v20;
    v28 = ++WORD1(NewIrql);
    if ( v20 >= v43 + v19 || v20 < v43 )
    {
      ++HIWORD(v42);
      v20 = v43;
    }
    goto LABEL_12;
  }
LABEL_25:
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    v36 = PplpRetrieveListIndex((__int64)TcpConnectionTuplePool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(v36 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v36) < *(_WORD *)(v36 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, v13);
    }
    else
    {
      ++*(_DWORD *)(v36 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v36 + 56))(v13, v36);
    }
  }
  return v10;
}
