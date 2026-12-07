/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::MousewheelAnimationDurationMs__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::MousewheelAnimationDurationMs__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MousewheelAnimationDurationMs", 0xFAu, 0);
  CCommonRegistryData::MousewheelAnimationDurationMs = result;
  return result;
}
