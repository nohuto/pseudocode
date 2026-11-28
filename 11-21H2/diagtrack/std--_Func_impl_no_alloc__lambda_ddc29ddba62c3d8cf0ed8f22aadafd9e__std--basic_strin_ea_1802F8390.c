/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ddc29ddba62c3d8cf0ed8f22aadafd9e__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8390
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageStatus@ApplicationModel@Windows@3@XZ @ 0x1802F73E0 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_ddc29ddba62c3d8cf0ed8f22aadafd9e__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  char v5; // bl
  wchar_t *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v3 = winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
         *(void (__fastcall *****)(_QWORD, void *, _QWORD **))(a1 + 8),
         &v8);
  LOBYTE(v9) = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD **))(*(_QWORD *)*v3 + 48LL))(*v3, &v9);
  winrt::check_hresult(v4);
  v5 = (char)v9;
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v8);
  v6 = L"Ok";
  if ( !v5 )
    v6 = L"Not Ok";
  std::wstring::wstring(a2, v6);
  return a2;
}
