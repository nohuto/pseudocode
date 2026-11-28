/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001D594
 * Callers:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B1C4 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI **this, void *a2)
{
  ARI *v3; // rcx
  void *v4; // rdx
  ARI *v5; // rcx

  if ( *(_BYTE *)this )
    ARI::Free(this[6], a2);
  v3 = this[5];
  this[6] = 0LL;
  ARI::Free(v3, a2);
  v5 = this[5];
  if ( v5 )
  {
    ARI::Free(v5, v4);
    this[5] = 0LL;
  }
}
