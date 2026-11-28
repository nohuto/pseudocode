/*
 * XREFs of ?SetLastUsedShellView@CFilePickerController@@UEAAJPEAUIShellView@@@Z @ 0x180348350
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIShellView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellView@@@Z @ 0x1803280C8 (--4-$ComPtr@UIShellView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellView@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetLastUsedShellView(CFilePickerController *this, struct IShellView *a2)
{
  Microsoft::WRL::ComPtr<IShellView>::operator=((__int64 *)this + 132, (__int64)a2);
  return 0LL;
}
