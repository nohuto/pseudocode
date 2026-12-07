/*
 * XREFs of AlpcpEnterFreeEventMessageLog
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     AlpcpLocateMessageLog
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall AlpcpEnterFreeEventMessageLog(__int64 a1)
{
  __int64 MessageLog; // rax

  ExAcquirePushLockExclusiveEx(&AlpcpMessageLogLock, 0);
  MessageLog = AlpcpLocateMessageLog(*(_DWORD *)(a1 + 264));
  if ( MessageLog )
  {
    *(_DWORD *)(MessageLog + 44) = 0;
    *(_QWORD *)(MessageLog + 32) = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpMessageLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpMessageLogLock);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpMessageLogLock);
}
