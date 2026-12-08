/*
 * XREFs of AlpcpTrackPortReferences
 * Callers:
 *     AlpciSendDeferredMessageBeforeWait
 *     NtAlpcSendWaitReceivePort
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeSetEvent
 */

signed __int32 __fastcall AlpcpTrackPortReferences(__int64 a1)
{
  signed __int32 v2; // edi
  _EX_RUNDOWN_REF *v3; // rbx
  _KEVENT *v4; // rcx
  signed __int32 result; // eax

  v2 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 404));
  if ( *(_QWORD *)(a1 + 408) )
  {
    v3 = (_EX_RUNDOWN_REF *)(a1 + 352);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 352), 0);
    v4 = *(_KEVENT **)(a1 + 408);
    if ( v4 && v2 == v4[1].Header.LockNV )
    {
      KeSetEvent(v4, 0, 0);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v3);
    }
    return KeAbPostRelease((ULONG_PTR)v3);
  }
  return result;
}
