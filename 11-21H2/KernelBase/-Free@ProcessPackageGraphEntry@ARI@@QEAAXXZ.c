/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001A5AC
 * Callers:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180019BE4 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     RefreshPackageInfo @ 0x180120690 (RefreshPackageInfo.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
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
