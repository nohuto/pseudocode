/*
 * XREFs of ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z
 * Callers:
 *     ?fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 */

winrt::impl::error_info_fallback *__fastcall winrt::impl::error_info_fallback::error_info_fallback(
        winrt::impl::error_info_fallback *this,
        struct winrt::impl::hstring_header *a2,
        winrt::impl *a3)
{
  struct winrt::impl::hstring_header **v4; // rcx
  char v5; // bl
  struct winrt::impl::hstring_header *v6; // rax
  struct winrt::impl::hstring_header *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  struct winrt::impl::hstring_header *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_QWORD *)this = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IErrorInfo'};
  *((_QWORD *)this + 1) = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IRestrictedErrorInfo'};
  *((_DWORD *)this + 4) = (_DWORD)a2;
  if ( a3 )
  {
    v8 = winrt::impl::duplicate_hstring(a3, a2);
    v4 = &v8;
    v5 = 1;
  }
  else
  {
    v4 = winrt::impl::message_from_hresult(v10, (DWORD)a2);
    v5 = 2;
  }
  v6 = *v4;
  *v4 = 0LL;
  *((_QWORD *)this + 3) = v6;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v10);
  }
  if ( (v5 & 1) != 0 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v8);
  }
  *((_DWORD *)this + 8) = 1;
  return this;
}
