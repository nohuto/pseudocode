/*
 * XREFs of ObpLockChildDirectory
 * Callers:
 *     ObpCreateSymbolicLinkName
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall ObpLockChildDirectory(__int64 *a1, __int64 a2, char a3)
{
  unsigned __int64 *v5; // rcx
  __int64 v7; // rdi

  v5 = (unsigned __int64 *)(a2 + 296);
  if ( a3 )
  {
    ExAcquirePushLockExclusiveEx(v5, 0);
  }
  else
  {
    ExAcquirePushLockSharedEx(v5, 0);
  }
  v7 = *a1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*a1 + 296), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v7 + 296));
  }
  KeAbPostRelease(v7 + 296);
  if ( *((_BYTE *)a1 + 22) )
  {
    ObDereferenceObjectDeferDeleteWithTag((PVOID)*a1, 'ULbO');
    *((_BYTE *)a1 + 22) = 0;
  }
  *a1 = a2;
  *((_BYTE *)a1 + 21) = a3;
}
