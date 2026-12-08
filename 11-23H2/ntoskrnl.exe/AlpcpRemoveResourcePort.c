/*
 * XREFs of AlpcpRemoveResourcePort
 * Callers:
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcSectionDestroyProcedure
 *     AlpcSecurityDestroyProcedure
 *     AlpcViewDestroyProcedure
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall AlpcpRemoveResourcePort(__int64 a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx

  v2 = (_EX_RUNDOWN_REF *)(a1 + 328);
  v3 = (_QWORD *)(a2 - 48);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 328), 0);
  v4 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 != v3 )
  {
    if ( (_QWORD *)v4[1] != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v4[1] = v5;
    v3[1] = v3;
    *v3 = v3;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v2);
  }
  return KeAbPostRelease((ULONG_PTR)v2);
}
