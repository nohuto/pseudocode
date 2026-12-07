/*
 * XREFs of ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall AgileProfferServiceImpl::ServiceItem::~ServiceItem(AgileProfferServiceImpl::ServiceItem *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 3);
}
