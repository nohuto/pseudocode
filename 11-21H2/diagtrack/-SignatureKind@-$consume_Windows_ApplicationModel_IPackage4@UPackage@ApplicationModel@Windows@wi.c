/*
 * XREFs of ?SignatureKind@?$consume_Windows_ApplicationModel_IPackage4@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AW4PackageSignatureKind@ApplicationModel@Windows@3@XZ @ 0x1802F7258
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8350 (std--_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std--basic_strin_ea_1802F8350.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_ApplicationModel_IPackage4<winrt::Windows::ApplicationModel::Package>::SignatureKind(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *))
{
  void (__fastcall ***v1)(_QWORD, void *, __int64 *); // r9
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v5 = 0;
  if ( v1 )
  {
    v6 = 0LL;
    (**v1)(v1, &winrt::impl::guid_v<winrt::Windows::ApplicationModel::IPackage4>, &v6);
    v2 = v6;
  }
  v7 = v2;
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 48LL))(v2, &v5);
  winrt::check_hresult(v3);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v7);
  return v5;
}
