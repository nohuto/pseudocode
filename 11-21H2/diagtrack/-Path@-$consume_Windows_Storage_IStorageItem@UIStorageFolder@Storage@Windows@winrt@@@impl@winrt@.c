/*
 * XREFs of ?Path@?$consume_Windows_Storage_IStorageItem@UIStorageFolder@Storage@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1802F71C0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5b175d8a60624f65b0f4aa1dd8722951__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7FE0 (std--_Func_impl_no_alloc__lambda_5b175d8a60624f65b0f4aa1dd8722951__std--basic_strin_ea_1802F7FE0.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFolder>::Path(
        void (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, _QWORD **); // r9
  _QWORD *v4; // rcx
  int v5; // eax
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  v3 = *a1;
  v4 = 0LL;
  v9 = 0LL;
  if ( v3 )
  {
    v8 = 0LL;
    (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Storage::IStorageItem>, &v8);
    v4 = v8;
  }
  v7 = v4;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v4 + 96LL))(v4, &v9);
  winrt::check_hresult(v5);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v7);
  *a2 = v9;
  return a2;
}
