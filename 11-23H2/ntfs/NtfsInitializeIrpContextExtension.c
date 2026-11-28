/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C005F078
 * Callers:
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C022D588 (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0231710 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 472) = PoolWithTag;
  return result;
}
