/*
 * XREFs of ?SetSaveResult@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180348480
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180302D48 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetSaveResult(CFilePickerController *this, struct IShellItem *a2)
{
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 35, (__int64)a2);
  return 0LL;
}
