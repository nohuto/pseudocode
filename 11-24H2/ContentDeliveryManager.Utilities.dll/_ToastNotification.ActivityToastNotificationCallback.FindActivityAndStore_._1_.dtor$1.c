/*
 * XREFs of _ToastNotification::ActivityToastNotificationCallback::FindActivityAndStore_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$com_ptr_t@UIXmlNode@Dom@Xml@Data@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIXmlNode@Dom@Xml@Data@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall ToastNotification::ActivityToastNotificationCallback::FindActivityAndStore_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::vector<wil::com_ptr_t<Windows::Data::Xml::Dom::IXmlNode,wil::err_exception_policy>>::~vector<wil::com_ptr_t<Windows::Data::Xml::Dom::IXmlNode,wil::err_exception_policy>>(a2 + 32);
}
