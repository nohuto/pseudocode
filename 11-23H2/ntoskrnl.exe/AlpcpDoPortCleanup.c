/*
 * XREFs of AlpcpDoPortCleanup
 * Callers:
 *     AlpcpClosePort
 * Callees:
 *     AlpcpDisconnectPort
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushResourcesPort
 *     AlpcpFreeCompletionList
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     ObfDereferenceObjectWithTag
 */

signed __int32 __fastcall AlpcpDoPortCleanup(__int64 a1)
{
  _EX_RUNDOWN_REF *v2; // rsi
  void *v3; // rcx
  __int64 v4; // rax
  _QWORD **v5; // r14
  _EX_RUNDOWN_REF *v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx

  AlpcpDisconnectPort(a1, 0);
  v2 = (_EX_RUNDOWN_REF *)(a1 + 352);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 352), 0);
  if ( *(_QWORD *)(a1 + 360) )
  {
    AlpcpFreeCompletionList(a1);
  }
  v3 = *(void **)(a1 + 24);
  v4 = 0LL;
  if ( ((unsigned __int8)v3 & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 24);
  }
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v3, 'cplA');
    *(_QWORD *)(a1 + 24) |= 1uLL;
  }
  *(_DWORD *)(a1 + 416) |= 0x40u;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a1 + 352));
  }
  KeAbPostRelease(a1 + 352);
  AlpcpFlushMessagesPort(a1);
  AlpcpFlushResourcesPort(a1);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 352), 0);
  if ( (*(_DWORD *)(a1 + 416) & 0x200) != 0 )
  {
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(a1 + 248), 1, 0x1000000, 0);
  }
  else
  {
    v5 = (_QWORD **)(a1 + 232);
    if ( *v5 != v5 )
    {
      v6 = (_EX_RUNDOWN_REF *)(a1 + 224);
      ExAcquirePushLockExclusiveEx(&v6->Count, 0);
      while ( 1 )
      {
        v7 = *v5;
        if ( *v5 == v5 )
        {
          break;
        }
        *(v7 - 1) = 0LL;
        v8 = *v7;
        if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v9 = (_QWORD *)v7[1], (_QWORD *)*v9 != v7) )
        {
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        *v7 = 0LL;
        KeReleaseSemaphoreEx((_KSEMAPHORE *)(v7 - 22), 1, 1);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v6);
      }
      KeAbPostRelease((ULONG_PTR)v6);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v2);
  }
  return KeAbPostRelease((ULONG_PTR)v2);
}
