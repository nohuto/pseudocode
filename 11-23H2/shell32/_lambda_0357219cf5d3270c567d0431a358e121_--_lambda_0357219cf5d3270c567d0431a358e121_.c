/*
 * XREFs of _lambda_0357219cf5d3270c567d0431a358e121_::_lambda_0357219cf5d3270c567d0431a358e121_ @ 0x180127C40
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x18054F798 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_0357219cf5d3270c567d0431a358e121_::_lambda_0357219cf5d3270c567d0431a358e121_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v4; // rcx

  *a1 = *a2;
  v4 = a1 + 1;
  *v4 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  return a1;
}
