/*
 * XREFs of TcpSelectWildcardPort
 * Callers:
 *     TcpAcquireAndInspectWildcardPort
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     InetGetCompartmentContext
 *     InetInspectAcquirePort
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     PplpRetrieveListIndex
 *     SOCKADDR_SIZE
 *     TcpComputeHashKey
 *     TcpFindConnectionTuple
 *     TcpGetAndReadLockPartitionAtDpcLevel
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInitializeWildcardPortSearch
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        const void *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int16 *a6,
        __int64 a7)
{
  unsigned int v11; // r15d
  int LockArray_high; // edx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *v14; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  __int64 v16; // r13
  unsigned int v17; // ebx
  unsigned __int16 v18; // r14
  __int16 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  __int16 v22; // r12
  unsigned __int64 v23; // r13
  volatile signed __int32 **LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  PKSPIN_LOCK *v26; // rax
  int v27; // eax
  unsigned __int16 v28; // r12
  PKSPIN_LOCK *v29; // rcx
  ADDRESS_FAMILY v30; // cx
  UCHAR v31; // al
  int v32; // r8d
  __int64 v33; // r9
  __int64 v34; // r10
  _LOOKASIDE_LIST_EX *v35; // rax
  USHORT port[4]; // [rsp+20h] [rbp-B1h]
  __int64 v38; // [rsp+30h] [rbp-A1h]
  __int64 NewIrql; // [rsp+50h] [rbp-81h] BYREF
  __int16 v40; // [rsp+58h] [rbp-79h]
  int v41; // [rsp+5Ch] [rbp-75h] BYREF
  unsigned __int16 v42; // [rsp+60h] [rbp-71h]
  unsigned int v43; // [rsp+64h] [rbp-6Dh] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+68h] [rbp-69h]
  const void *v45; // [rsp+70h] [rbp-61h]
  __int64 v46; // [rsp+78h] [rbp-59h]
  __int64 v47; // [rsp+80h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-31h]
  PKSPIN_LOCK *v50; // [rsp+A8h] [rbp-29h]
  __int16 *v51; // [rsp+B0h] [rbp-21h]
  GUID v52; // [rsp+B8h] [rbp-19h] BYREF

  v49 = a5;
  v51 = a6;
  v45 = a2;
  v11 = -1073741303;
  v46 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v47 = a4;
  v40 = a3;
  WORD1(NewIrql) = 0;
  v41 = 0;
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)TcpConnectionTuplePool, LockArray_high);
  v14 = (char *)ExAllocateFromLookasideListEx(ListIndex);
  Entry = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v14;
  v15 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v14;
  if ( !v14 )
  {
    return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (PSOCKADDR)(v14 + 52), a2, 0, a3);
  v43 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a7 + 1120))
                  + 148LL);
  v42 = __ROR2__(v43, 8);
  v16 = v47;
  v17 = HIWORD(v43);
  v18 = TcpInitializeWildcardPortSearch(a1, (__int64)v45, a3, v47, (unsigned __int16 *)&v43);
  INETADDR_SETSOCKADDR(*(_WORD *)(v16 + 24), (PSOCKADDR)&v15[1], **(const void ***)(a1 + 16), 0, __ROR2__(v18, 8));
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  if ( (_WORD)v17 )
  {
    while ( 1 )
    {
      if ( HIWORD(v41) >= 3u )
      {
        goto LABEL_25;
      }
      v19 = v40;
      v20 = (__int64)v45;
      v21 = v46;
      v22 = __ROR2__(v18, 8);
      WORD1(v15[1].Linkage.Flink) = v22;
      v23 = (unsigned int)TcpComputeHashKey(v16, v21, v20, v19, v22, 1);
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v23);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int64)Entry, (unsigned int)v23);
      _InterlockedDecrement(*LockPartitionAtDpcLevel + 2);
      if ( ConnectionTuple )
      {
        break;
      }
      v26 = TcpGetAndWriteLockPartitionAtDpcLevel((unsigned int)v23, &LockHandle);
      v15 = Entry;
      v50 = v26;
      if ( TcpFindConnectionTuple((__int64)v26, (__int64)Entry, (unsigned int)v23) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
        ++v18;
        v28 = ++WORD1(NewIrql);
        if ( v18 >= v17 + v42 || v18 < v42 )
        {
          ++HIWORD(v41);
          v18 = v42;
        }
        goto LABEL_16;
      }
      if ( !v49 )
      {
        goto LABEL_19;
      }
      WORD2(NewIrql) = 0;
      v27 = InetInspectAcquirePort(
              0LL,
              (unsigned __int16 *)&v43,
              v49,
              v46,
              v22,
              (unsigned __int16 *)&v41,
              (unsigned __int16 *)&NewIrql + 2);
      if ( v27 == 1 )
      {
        v11 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_25;
      }
      if ( v27 != 3 )
      {
LABEL_19:
        v29 = v50;
        *(_WORD *)(a7 + 114) = v40;
        *(_WORD *)(a7 + 112) = v22;
        *(_WORD *)(a7 + 124) |= 0x4000u;
        *(_QWORD *)(a7 + 56) = v23;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v29 + 3), v15, v23, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a7 + 814) < 0) && (unk_1C0222709 & 2) != 0 )
        {
          *(_QWORD *)v52.Data4 = 0LL;
          v30 = WORD2(v15[2].Linkage.Flink);
          *(_QWORD *)&v52.Data1 = a7;
          SOCKADDR_SIZE(v30);
          v31 = SOCKADDR_SIZE((ADDRESS_FAMILY)v15[1].Linkage.Flink);
          LODWORD(v38) = v32;
          *(_DWORD *)port = v31;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v52,
            a7,
            *(_QWORD *)port,
            v34,
            v38,
            v33,
            0,
            0,
            NewIrql);
        }
        v11 = 0;
        *v51 = v22;
        goto LABEL_25;
      }
      v18 = __ROR2__(WORD2(NewIrql), 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v28 = WORD1(NewIrql);
LABEL_16:
      if ( v28 >= (unsigned __int16)v17 )
      {
        goto LABEL_25;
      }
      v16 = v47;
    }
    v15 = Entry;
    goto LABEL_13;
  }
LABEL_25:
  KeLowerIrql(NewIrql);
  if ( v11 )
  {
    v35 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)TcpConnectionTuplePool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v35, v15);
  }
  return v11;
}
