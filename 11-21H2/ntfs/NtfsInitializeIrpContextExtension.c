/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C005CE30
 * Callers:
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C02243B0 (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0228918 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 464) = PoolWithTag;
  return result;
}
