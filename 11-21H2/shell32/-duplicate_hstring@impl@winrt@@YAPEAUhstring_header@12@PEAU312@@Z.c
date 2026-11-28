/*
 * XREFs of ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x180216A24
 * Callers:
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x180210928 (--0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z.c)
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180214C00 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     <none>
 */

struct winrt::impl::hstring_header *__fastcall winrt::impl::duplicate_hstring(
        winrt::impl *this,
        struct winrt::impl::hstring_header *a2)
{
  if ( !this )
    return 0LL;
  if ( (*(_BYTE *)this & 1) != 0 )
    return winrt::impl::create_hstring_on_heap(*((winrt::impl **)this + 2), (winrt::impl *)*((unsigned int *)this + 1));
  _InterlockedExchangeAdd((volatile signed __int32 *)this + 6, 1u);
  return this;
}
