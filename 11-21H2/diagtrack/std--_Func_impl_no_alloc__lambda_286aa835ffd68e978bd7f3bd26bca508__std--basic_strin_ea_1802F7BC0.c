/*
 * XREFs of std::_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageId@ApplicationModel@Windows@3@XZ @ 0x1802F6C14 (-Id@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@.c)
 *     ?VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUPackageVersion@ApplicationModel@Windows@winrt@@@Z @ 0x1802F7570 (-VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
         *(__int64 **)(a1 + 16),
         &v7);
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v3 + 56LL))(*v3, &v8);
  winrt::check_hresult(v4);
  Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString(v5, a2, (unsigned __int16 *)&v8);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v7);
  return a2;
}
