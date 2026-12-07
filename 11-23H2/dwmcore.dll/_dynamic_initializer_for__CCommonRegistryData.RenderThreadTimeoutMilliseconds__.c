/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::RenderThreadTimeoutMilliseconds__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::RenderThreadTimeoutMilliseconds__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"RenderThreadTimeoutMilliseconds", 0x1388u, 0);
  CCommonRegistryData::RenderThreadTimeoutMilliseconds = result;
  return result;
}
