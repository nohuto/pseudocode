/*
 * XREFs of ProcessConnectedUdpRedirect @ 0x1C015A690
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpHashtableIteratorGetNext @ 0x1C00CDE2C (WfpHashtableIteratorGetNext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     INETADDR_ISEQUAL @ 0x1C0146B18 (INETADDR_ISEQUAL.c)
 */

void __fastcall ProcessConnectedUdpRedirect(
        PKSPIN_LOCK *a1,
        __int16 a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7)
{
  _RTL_DYNAMIC_HASH_TABLE *v11; // rbx
  __int64 v12; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 HashTable; // [rsp+50h] [rbp-B8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable_8[6]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v16[128]; // [rsp+88h] [rbp-80h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  HashTable = 0LL;
  memset(HashTable_8, 0, sizeof(HashTable_8));
  memset(v16, 0, sizeof(v16));
  INETADDR_SETSOCKADDR(a2, (__int64)v16, a3, *(_DWORD *)(a5 + 8), a4);
  *a6 = 0;
  AleAcquireEndpointLockEx(*a1, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock, (__int64)"ProcessConnectedUdpRedirect");
  v11 = (_RTL_DYNAMIC_HASH_TABLE *)(*a1)[86];
  RtlInitEnumerationHashTable(v11, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable_8[1]);
  HashTable_8[0] = v11;
  while ( WfpHashtableIteratorGetNext((__int64)HashTable_8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&LockHandle) )
  {
    if ( INETADDR_ISEQUAL((__int64)v16, (__int16 *)&LockHandle.LockQueue.Next[11].Lock) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 496));
      *a7 = v12;
      if ( *(_DWORD *)(v12 + 328) )
        *a6 = 1;
      break;
    }
  }
  RtlEndEnumerationHashTable(HashTable_8[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable_8[1]);
  AleReleaseEndpointLock((__int64)*a1, (struct _KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
}
