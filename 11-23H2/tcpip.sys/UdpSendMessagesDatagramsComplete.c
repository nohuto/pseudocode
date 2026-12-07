/*
 * XREFs of UdpSendMessagesDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NetioRestoreNetBuffer
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpEnqueueTimestamp
 */

void __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // r12
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r13
  __int64 v9; // rbp
  _QWORD ****v10; // rax
  _QWORD ***v11; // rcx
  _QWORD **v12; // r15
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *i; // r12
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = a3;
  do
  {
    v5 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = *(_QWORD *)(v5 + 8);
    v7 = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 10LL) + *(_QWORD *)(v5 + 16) + 16LL);
    v8 = *(_QWORD *)(v7 + 16);
    if ( v6 )
    {
      if ( *(_QWORD *)(v8 + 352) && (*(_DWORD *)(v5 + 128) & 0x10000) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(v7 + 16), &LockHandle);
        while ( *(_DWORD *)(v8 + 8) )
        {
          ;
        }
        v16 = *(_QWORD *)(v8 + 352);
        if ( v16 )
        {
          UdpEnqueueTimestamp(v16, *(_QWORD *)(v5 + 352), *(_DWORD *)(v7 + 48));
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        v9 = *(_QWORD *)v6;
        NetioRestoreNetBuffer((PNET_BUFFER)v6);
        v10 = *(_QWORD *****)(v6 + 32);
        v11 = *v10;
        if ( (*(_DWORD *)(v6 + 92) & 0x100) != 0 )
        {
          v12 = *v11;
          *v11 = 0LL;
          IoFreeMdl(**(PMDL **)(v6 + 32));
        }
        else
        {
          v12 = *v10;
        }
        **(_QWORD **)(v6 + 32) = 0LL;
        if ( (*(_DWORD *)(v6 + 92) & 0x200) != 0 )
        {
          v17 = *v12;
          for ( i = *(_QWORD **)(v6 + 32); v17; v17 = (_QWORD *)*v17 )
          {
            i = v12;
            v12 = (_QWORD **)v17;
          }
          NetioFreeMdl(v12);
          *i = 0LL;
          v3 = a3;
        }
        if ( v6 != *(_QWORD *)(v5 + 8) )
        {
          NetioFreeNetBuffer(v6, v3);
        }
        v6 = v9;
      }
      while ( v9 );
    }
    v13 = *(_DWORD *)(v5 + 140);
    if ( v13 < 0 )
    {
      *(_DWORD *)(v7 + 44) = v13;
    }
    if ( *(_QWORD *)(v7 + 32) != v5 )
    {
      NetioFreeNetBufferList(v5, v3);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 40), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v7)(
        *(_QWORD *)(v7 + 8),
        *(unsigned int *)(v7 + 44),
        *(_QWORD *)(v7 + 24));
      NetioFreeNetBufferList(*(_QWORD *)(v7 + 32), v3);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v8 + 200);
        }
        else
        {
          *(_QWORD *)(v8 + 200) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v8 + 200), v14, v15);
        }
      }
    }
  }
  while ( a1 );
}
