/*
 * XREFs of _lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z
 */

void __fastcall lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_TIMER Timer)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CRunningShareUI::_ShowToast(*(RTL_SRWLOCK **)Context, *((_DWORD *)Context + 2));
    CoUninitialize();
  }
}
