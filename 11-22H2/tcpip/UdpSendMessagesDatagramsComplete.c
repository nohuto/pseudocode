/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x1C007A210
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     NetioRestoreNetBuffer @ 0x1C007A420 (NetioRestoreNetBuffer.c)
 *     UdpEnqueueTimestamp @ 0x1C00BE054 (UdpEnqueueTimestamp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // r12
  _QWORD *v5; // rsi
  struct _NET_BUFFER *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r13
  struct _NET_BUFFER *Alignment; // rbp
  _QWORD ****MdlChain; // rax
  _QWORD ***v11; // rcx
  _QWORD **v12; // r15
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *i; // r12
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = a3;
  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = (struct _NET_BUFFER *)v5[1];
    v7 = *(_QWORD *)(*(unsigned __int16 *)(v5[2] + 10LL) + v5[2] + 16LL);
    v8 = *(_QWORD *)(v7 + 16);
    if ( v6 )
    {
      if ( *(_QWORD *)(v8 + 352) && (v5[16] & 0x10000) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(v7 + 16), &LockHandle);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v15 = *(_QWORD *)(v8 + 352);
        if ( v15 )
          UdpEnqueueTimestamp(v15, v5[44], *(unsigned int *)(v7 + 48));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        Alignment = (struct _NET_BUFFER *)v6->Link.Alignment;
        NetioRestoreNetBuffer(v6);
        MdlChain = (_QWORD ****)v6->MdlChain;
        v11 = *MdlChain;
        if ( (HIDWORD(v6->ProtocolReserved[1]) & 0x100) != 0 )
        {
          v12 = *v11;
          *v11 = 0LL;
          IoFreeMdl(v6->MdlChain->Next);
        }
        else
        {
          v12 = *MdlChain;
        }
        v6->MdlChain->Next = 0LL;
        if ( (HIDWORD(v6->ProtocolReserved[1]) & 0x200) != 0 )
        {
          v16 = *v12;
          for ( i = &v6->MdlChain->Next; v16; v16 = (_QWORD *)*v16 )
          {
            i = v12;
            v12 = (_QWORD **)v16;
          }
          NetioFreeMdl(v12);
          *i = 0LL;
          v3 = a3;
        }
        if ( v6 != (struct _NET_BUFFER *)v5[1] )
          NetioFreeNetBuffer(v6, v3);
        v6 = Alignment;
      }
      while ( Alignment );
    }
    v13 = *((_DWORD *)v5 + 35);
    if ( v13 < 0 )
      *(_DWORD *)(v7 + 44) = v13;
    if ( *(_QWORD **)(v7 + 32) != v5 )
      NetioFreeNetBufferList(v5, v3);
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
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v8 + 200);
        }
        else
        {
          *(_QWORD *)(v8 + 200) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v8 + 200), v14);
        }
      }
    }
  }
  while ( a1 );
}
