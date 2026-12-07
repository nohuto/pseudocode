/*
 * XREFs of ?put@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@QEAAPEAPEAUIGlobalInterfaceTable@impl@2@XZ
 * Callers:
 *     ?fallback_RoGetAgileReference@impl@winrt@@YAHIAEBUguid@2@PEAXPEAPEAX@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::put(__int64 *a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  }
  return a1;
}
