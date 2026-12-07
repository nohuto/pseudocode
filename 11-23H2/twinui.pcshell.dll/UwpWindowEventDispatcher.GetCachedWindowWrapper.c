/*
 * XREFs of ?GetCachedWindowWrapper@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@I@Z
 */

_QWORD *__fastcall UwpWindowEventDispatcher::GetCachedWindowWrapper(__int64 a1, _QWORD *a2, int a3)
{
  UwpWindowEventDispatcher::GetCachedView(a1 - 16, a2, a3);
  return a2;
}
