/*
 * XREFs of AlpcpWalkConnectionList
 * Callers:
 *     AlpcpDisconnectPort
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall AlpcpWalkConnectionList(__int64 a1)
{
  _EX_RUNDOWN_REF **v1; // rbx
  _EX_RUNDOWN_REF *i; // rdi
  signed __int32 result; // eax

  v1 = (_EX_RUNDOWN_REF **)(*(_QWORD *)(a1 + 16) + 24LL);
  for ( i = *v1; i != (_EX_RUNDOWN_REF *)v1; i = (_EX_RUNDOWN_REF *)i->Count )
  {
    ExAcquirePushLockExclusiveEx(&i[-5].Count, 0);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&i[-5], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(i - 5);
    }
    result = KeAbPostRelease((ULONG_PTR)&i[-5]);
  }
  return result;
}
