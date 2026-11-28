/*
 * XREFs of IppSetInterfaceMtuAtDpc @ 0x1C0180020
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C00DFE04 (IppGetNeighborFromPathUnderLock.c)
 */

void __fastcall IppSetInterfaceMtuAtDpc(KSPIN_LOCK *a1, unsigned int a2)
{
  KSPIN_LOCK v2; // r14
  __int64 *v3; // rsi
  unsigned int v6; // ebp
  __int64 *i; // rcx
  unsigned int v8; // edx
  unsigned int v9; // eax
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v11; // r8
  unsigned int v12; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = (__int64 *)(a1 + 37);
  v6 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  for ( i = (__int64 *)a1[46]; i != (__int64 *)(a1 + 46); i = (__int64 *)*i )
  {
    v8 = *(_DWORD *)(*(i - 3) + 8);
    if ( a2 <= v8 )
    {
      v8 = a2;
    }
    else
    {
      v9 = *(_DWORD *)(*(i - 3) + 8);
      if ( v6 <= v8 )
        v9 = v6;
      v6 = v9;
    }
    *((_DWORD *)i + 5) = v8;
  }
  *((_DWORD *)a1 + 97) = a2;
  *((_DWORD *)a1 + 96) = v6;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1152), &Enumerator);
  while ( 1 )
  {
    v13 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1152), &Enumerator);
    if ( !v13 )
      break;
    NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock((__int64)&v13[-2]);
    if ( NeighborFromPathUnderLock )
    {
      if ( *(KSPIN_LOCK **)(NeighborFromPathUnderLock + 8) == a1 )
      {
        v12 = *(_DWORD *)(*(_QWORD *)(NeighborFromPathUnderLock + 16) + 84LL);
        if ( v12 < *(_DWORD *)(v11 + 92) )
        {
          *(_DWORD *)(v11 + 96) = 0;
          *(_DWORD *)(v11 + 92) = v12;
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
        }
      }
      IppDereferenceNeighbor(NeighborFromPathUnderLock);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1152), &Enumerator);
}
