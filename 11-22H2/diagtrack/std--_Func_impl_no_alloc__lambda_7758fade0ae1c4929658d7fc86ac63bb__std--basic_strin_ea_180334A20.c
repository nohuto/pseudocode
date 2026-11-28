/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7758fade0ae1c4929658d7fc86ac63bb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180334A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18013F660 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?IsPartiallyStaged@?$consume_Windows_ApplicationModel_IPackageStatus2@UPackageStatus@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1803337FC (-IsPartiallyStaged@-$consume_Windows_ApplicationModel_IPackageStatus2@UPackageStatus@Application.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180333F60 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_7758fade0ae1c4929658d7fc86ac63bb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  char IsPartiallyStaged; // al
  _QWORD *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v3 = winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
         *(__int64 **)(a1 + 8),
         &v6);
  IsPartiallyStaged = winrt::impl::consume_Windows_ApplicationModel_IPackageStatus2<winrt::Windows::ApplicationModel::PackageStatus>::IsPartiallyStaged(v3);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, IsPartiallyStaged);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v6);
  return a2;
}
