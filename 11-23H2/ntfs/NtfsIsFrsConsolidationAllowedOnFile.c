/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0201CF0
 * Callers:
 *     NtfsMarkHandle @ 0x1C01AD9A4 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0231710 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C02374F4 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsFrsConsolidationAllowedOnFile(int *a1)
{
  int v1; // eax

  v1 = *a1;
  return (unsigned int)*a1 >= 0x10 || !v1 || v1 == 5 || v1 == 9;
}
