/*
 * XREFs of ??1?$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@XZ
 * Callers:
 *     ?RegistryWatcherCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXW4RegistryChangeKind@wil@@PEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@8@@Z
 *     _CControlCenterExperienceManager::Show_::_1_::dtor$0
 *     _CControlCenterExperienceManager::Show_::_1_::dtor$1
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall std::pair<winrt::hstring const,winrt::hstring>::~pair<winrt::hstring const,winrt::hstring>(
        volatile signed __int32 **a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
}
