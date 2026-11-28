/*
 * XREFs of NtOfsFreeReadContext @ 0x1C0144C2C
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0144570 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsDeleteCcb @ 0x1C0189070 (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C0189800 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C01A7F98 (NtfsGetNextViewEntry.c)
 *     DeallocateLocalIndexCcb @ 0x1C02249C4 (DeallocateLocalIndexCcb.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0252BC0 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C02530D0 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02560AC (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *P)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)P[47];
  if ( v2 && v2 != (char *)P + 388 )
    ExFreePoolWithTag(v2, 0);
  v3 = (_QWORD *)P[12];
  if ( v3 != P + 14 )
    ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(P, 0);
}
