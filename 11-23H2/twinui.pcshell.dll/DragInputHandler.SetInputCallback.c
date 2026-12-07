/*
 * XREFs of ?SetInputCallback@DragInputHandler@@UEAAJPEAUITabletModeInputCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITabletModeInputCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeInputCallback@@@Z
 */

__int64 __fastcall DragInputHandler::SetInputCallback(DragInputHandler *this, struct ITabletModeInputCallback *a2)
{
  Microsoft::WRL::ComPtr<ITabletModeInputCallback>::operator=((__int64 *)this + 4, (__int64)a2);
  return 0LL;
}
