/*
 * XREFs of AlpcpInsertResourcePort
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpMapLegacyPortRemoteView
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall AlpcpInsertResourcePort(__int64 a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // rsi
  __int64 v5; // rdi
  __int64 *v6; // rbx
  __int64 **v7; // rax

  v2 = (_EX_RUNDOWN_REF *)(a1 + 328);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 328), 0);
  v5 = a1 + 336;
  v6 = (__int64 *)(a2 - 48);
  v7 = *(__int64 ***)(v5 + 8);
  if ( *v7 != (__int64 *)v5 )
  {
    __fastfail(3u);
  }
  v6[1] = (__int64)v7;
  *v6 = v5;
  *v7 = v6;
  *(_QWORD *)(v5 + 8) = v6;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v2);
  }
  return KeAbPostRelease((ULONG_PTR)v2);
}
