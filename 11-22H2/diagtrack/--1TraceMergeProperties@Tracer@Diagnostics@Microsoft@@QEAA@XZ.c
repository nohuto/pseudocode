/*
 * XREFs of ??1TraceMergeProperties@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802716C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::Tracer::TraceMergeProperties::~TraceMergeProperties(__int64 *this)
{
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(this);
}
