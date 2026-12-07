/*
 * XREFs of ?SetForegroundAppView@HotkeyHandler@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 */

void __fastcall HotkeyHandler::SetForegroundAppView(HotkeyHandler *this, struct IApplicationView *a2)
{
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 5, (__int64)a2);
}
