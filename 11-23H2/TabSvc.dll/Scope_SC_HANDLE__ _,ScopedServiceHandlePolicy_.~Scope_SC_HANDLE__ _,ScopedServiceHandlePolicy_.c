/*
 * XREFs of ??1?$Scope@PEAUSC_HANDLE__@@VScopedServiceHandlePolicy@@@@QEAA@XZ
 * Callers:
 *     _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$0
 *     _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$1
 * Callees:
 *     <none>
 */

BOOL __fastcall Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>::~Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>(
        SC_HANDLE *a1)
{
  SC_HANDLE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return CloseServiceHandle(v1);
  }
  return result;
}
