/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::OverlayMinFPS__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::OverlayMinFPS__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"OverlayMinFPS", 0xFu, 0);
  CCommonRegistryData::OverlayMinFPS = result;
  return result;
}
