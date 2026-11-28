/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B1C4
 * Callers:
 *     ClosePackageInfo @ 0x18001B190 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800F5D14 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001D594 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(ARI **this)
{
  void *v2; // rdx
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rdx

  ARI::ProcessPackageGraphEntry::Free((ARI::ProcessPackageGraphEntry *)this);
  ARI::Free(this[21], v2);
  ARI::Free(this[18], v3);
  ARI::Free(this[16], v4);
  ARI::Free(this[5], v5);
}
