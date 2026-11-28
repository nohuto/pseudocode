/*
 * XREFs of ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x18031E8B4
 * Callers:
 *     ?GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z @ 0x18031FFA0 (-GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z.c)
 *     ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180321BC0 (-InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1803236D0 (-SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x180327250 (-v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CPickerController::SHELL_VIEW_CACHE_ENTRY *__fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        struct IShellItem *a2,
        struct IShellView *a3)
{
  CPickerController::SHELL_VIEW_CACHE_ENTRY *result; // rax

  *(_QWORD *)this = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 1);
  result = this;
  *((_BYTE *)this + 16) = 0;
  return result;
}
