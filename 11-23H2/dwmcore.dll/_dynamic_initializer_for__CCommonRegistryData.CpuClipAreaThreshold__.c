/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::CpuClipAreaThreshold__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::CpuClipAreaThreshold__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"CpuClipAreaThreshold", 0x4E20u, 0);
  CCommonRegistryData::CpuClipAreaThreshold = result;
  return result;
}
