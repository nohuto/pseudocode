/*
 * XREFs of wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 *     _CShellExecute::ExecuteNormal_::_1_::dtor$3
 * Callees:
 *     SetAppStartingCursor
 */

void __fastcall wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___(
        __int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    SetAppStartingCursor(*(HWND *)(*(_QWORD *)v1 + 8LL), 0);
  }
}
