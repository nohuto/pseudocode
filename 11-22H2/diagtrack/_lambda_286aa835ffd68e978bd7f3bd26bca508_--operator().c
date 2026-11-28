/*
 * XREFs of _lambda_286aa835ffd68e978bd7f3bd26bca508_::operator() @ 0x180331D78
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180334690 (std--_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std--basic_strin_ea_180334690.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180333534 (-Id@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@.c)
 *     ?VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUPackageVersion@ApplicationModel@Windows@winrt@@@Z @ 0x1803340E0 (-VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_286aa835ffd68e978bd7f3bd26bca508_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  signed int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = (_QWORD *)winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
                   *(_QWORD *)(a1 + 8),
                   &v8);
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v3 + 56LL))(*v3, &v7);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString(v5, a2, &v7);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v8);
  return a2;
}
