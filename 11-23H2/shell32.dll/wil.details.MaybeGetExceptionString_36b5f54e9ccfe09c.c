/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z
 * Callers:
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$1
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$7
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const struct winrt::hresult_error *a2,
        unsigned __int16 *a3)
{
  struct winrt::impl::hstring_header **v5; // rax
  const unsigned __int16 *v6; // rax
  struct winrt::impl::hstring_header *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v5 = winrt::hresult_error::message((__int64)this, &v7);
    v6 = winrt::hstring::c_str((winrt::hstring *)v5);
    StringCchPrintfW((unsigned __int16 *)a2, (__int64)a3, L"winrt::hresult_error: %ls", v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
  }
}
