/*
 * XREFs of AlpcpUnregisterCompletionListDatabase
 * Callers:
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall AlpcpUnregisterCompletionListDatabase(_QWORD *a1)
{
  _QWORD *v2; // rdx
  _QWORD **v3; // rax

  ExAcquirePushLockExclusiveEx(&AlpcpCompletionListDatabase, 0);
  v2 = (_QWORD *)*a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v3 = (_QWORD **)a1[1], *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  v2[1] = v3;
  --dword_140C40788;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpCompletionListDatabase, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&AlpcpCompletionListDatabase);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpCompletionListDatabase);
}
