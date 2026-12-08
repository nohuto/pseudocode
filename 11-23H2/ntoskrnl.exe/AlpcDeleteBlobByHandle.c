/*
 * XREFs of AlpcDeleteBlobByHandle
 * Callers:
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcSectionDestroyProcedure
 *     AlpcSecurityDestroyProcedure
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

char __fastcall AlpcDeleteBlobByHandle(_QWORD *a1, int a2, __int64 a3)
{
  char v3; // di
  _EX_RUNDOWN_REF *v7; // rbx
  unsigned __int64 v8; // rcx

  v3 = 0;
  if ( !a1 )
  {
    return 0;
  }
  v7 = (_EX_RUNDOWN_REF *)(a1 + 1);
  ExAcquirePushLockExclusiveEx(a1 + 1, 0);
  v8 = (unsigned int)(a2 - 16);
  if ( v8 < a1[2] && *(_QWORD *)(*a1 + 8 * v8) == a3 )
  {
    *(_QWORD *)(*a1 + 8 * v8) = 0LL;
    v3 = 1;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  return v3;
}
