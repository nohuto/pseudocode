/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::MegaRectSize__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::MegaRectSize__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MegaRectSize", 0x186A0u, 0);
  CCommonRegistryData::MegaRectSize = result;
  return result;
}
