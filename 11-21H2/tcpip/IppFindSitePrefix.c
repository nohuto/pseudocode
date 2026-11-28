/*
 * XREFs of IppFindSitePrefix @ 0x1C0175EF0
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C0174400 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1C01755E0 (IppFillSitePrefixRod.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C0175F88 (IppFindSitePrefixEntryUnderSpinLock.c)
 */

__int64 __fastcall IppFindSitePrefix(__int64 a1, __int64 a2, int *a3)
{
  KSPIN_LOCK *v3; // rbp
  unsigned int v7; // esi
  KIRQL v8; // r14
  __int64 SitePrefixEntryUnderSpinLock; // rax

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v7 = -1073741275;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  SitePrefixEntryUnderSpinLock = IppFindSitePrefixEntryUnderSpinLock(a1, a2, 0LL, 0LL);
  if ( SitePrefixEntryUnderSpinLock )
  {
    v7 = 0;
    IppFillSitePrefixRod(SitePrefixEntryUnderSpinLock, a3);
  }
  KeReleaseSpinLock(v3, v8);
  return v7;
}
