/*
 * XREFs of ?GetRuntimeClassName@StartupTaskActivatedEventArgsImpl@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@StartupTaskActivatedEventArgsImpl@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@StartupTaskActivatedEventArgsImpl@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@StartupTaskActivatedEventArgsImpl@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@StartupTaskActivatedEventArgsImpl@@WKA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall StartupTaskActivatedEventArgsImpl::GetRuntimeClassName(
        StartupTaskActivatedEventArgsImpl *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.StartupTaskActivatedEventArgs", 0x41u, a2);
}
