/*
 * XREFs of _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Scope@PEAUSC_HANDLE__@@VScopedServiceHandlePolicy@@@@QEAA@XZ
 */

BOOL __fastcall CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>::~Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>((SC_HANDLE *)(a2 + 160));
}
