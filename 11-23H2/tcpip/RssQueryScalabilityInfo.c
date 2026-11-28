/*
 * XREFs of RssQueryScalabilityInfo @ 0x1C027959C
 * Callers:
 *     RssControlQueryScalabilityInfo @ 0x1C00A3F90 (RssControlQueryScalabilityInfo.c)
 * Callees:
 *     <none>
 */

char RssQueryScalabilityInfo()
{
  char v0; // bl
  KIRQL v1; // al
  __int64 v2; // rcx
  KIRQL v3; // dl
  int v4; // eax

  v0 = 0;
  v1 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v2 = RssAdapterList;
  v3 = v1;
  while ( (__int64 *)v2 != &RssAdapterList )
  {
    v4 = *(_DWORD *)(v2 + 128);
    v2 = *(_QWORD *)v2;
    if ( (v4 & 2) != 0 )
    {
      v0 = 1;
      break;
    }
  }
  KeReleaseSpinLock(&RssAdapterListLock, v3);
  return v0;
}
