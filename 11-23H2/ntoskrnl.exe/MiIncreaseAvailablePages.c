/*
 * XREFs of MiIncreaseAvailablePages
 * Callers:
 *     MiInsertPagesInList
 *     MiReplenishPageSlist
 *     MiUnlinkNodeLargePageHelper
 * Callees:
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeSetEvent
 *     KxReleaseQueuedSpinLock
 *     MiUpdateAvailableEvents
 */

unsigned __int64 __fastcall MiIncreaseAvailablePages(__int64 a1, unsigned __int64 a2)
{
  signed int v3; // ebp
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rdi
  int v6; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  _KEVENT *v19; // r15
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 != 1 )
  {
    v3 = 0;
    v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17216), a2);
    v5 = a2 + v4;
    v6 = 0;
    if ( a2 + v4 < 0xA0 )
    {
      if ( v5 < 0x22 )
      {
        goto LABEL_9;
      }
    }
    else if ( v4 < 0xA0 )
    {
      v6 = 2;
    }
    if ( v4 < 0x22 )
    {
      v6 |= 1u;
    }
    if ( v4 < 0x420 && v5 >= 0x420 )
    {
      v6 |= 4u;
    }
    if ( v6 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 15872), &LockHandle);
      v19 = (_KEVENT *)(a1 + 15904);
      do
      {
        if ( _bittest(&v6, v3) )
        {
          KeSetEvent(v19 - 1, 0, 0);
          ++v19->Header.LockNV;
        }
        ++v3;
        v19 = (_KEVENT *)((char *)v19 + 32);
      }
      while ( v3 < 3 );
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v16, v17, v18);
    }
LABEL_9:
    v7 = *(_QWORD *)(a1 + 16160);
    if ( v4 <= v7 && v5 > v7 )
    {
      return MiUpdateAvailableEvents((_QWORD *)a1);
    }
    result = *(_QWORD *)(a1 + 16152);
    if ( v4 <= result && v5 > result )
    {
      return MiUpdateAvailableEvents((_QWORD *)a1);
    }
    return result;
  }
  v9 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 17216));
  result = 1056LL;
  if ( v9 <= 0x420 )
  {
    switch ( v9 )
    {
      case 0xA0uLL:
        v11 = 1LL;
        break;
      case 0x420uLL:
        v11 = 2LL;
        break;
      case 0x22uLL:
        v11 = 0LL;
        break;
      default:
        goto LABEL_13;
    }
    v12 = 32 * v11;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 15872), &LockHandle);
    KeSetEvent((PRKEVENT)(v12 + a1 + 15880), 0, 0);
    ++*(_DWORD *)(v12 + a1 + 15904);
    result = (unsigned __int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
  }
LABEL_13:
  v10 = v9 - 1;
  if ( v10 == *(_QWORD *)(a1 + 16152) || v10 == *(_QWORD *)(a1 + 16160) )
  {
    return MiUpdateAvailableEvents((_QWORD *)a1);
  }
  return result;
}
