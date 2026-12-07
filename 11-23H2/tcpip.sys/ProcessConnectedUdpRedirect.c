/*
 * XREFs of ProcessConnectedUdpRedirect
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     INETADDR_ISEQUAL
 *     INETADDR_SETSOCKADDR
 *     memset
 *     WfpHashtableIteratorGetNext
 */

void __fastcall ProcessConnectedUdpRedirect(
        PKSPIN_LOCK *a1,
        ADDRESS_FAMILY a2,
        const void *a3,
        USHORT a4,
        SCOPE_ID *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  _RTL_DYNAMIC_HASH_TABLE *v11; // rbx
  __int64 v12; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 HashTable; // [rsp+50h] [rbp-B8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable_8[6]; // [rsp+58h] [rbp-B0h] BYREF
  sockaddr a[8]; // [rsp+88h] [rbp-80h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  HashTable = 0LL;
  memset(HashTable_8, 0, sizeof(HashTable_8));
  memset(a, 0, sizeof(a));
  INETADDR_SETSOCKADDR(a2, a, a3, a5[2], a4);
  *a6 = 0;
  AleAcquireEndpointLockEx(*a1, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock, (__int64)"ProcessConnectedUdpRedirect");
  v11 = (_RTL_DYNAMIC_HASH_TABLE *)(*a1)[86];
  RtlInitEnumerationHashTable(v11, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable_8[1]);
  HashTable_8[0] = v11;
  while ( WfpHashtableIteratorGetNext((__int64)HashTable_8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&LockHandle) )
  {
    if ( INETADDR_ISEQUAL(a, (const SOCKADDR *)&LockHandle.LockQueue.Next[11].Lock) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 496));
      *a7 = v12;
      if ( *(_DWORD *)(v12 + 328) )
      {
        *a6 = 1;
      }
      break;
    }
  }
  RtlEndEnumerationHashTable(HashTable_8[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable_8[1]);
  AleReleaseEndpointLock((__int64)*a1, (_KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
}
