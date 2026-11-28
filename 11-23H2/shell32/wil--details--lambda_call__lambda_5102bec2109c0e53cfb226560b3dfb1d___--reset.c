/*
 * XREFs of wil::details::lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___::reset @ 0x18011D314
 * Callers:
 *     wil::details::lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___::_lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___ @ 0x1801196C0 (wil--details--lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___--_lambda_call__lambda_5102.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x1803856F8 (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___::reset(__int64 a1)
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
