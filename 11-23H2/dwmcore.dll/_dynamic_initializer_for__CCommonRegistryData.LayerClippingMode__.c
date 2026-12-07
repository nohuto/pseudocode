/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::LayerClippingMode__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::LayerClippingMode__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"LayerClippingMode", 2u, 0);
  CCommonRegistryData::LayerClippingMode = result;
  return result;
}
