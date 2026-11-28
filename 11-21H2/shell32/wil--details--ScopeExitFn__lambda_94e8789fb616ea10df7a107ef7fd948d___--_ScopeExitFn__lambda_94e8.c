/*
 * XREFs of wil::details::ScopeExitFn__lambda_94e8789fb616ea10df7a107ef7fd948d___::_ScopeExitFn__lambda_94e8789fb616ea10df7a107ef7fd948d___ @ 0x180277244
 * Callers:
 *     _CDefFolderMenu::_ProcessEditPaste_::_1_::dtor$0 @ 0x18027A6EC (_CDefFolderMenu--_ProcessEditPaste_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_94e8789fb616ea10df7a107ef7fd948d___::_ScopeExitFn__lambda_94e8789fb616ea10df7a107ef7fd948d___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return MessageBeep(0);
  }
  return result;
}
