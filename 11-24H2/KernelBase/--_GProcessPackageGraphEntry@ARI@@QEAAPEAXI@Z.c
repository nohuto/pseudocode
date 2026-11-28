/*
 * XREFs of ??_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z @ 0x1800FB874
 * Callers:
 *     ClosePackageInfo @ 0x1800FB850 (ClosePackageInfo.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800FB89C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 */

ARI::ProcessPackageGraphEntry *__fastcall ARI::ProcessPackageGraphEntry::`scalar deleting destructor'(
        ARI::ProcessPackageGraphEntry *P)
{
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(P);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  return P;
}
