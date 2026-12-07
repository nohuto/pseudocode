/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::MousewheelScrollingMode__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::MousewheelScrollingMode__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MousewheelScrollingMode", 0, 0);
  CCommonRegistryData::MousewheelScrollingMode = result;
  return result;
}
