/*
 * XREFs of wil::details::lambda_call__lambda_360940c78f9843f5988b13495cf99ce1___::reset @ 0x18011BE40
 * Callers:
 *     wil::details::lambda_call__lambda_360940c78f9843f5988b13495cf99ce1___::_lambda_call__lambda_360940c78f9843f5988b13495cf99ce1___ @ 0x180117BF4 (wil--details--lambda_call__lambda_360940c78f9843f5988b13495cf99ce1___--_lambda_call__lambda_3609.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x180385F18 (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_360940c78f9843f5988b13495cf99ce1___::reset(__int64 a1)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    result = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(*(_QWORD *)(a1 + 8));
      return (_BYTE *)SetPreferredAppMode(**(unsigned int **)(a1 + 16));
    }
  }
  return result;
}
