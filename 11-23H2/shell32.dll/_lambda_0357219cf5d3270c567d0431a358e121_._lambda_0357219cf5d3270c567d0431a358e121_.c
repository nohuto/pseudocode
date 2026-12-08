/*
 * XREFs of _lambda_0357219cf5d3270c567d0431a358e121_::_lambda_0357219cf5d3270c567d0431a358e121_
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_0357219cf5d3270c567d0431a358e121_::_lambda_0357219cf5d3270c567d0431a358e121_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  struct IShellItem *v4; // rcx

  *a1 = *a2;
  v4 = (struct IShellItem *)(a1 + 1);
  v4->lpVtbl = (struct IShellItemVtbl *)*a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  return a1;
}
