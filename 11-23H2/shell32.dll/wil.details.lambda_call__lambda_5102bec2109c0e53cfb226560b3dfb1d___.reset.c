/*
 * XREFs of wil::details::lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___::reset
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     wil::details::lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___::_lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___
 * Callees:
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_5102bec2109c0e53cfb226560b3dfb1d___::reset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    result = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(
        *(void ***)(a1 + 8),
        a2,
        a3,
        a4);
      return (_BYTE *)SetPreferredAppMode(**(unsigned int **)(a1 + 16));
    }
  }
  return result;
}
