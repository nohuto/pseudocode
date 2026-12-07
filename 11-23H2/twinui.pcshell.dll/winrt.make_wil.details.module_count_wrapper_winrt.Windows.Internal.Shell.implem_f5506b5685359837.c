/*
 * XREFs of ??$make@V?$module_count_wrapper@UDashboardActivator@implementation@Shell@Internal@Windows@winrt@@@details@wil@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@?$wrl_factory_for_winrt_com_class@UDashboardActivator@implementation@Shell@Internal@Windows@winrt@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@UDashboardActivator@implementation@Shell@Internal@Windows@winrt@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::DashboardActivator>,>(
        _QWORD *a1)
{
  char *v2; // rbx
  winrt::Windows::Internal::Shell::implementation::DashboardActivator *v3; // rax
  winrt::Windows::Internal::Shell::implementation::DashboardActivator *v5; // [rsp+40h] [rbp+8h]

  v2 = 0LL;
  v5 = (winrt::Windows::Internal::Shell::implementation::DashboardActivator *)operator new(32LL);
  *(_OWORD *)v5 = 0LL;
  *((_OWORD *)v5 + 1) = 0LL;
  v3 = winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::DashboardActivator>>::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::DashboardActivator>>(v5);
  if ( v3 )
  {
    v2 = (char *)v3 + 8;
  }
  *a1 = v2;
  return a1;
}
