/*
 * XREFs of ??0?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUISnapAssistCallback@@@Z
 * Callers:
 *     ??0GuidedSnapAssistViewController@@QE$AAA@PEAUISnapAssistViewHost@@PEAUISnapAssistCallback@@PEAUIMultitaskingViewManager@@PEAUIImmersiveAppCrusher@@AEBV?$shared_ptr@VSnapAssistState@@@std@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::com_ptr_t<ISnapAssistCallback,wil::err_exception_policy>::com_ptr_t<ISnapAssistCallback,wil::err_exception_policy>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
