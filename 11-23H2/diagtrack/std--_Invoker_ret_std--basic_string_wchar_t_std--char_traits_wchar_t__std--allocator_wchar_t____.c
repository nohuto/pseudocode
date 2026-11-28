/*
 * XREFs of std::_Invoker_ret_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____0_::_Call__lambda_ddc29ddba62c3d8cf0ed8f22aadafd9e__&_ @ 0x18032FCEC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ddc29ddba62c3d8cf0ed8f22aadafd9e__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180332F20 (std--_Func_impl_no_alloc__lambda_ddc29ddba62c3d8cf0ed8f22aadafd9e__std--basic_strin_ea_180332F20.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180332280 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Invoker_ret_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____0_::_Call__lambda_ddc29ddba62c3d8cf0ed8f22aadafd9e____(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  signed int v4; // eax
  char v5; // bl
  wchar_t *v6; // rdx
  char v8; // [rsp+48h] [rbp+10h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = (_QWORD *)winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
                   *a2,
                   &v9);
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, &v8);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  v5 = v8;
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  v6 = L"Ok";
  if ( !v5 )
    v6 = L"Not Ok";
  std::wstring::wstring(a1, v6);
  return a1;
}
