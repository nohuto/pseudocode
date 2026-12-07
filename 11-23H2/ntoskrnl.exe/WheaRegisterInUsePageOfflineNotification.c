/*
 * XREFs of WheaRegisterInUsePageOfflineNotification
 * Callers:
 *     HvlRegisterWheaErrorNotification
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

NTSTATUS __stdcall WheaRegisterInUsePageOfflineNotification(PFN_IN_USE_PAGE_OFFLINE_NOTIFY Callback, PVOID Context)
{
  _QWORD *Pool2; // rax
  _QWORD *v6; // rbx
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // rdi
  _QWORD *v10; // rax

  if ( !WheapInUsePageOfflineNotifyInit )
  {
    return STATUS_UNSUCCESSFUL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'aehW');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  Pool2[2] = Callback;
  Pool2[3] = Context;
  v7 = (__int64 *)KeAbPreAcquire((__int64)&WheapInUsePageOfflineNotifyLock, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&WheapInUsePageOfflineNotifyLock, 0LL);
  v9 = v7;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&WheapInUsePageOfflineNotifyLock, v7, (__int64)&WheapInUsePageOfflineNotifyLock);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 18) = 1;
  }
  v10 = (_QWORD *)qword_140D16EC8;
  if ( *(PVOID **)qword_140D16EC8 != &WheapInUsePageOfflineNotifyList )
  {
    __fastfail(3u);
  }
  v6[1] = qword_140D16EC8;
  *v6 = &WheapInUsePageOfflineNotifyList;
  *v10 = v6;
  qword_140D16EC8 = (__int64)v6;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapInUsePageOfflineNotifyLock);
  return 0;
}
