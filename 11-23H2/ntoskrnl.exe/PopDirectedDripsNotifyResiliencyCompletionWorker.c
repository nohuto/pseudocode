/*
 * XREFs of PopDirectedDripsNotifyResiliencyCompletionWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     PopPdcCompleteResiliencyCallback
 */

signed __int32 __fastcall PopDirectedDripsNotifyResiliencyCompletionWorker(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  unsigned int v3; // esi
  signed __int32 result; // eax
  __int64 v5; // rcx

  v1 = (_EX_RUNDOWN_REF *)(a1 + 136);
  v3 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 136), 0);
  if ( *(_BYTE *)(a1 + 152) )
  {
    v3 = *(_DWORD *)(a1 + 148);
    *(_DWORD *)(a1 + 148) = 0;
    *(_BYTE *)(a1 + 152) = 0;
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 192), 0);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  result = KeAbPostRelease((ULONG_PTR)v1);
  if ( v3 )
  {
    return PopPdcCompleteResiliencyCallback(v5, v3);
  }
  return result;
}
