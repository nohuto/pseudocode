/*
 * XREFs of winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::GetRuntimeClassName
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIServiceProvider@@X@impl@winrt@@SA?AUhstring@3@XZ
 */

struct winrt::impl::hstring_header **__fastcall winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::GetRuntimeClassName(
        __int64 a1,
        struct winrt::impl::hstring_header **a2)
{
  winrt::impl::runtime_class_name<IServiceProvider,void>::get(a2);
  return a2;
}
