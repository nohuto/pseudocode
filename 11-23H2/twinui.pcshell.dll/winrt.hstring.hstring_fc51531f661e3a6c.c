/*
 * XREFs of ??0hstring@winrt@@QEAA@AEBU01@@Z
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUhstring@winrt@@@1@V?$tuple@$$V@1@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@PEAX@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUhstring@winrt@@@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$unbox_value_or@Uhstring@winrt@@$0A@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@AEBU1param@0@@Z
 *     ??0HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBIAEBUhstring@5@10AEB_N22222@Z
 *     ??0LaunchUriData@implementation@Shell@Internal@Windows@winrt@@AEAA@AEBUhstring@5@0AEBW4Mode@CloudPCHelpers@@AEBW4BootModeType@8@AEB_N33333@Z
 *     ??0SnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@AEBU012345@@Z
 *     ?GetSearchAppAUMID@CUndockedSearchAppExperienceManagerConfig@@UEAA?AUhstring@winrt@@XZ
 *     _anonymous_namespace_::CreateTileInStoreIfNeeded
 *     _lambda_c08ce6a39495b94ac81d1bf94c809a99_::_lambda_c08ce6a39495b94ac81d1bf94c809a99_
 *     _lambda_cdce16f825702c0a1c57b181431f22d2_::_lambda_cdce16f825702c0a1c57b181431f22d2_
 *     _lambda_cdce16f825702c0a1c57b181431f22d2_::_lambda_cdce16f825702c0a1c57b181431f22d2__0
 *     _lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::_lambda_d5554fb7d1d16b7c69ea1af45fa7d089_
 *     _lambda_e1015264fe649a72270f58c4e4d07372_::_lambda_e1015264fe649a72270f58c4e4d07372_
 *     std::_Func_impl_no_alloc__lambda_66e3247105c53d232400c257ddcfd6f2__void_::_Func_impl_no_alloc__lambda_66e3247105c53d232400c257ddcfd6f2__void___lambda_66e3247105c53d232400c257ddcfd6f2__0_
 *     std::_Func_impl_no_alloc__lambda_c08ce6a39495b94ac81d1bf94c809a99__void_::_Func_impl_no_alloc__lambda_c08ce6a39495b94ac81d1bf94c809a99__void___lambda_c08ce6a39495b94ac81d1bf94c809a99__0_
 *     std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void_::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__0_
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_66e3247105c53d232400c257ddcfd6f2__void___lambda_66e3247105c53d232400c257ddcfd6f2__const_&_
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_c08ce6a39495b94ac81d1bf94c809a99__void___lambda_c08ce6a39495b94ac81d1bf94c809a99__const_&_
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__const_&_
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry$_ResumeCoro$1
 * Callees:
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl **a2)
{
  *(_QWORD *)this = winrt::impl::duplicate_hstring(*a2, (struct winrt::impl::hstring_header *)a2);
  return this;
}
