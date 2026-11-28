/*
 * XREFs of ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ @ 0x1802DA768
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0 @ 0x1800F8A7D (_AgileProfferServiceImpl--ProfferService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall AgileProfferServiceImpl::ServiceItem::~ServiceItem(AgileProfferServiceImpl::ServiceItem *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 3);
}
