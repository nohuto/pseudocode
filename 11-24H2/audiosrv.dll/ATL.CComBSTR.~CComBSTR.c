/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ
 * Callers:
 *     _CAppAudioSessionId::CalculateStaticId_::_1_::dtor$1
 *     _CKsNotificationsMonitor::GetDeviceId_::_1_::dtor$19
 *     _CKsNotificationsMonitor::GetDeviceId_::_1_::dtor$7
 *     _CKsNotificationsMonitor::GetDeviceId_::_1_::dtor$9
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
