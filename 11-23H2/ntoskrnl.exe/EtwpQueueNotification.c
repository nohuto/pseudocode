/*
 * XREFs of EtwpQueueNotification
 * Callers:
 *     EtwpSendDataBlock
 * Callees:
 *     EtwpAddDataSource
 *     EtwpReleaseQueueEntry
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     ObfReferenceObject
 *     PsChargeProcessWakeCounter
 */

__int64 __fastcall EtwpQueueNotification(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int16 v4; // r15
  char v8; // r13
  _QWORD *v9; // r14
  _QWORD *Pool2; // rax
  signed __int64 v11; // rdi
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // r8
  signed __int64 *v15; // rax
  _KEVENT *v16; // rcx
  void *v18; // rbx
  unsigned int i; // r8d

  v3 = 0;
  v4 = *(_WORD *)(a3 + 98) & 0x100;
  v8 = 1;
  v9 = EtwpAddDataSource(a1);
  if ( v9 && (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwtE'), (v11 = (signed __int64)Pool2) != 0) )
  {
    Pool2[2] = a2;
    Pool2[3] = a3;
    *((_WORD *)Pool2 + 24) = *(_WORD *)(a3 + 96);
    *((_DWORD *)Pool2 + 13) = 1;
    if ( *(_BYTE *)(a2 + 12) )
    {
      v18 = *(void **)(a2 + 24);
      *((_DWORD *)Pool2 + 13) |= 2u;
      ObfReferenceObject(v18);
      *(_QWORD *)(v11 + 32) = v18;
      *(_QWORD *)(v11 + 40) = PsChargeProcessWakeCounter(a1, 1, 3, a3);
      for ( i = 0; i < 4; ++i )
      {
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 8LL * i + 48), v11, 0LL) )
        {
          *(_WORD *)(v11 + 50) = i;
          v3 = 0;
          goto LABEL_4;
        }
      }
      v3 = -1073741823;
      EtwpReleaseQueueEntry((char *)v11, 3);
    }
    else
    {
LABEL_4:
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(v9 + 2, 0);
      v13 = v9 + 3;
      v14 = (_QWORD *)v9[3];
      if ( v14 != v9 + 3 )
      {
        while ( (v4 != 0) != (*(_BYTE *)(v14[3] + 99LL) & 1) )
        {
          v14 = (_QWORD *)*v14;
          if ( v14 == v13 )
          {
            goto LABEL_5;
          }
        }
        v8 = 0;
      }
LABEL_5:
      v15 = (signed __int64 *)v9[4];
      if ( (_QWORD *)*v15 != v13 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v11 = v13;
      *(_QWORD *)(v11 + 8) = v15;
      *v15 = v11;
      v9[4] = v11;
      if ( v8 )
      {
        if ( v4 )
        {
          v16 = (_KEVENT *)v9[1];
        }
        else
        {
          v16 = (_KEVENT *)*v9;
        }
        if ( v16 )
        {
          KeSetEvent(v16, 1, 0);
        }
      }
      ExReleasePushLockEx(v9 + 2, 0LL);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
