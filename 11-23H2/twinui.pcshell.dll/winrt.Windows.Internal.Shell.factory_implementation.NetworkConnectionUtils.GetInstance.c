/*
 * XREFs of ?GetInstance@NetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@QEBA?AU13456@XZ
 * Callers:
 *     ?GetInstance@?$produce@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@UINetworkConnectionUtilsStatics@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 *     ?GetInstance@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@SA?AU13456@XZ
 * Callees:
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ?RegisterEvents@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 */

winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils::GetInstance(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)(a1 + 32);
  winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::RegisterEvents((winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils *)((*(_QWORD *)(a1 + 32) - 16LL) & -(__int64)(*(_QWORD *)(a1 + 32) != 0LL)));
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
    a2,
    v2);
  return a2;
}
