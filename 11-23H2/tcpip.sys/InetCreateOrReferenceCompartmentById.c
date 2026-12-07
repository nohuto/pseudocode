/*
 * XREFs of InetCreateOrReferenceCompartmentById
 * Callers:
 *     TcpNlClientAddCompartment
 *     UdpNlClientAddCompartment
 * Callees:
 *     InetCreateCompartment
 *     InetDeleteCompartment
 *     InetGetCompartmentUnderLock
 *     RtlAcquireScalableReadLock
 *     RtlAcquireScalableWriteLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall InetCreateOrReferenceCompartmentById(__int64 a1, unsigned int a2)
{
  int v3; // esi
  volatile signed __int32 *CompartmentUnderLock; // rbx
  char v6; // r14
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  KIRQL v11; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v13; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0;
  v12 = 0;
  v11 = 0;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)a1, &v12, &v11);
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 1);
  v13 = CompartmentUnderLock;
  RtlReleaseScalableReadLock(a1, v12, v11);
  if ( !CompartmentUnderLock )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = 0;
    v3 = InetCreateCompartment(a1, a2, &v13);
    if ( v3 >= 0 )
    {
      RtlAcquireScalableWriteLock(a1, &LockHandle);
      v7 = InetGetCompartmentUnderLock(a1, a2, 1);
      v8 = v13;
      if ( v7 )
      {
        v6 = 1;
      }
      else
      {
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 2),
          *(int *)v13,
          0LL);
        if ( *v8 == 1 )
        {
          *(_QWORD *)(a1 + 328) = v8;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
      {
        InetDeleteCompartment(a1, v8);
      }
    }
  }
  return (unsigned int)v3;
}
