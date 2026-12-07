/*
 * XREFs of ??$?4VUwpWindowWrapper@@X@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$ComPtr@VUwpWindowWrapper@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?UwpWindowActivating@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivatingEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?UwpWindowAdded@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callees:
 *     ?attach@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 */

__int64 *__fastcall wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::operator=<UwpWindowWrapper,void>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r8

  v2 = *a2;
  *a2 = 0LL;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::attach(a1, (v2 + 24) & -(__int64)(v2 != 0));
  return a1;
}
