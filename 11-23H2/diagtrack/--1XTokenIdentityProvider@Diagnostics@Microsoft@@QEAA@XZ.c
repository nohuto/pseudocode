/*
 * XREFs of ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A810
 * Callers:
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A6E4 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$7 @ 0x180364DFB (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$7.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005661C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 12);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 11);
  _Mtx_destroy_in_situ(this);
}
