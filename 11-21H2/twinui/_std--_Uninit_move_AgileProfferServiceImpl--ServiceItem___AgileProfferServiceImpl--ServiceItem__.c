/*
 * XREFs of _std::_Uninit_move_AgileProfferServiceImpl::ServiceItem___AgileProfferServiceImpl::ServiceItem___std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch$3 @ 0x1800DCC27
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004D034 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_AgileProfferServiceImpl::ServiceItem___AgileProfferServiceImpl::ServiceItem___std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 72); i != *(_QWORD *)(a2 + 64); i += 40LL )
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((__int64 *)(i + 24));
  throw;
}
