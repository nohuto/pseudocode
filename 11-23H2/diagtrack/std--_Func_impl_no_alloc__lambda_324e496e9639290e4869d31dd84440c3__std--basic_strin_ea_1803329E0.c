/*
 * XREFs of std::_Func_impl_no_alloc__lambda_324e496e9639290e4869d31dd84440c3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803329E0
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180054A88 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x1801182BC (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     ?MountPoint@?$consume_Windows_Management_Deployment_IPackageVolume@UIPackageVolume@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180331C2C (-MountPoint@-$consume_Windows_Management_Deployment_IPackageVolume@UIPackageVolume@Deployment@Ma.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall std::_Func_impl_no_alloc__lambda_324e496e9639290e4869d31dd84440c3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        void *a2)
{
  __int64 *v3; // rax
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v3 = winrt::impl::consume_Windows_Management_Deployment_IPackageVolume<winrt::Windows::Management::Deployment::IPackageVolume>::MountPoint(
         *(__int64 **)(a1 + 8),
         &v5);
  std::wstring::wstring((__int64)a2, v3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v5);
  return a2;
}
