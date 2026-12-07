/*
 * XREFs of ?InitializeAsync@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@PEAUIServiceProvider@@@Z
 * Callers:
 *     ?subscribe_to_services@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_InitCoro$2
 */

_BYTE *__fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+168h] [rbp+10h] BYREF

  v6 = operator new(273LL);
  v8 = 0;
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync__InitCoro_2(
    &v8,
    (__int64)v6,
    a2,
    a3,
    a1);
  return a2;
}
