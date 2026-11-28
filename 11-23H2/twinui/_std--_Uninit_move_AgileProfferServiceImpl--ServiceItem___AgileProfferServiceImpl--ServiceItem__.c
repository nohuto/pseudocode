/*
 * XREFs of _std::_Uninit_move_AgileProfferServiceImpl::ServiceItem___AgileProfferServiceImpl::ServiceItem___std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch$3 @ 0x1800F8B0D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_AgileProfferServiceImpl::ServiceItem___AgileProfferServiceImpl::ServiceItem___std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 72); i != *(_QWORD *)(a2 + 64); i += 40LL )
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(i + 24));
  throw;
}
