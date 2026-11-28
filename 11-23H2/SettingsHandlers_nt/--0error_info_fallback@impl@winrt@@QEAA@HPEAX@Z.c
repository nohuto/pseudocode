/*
 * XREFs of ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x1800F7210
 * Callers:
 *     ?fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z @ 0x180101640 (-fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1800F756C (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801019DC (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 */

winrt::impl::error_info_fallback *__fastcall winrt::impl::error_info_fallback::error_info_fallback(
        winrt::impl::error_info_fallback *this,
        int a2,
        void *a3)
{
  _QWORD *v4; // rax
  char v5; // bl
  _QWORD *v6; // rcx
  __int64 v7; // rax
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h]
  void *v11; // [rsp+50h] [rbp+18h] BYREF
  char v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a3;
  v10 = 0;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_QWORD *)this = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IErrorInfo'};
  *((_QWORD *)this + 1) = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IRestrictedErrorInfo'};
  *((_DWORD *)this + 4) = a2;
  if ( v11 )
  {
    v4 = (_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v12, (const struct winrt::hstring *)&v11);
    v5 = 1;
  }
  else
  {
    v4 = (_QWORD *)winrt::impl::message_from_hresult(&v9);
    v5 = 2;
  }
  v6 = v4;
  v7 = *v4;
  *v6 = 0LL;
  *((_QWORD *)this + 3) = v7;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
  if ( (v5 & 1) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  *((_DWORD *)this + 8) = 1;
  return this;
}
