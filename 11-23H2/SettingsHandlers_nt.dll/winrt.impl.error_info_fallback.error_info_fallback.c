/*
 * XREFs of ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z
 * Callers:
 *     ?fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 */

winrt::impl::error_info_fallback *__fastcall winrt::impl::error_info_fallback::error_info_fallback(
        winrt::impl::error_info_fallback *this,
        DWORD a2,
        winrt::impl *a3)
{
  winrt::hstring *v4; // rax
  char v5; // bl
  winrt::hstring *v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h]
  winrt::impl *v11; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a3;
  v10 = 0;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_QWORD *)this = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IErrorInfo'};
  *((_QWORD *)this + 1) = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IRestrictedErrorInfo'};
  *((_DWORD *)this + 4) = a2;
  if ( v11 )
  {
    v4 = winrt::hstring::hstring((winrt::hstring *)&v12, &v11);
    v5 = 1;
  }
  else
  {
    v4 = winrt::impl::message_from_hresult((winrt::hstring *)&v9, a2);
    v5 = 2;
  }
  v6 = v4;
  v7 = *(_QWORD *)v4;
  *(_QWORD *)v6 = 0LL;
  *((_QWORD *)this + 3) = v7;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
  if ( (v5 & 1) != 0 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  }
  *((_DWORD *)this + 8) = 1;
  return this;
}
