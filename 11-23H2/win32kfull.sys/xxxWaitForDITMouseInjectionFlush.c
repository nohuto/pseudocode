/*
 * XREFs of xxxWaitForDITMouseInjectionFlush
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     xxxSendInput
 * Callees:
 *     xxxReceiveMessage
 *     xxxRemoveQueueCompletion
 */

// write access to const memory has been detected, the output may be wrong!
__int64 xxxWaitForDITMouseInjectionFlush()
{
  BOOL v0; // ebx
  __int64 v1; // rax
  __int32 v2; // esi
  NTSTATUS v3; // ebx
  __int64 result; // rax
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF

  while ( gbMouseInjectionBlockedOnDIT == 1 )
  {
    ++gcDITMouseInjectionWaiters;
    LeaveCrit();
    KeWaitForSingleObject(gpsemDITMouseInjectionWaiters, UserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
  }
  gbMouseInjectionBlockedOnDIT = 1;
  LeaveCrit();
  v0 = (unsigned __int8)InitiateWaitForInjectionCompletion((__int64)WakeInjectedFlushWaiter) != 0;
  EnterCrit(1LL, 0LL);
  if ( v0 )
  {
    v1 = *(_QWORD *)(gptiCurrent + 456LL);
    *(_DWORD *)(gptiCurrent + 1280LL) |= 0x400000u;
    v2 = *(_DWORD *)(v1 + 16);
    Object[0] = gpkeDITMouseInjectionResponseEvent;
    Object[1] = *(PVOID *)(gptiCurrent + 1464LL);
    while ( 1 )
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 16LL), 64);
      UserSessionSwitchLeaveCrit();
      v3 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrUserRequest, 1, 0, 0LL, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v3 != STATUS_WAIT_1 )
      {
        break;
      }
      xxxRemoveQueueCompletion();
      while ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 456LL) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessage(gptiCurrent);
      }
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 16LL), v2);
    *(_DWORD *)(gptiCurrent + 1280LL) &= ~0x400000u;
  }
  gbMouseInjectionBlockedOnDIT = 0;
  result = gcDITMouseInjectionWaiters;
  if ( gcDITMouseInjectionWaiters )
  {
    KeReleaseSemaphore(gpsemDITMouseInjectionWaiters, 0, gcDITMouseInjectionWaiters, 0);
    result = gcDITMouseInjectionWaiters;
    gcDITMouseInjectionWaiters = 0;
  }
  return result;
}
