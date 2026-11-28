/*
 * XREFs of ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ @ 0x1802C30E8
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0 @ 0x1800DCCAE (_AgileProfferServiceImpl--ProfferService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall AgileProfferServiceImpl::ServiceItem::~ServiceItem(AgileProfferServiceImpl::ServiceItem *this)
{
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((__int64 *)this + 3);
}
