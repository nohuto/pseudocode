/*
 * XREFs of ?_GetHostWindowHandleForProxyWindow@CProjectionBorderManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowStyleChanged@CProjectionBorderManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowVisibilityUpdated@CProjectionBorderManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

HWND __fastcall CProjectionBorderManager::_GetHostWindowHandleForProxyWindow(
        CProjectionBorderManager *this,
        struct CWindowData *a2)
{
  __int64 v2; // rcx
  HWND result; // rax

  v2 = *((_QWORD *)a2 + 82);
  result = (HWND)*((_QWORD *)a2 + 5);
  if ( v2 )
  {
    return *(HWND *)(v2 + 40);
  }
  return result;
}
