/*
 * XREFs of KiAllocateCpuSetData
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     ExAllocatePool2
 *     KiCreateCpuSetForProcessor
 */

__int64 __fastcall KiAllocateCpuSetData(unsigned int a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( KiMaximumGroups != 1 )
  {
    a1 = (unsigned __int16)KiMaximumGroups << 6;
  }
  result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * a1, '  eK');
  if ( result )
  {
    KiCpuSetAffinities = (void *)result;
    v3 = 8LL * a1;
    KiCpuSetAffinitiesShadow = (void *)(v3 + result);
    KiCpuSetData = v3 + result + v3;
    LODWORD(KiCpuSetAffinitySize) = 8 * a1;
    KiCreateCpuSetForProcessor(KiProcessorBlock[0]);
    return 1LL;
  }
  return result;
}
