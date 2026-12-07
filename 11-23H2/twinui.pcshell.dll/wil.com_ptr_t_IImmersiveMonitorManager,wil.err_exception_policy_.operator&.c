/*
 * XREFs of ??I?$com_ptr_t@UIImmersiveMonitorManager@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIImmersiveMonitorManager@@XZ
 * Callers:
 *     ?subscribe_to_services@CopilotHotkeyManager@@UEAAXPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIViewPresentationMediator@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 *__fastcall wil::com_ptr_t<IImmersiveMonitorManager,wil::err_exception_policy>::operator&(__int64 *a1)
{
  wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset(a1);
  return a1;
}
