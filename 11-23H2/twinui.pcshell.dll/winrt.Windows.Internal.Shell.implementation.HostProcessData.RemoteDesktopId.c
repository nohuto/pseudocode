/*
 * XREFs of ?RemoteDesktopId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 * Callers:
 *     ?SaveHostProcessDataToStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

struct winrt::impl::hstring_header *__fastcall winrt::Windows::Internal::Shell::implementation::HostProcessData::RemoteDesktopId(
        __int64 a1,
        struct winrt::impl::hstring_header *a2)
{
  *(_QWORD *)a2 = winrt::impl::duplicate_hstring(*(winrt::impl **)(a1 + 8), a2);
  return a2;
}
