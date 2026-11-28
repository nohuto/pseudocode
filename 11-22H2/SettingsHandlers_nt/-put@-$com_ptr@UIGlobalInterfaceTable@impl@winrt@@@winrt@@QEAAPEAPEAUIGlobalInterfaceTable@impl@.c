/*
 * XREFs of ?put@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@QEAAPEAPEAUIGlobalInterfaceTable@impl@2@XZ @ 0x18015850C
 * Callers:
 *     ?fallback_RoGetAgileReference@impl@winrt@@YAHIAEBUguid@2@PEAXPEAPEAX@Z @ 0x180156BA0 (-fallback_RoGetAgileReference@impl@winrt@@YAHIAEBUguid@2@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 *__fastcall winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::put(__int64 *a1)
{
  if ( *a1 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  return a1;
}
