/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800FB89C
 * Callers:
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075CA8 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ??_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z @ 0x1800FB874 (--_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180023B3C (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(PVOID *this)
{
  ARI::ProcessPackageGraphEntry::Free(this);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[25]);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[24]);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[22]);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[19]);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[17]);
}
