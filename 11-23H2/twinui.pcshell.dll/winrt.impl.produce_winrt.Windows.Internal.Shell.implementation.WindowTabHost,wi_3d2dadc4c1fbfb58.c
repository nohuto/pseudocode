/*
 * XREFs of ?GetAppIdForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAppIdForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::UI::Shell::IWindowTabExtension>::GetAppIdForWindow(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int *a4)
{
  __int64 v5; // rcx
  winrt::hstring *AppIdForWindow; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = (a1 - 32) & -(__int64)(a1 != 0);
  try
  {
    AppIdForWindow = winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAppIdForWindow(
                       v5,
                       (winrt::hstring *)&v9,
                       a2,
                       a4);
    v7 = *(_QWORD *)AppIdForWindow;
    *(_QWORD *)AppIdForWindow = 0LL;
    *a3 = v7;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v9);
  }
  return result;
}
