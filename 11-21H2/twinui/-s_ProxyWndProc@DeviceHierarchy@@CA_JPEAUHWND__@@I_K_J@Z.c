/*
 * XREFs of ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180435BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18037C698 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x180435064 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180435354 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1804358BC (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 */

LRESULT __fastcall DeviceHierarchy::s_ProxyWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v11; // r8

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  switch ( Msg )
  {
    case 0x401u:
      DeviceHierarchy::_EvaluateSharingData((DeviceHierarchy *)WindowLongPtrW);
      if ( !*(_BYTE *)(WindowLongPtrW + 442) )
        return v8;
      FireContentTransition(
        *(struct DirectUI::Element **)(WindowLongPtrW + 456),
        *(struct DirectUI::Element **)(WindowLongPtrW + 464),
        0LL);
      *(_BYTE *)(WindowLongPtrW + 442) = 0;
      goto LABEL_10;
    case 0x402u:
      DeviceHierarchy::_ShowDevicesUI(WindowLongPtrW, lParam);
      return v8;
    case 0x403u:
LABEL_10:
      DeviceHierarchy::_LaunchTapSend((DeviceHierarchy *)WindowLongPtrW, v9, v11);
      return v8;
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
