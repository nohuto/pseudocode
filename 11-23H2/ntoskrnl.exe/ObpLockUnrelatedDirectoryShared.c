/*
 * XREFs of ObpLockUnrelatedDirectoryShared
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall ObpLockUnrelatedDirectoryShared(PVOID *a1, unsigned __int64 *a2)
{
  char v2; // r15
  unsigned __int64 *v3; // rbp
  char v6; // si
  ULONG_PTR v7; // r11
  signed __int64 *v8; // rbx
  signed __int64 *v9; // rbx

  v2 = *((_BYTE *)a1 + 22);
  v3 = a2 + 37;
  v6 = 1;
  v7 = KeAbPreAcquire((__int64)(a2 + 37), 0LL);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v3, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((signed __int64 *)v3, 0) )
  {
    if ( v7 )
    {
      *(_BYTE *)(v7 + 18) = 1;
    }
    v8 = (signed __int64 *)*a1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)*a1 + 37, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v8 + 37);
    }
    KeAbPostRelease((ULONG_PTR)(v8 + 37));
    v6 = 0;
  }
  else
  {
    if ( v7 )
    {
      KeAbPostReleaseEx((ULONG_PTR)v3, v7);
    }
    ObfReferenceObjectWithTag(a2, 'ULbO');
    v9 = (signed __int64 *)*a1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)*a1 + 37, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v9 + 37);
    }
    KeAbPostRelease((ULONG_PTR)(v9 + 37));
    ExAcquirePushLockSharedEx(v3, 0);
  }
  *((_BYTE *)a1 + 22) = v6;
  if ( v2 )
  {
    ObDereferenceObjectDeferDeleteWithTag(*a1, 'ULbO');
  }
  *a1 = a2;
}
