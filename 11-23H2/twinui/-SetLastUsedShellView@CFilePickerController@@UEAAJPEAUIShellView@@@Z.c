/*
 * XREFs of ?SetLastUsedShellView@CFilePickerController@@UEAAJPEAUIShellView@@@Z @ 0x180340E90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIShellView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellView@@@Z @ 0x18031F02C (--4-$ComPtr@UIShellView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellView@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetLastUsedShellView(CFilePickerController *this, struct IShellView *a2)
{
  Microsoft::WRL::ComPtr<IShellView>::operator=((__int64 *)this + 132, (__int64)a2);
  return 0LL;
}
