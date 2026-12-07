/*
 * XREFs of AlpcpCreateSectionView
 * Callers:
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreateSectionView
 * Callees:
 *     AlpcpCreateRegion
 *     AlpcpCreateView
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockBlob
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 */

__int64 __fastcall AlpcpCreateSectionView(
        ULONG_PTR BugCheckParameter2,
        unsigned __int64 *Object,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  int Region; // ebx
  ULONG_PTR v10; // rbx
  int View; // esi
  ULONG_PTR BugCheckParameter2a; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v14[4]; // [rsp+28h] [rbp-20h] BYREF

  BugCheckParameter2a = 0LL;
  v14[0] = 0LL;
  *a5 = 0LL;
  AlpcpLockForCachedReferenceBlob(BugCheckParameter2);
  Region = AlpcpCreateRegion(BugCheckParameter2, a3, a4, (char **)&BugCheckParameter2a);
  AlpcpUnlockBlob(BugCheckParameter2);
  if ( Region < 0 )
  {
    return (unsigned int)Region;
  }
  ExAcquirePushLockSharedEx(Object + 44, 0);
  v10 = BugCheckParameter2a;
  AlpcpLockForCachedReferenceBlob(BugCheckParameter2a);
  View = AlpcpCreateView(v10, Object, v14);
  AlpcpUnlockBlob(v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)Object + 44, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)Object + 44);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 44));
  AlpcpDereferenceBlobEx(BugCheckParameter2a, 1);
  if ( View < 0 )
  {
    return (unsigned int)View;
  }
  *a5 = v14[0];
  return 0LL;
}
