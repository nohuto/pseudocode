/*
 * XREFs of wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___
 * Callers:
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z
 *     _CFilePickerController::ProtectFile_::_1_::dtor$3
 * Callees:
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    SHCoFreeArray<unsigned short>(**(LPVOID ***)a1, **(unsigned int **)(a1 + 8));
  }
}
