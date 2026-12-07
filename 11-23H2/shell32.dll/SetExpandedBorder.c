/*
 * XREFs of ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z
 * Callers:
 *     ?_OnCreate@CMenuDeskBar@@MEAAXXZ
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     <none>
 */

void __fastcall SetExpandedBorder(HWND hWnd, int a2)
{
  LONG WindowLongW; // edi
  LONG v5; // ebp
  LONG v6; // edi

  WindowLongW = GetWindowLongW(hWnd, -16);
  v5 = GetWindowLongW(hWnd, -20);
  if ( a2 )
  {
    v6 = WindowLongW & 0xFF3FFFFF | 0x800000;
  }
  else
  {
    v6 = WindowLongW & 0xFF3FFFFF | 0x400000;
  }
  SetWindowLongW(hWnd, -16, v6);
  SetWindowLongW(hWnd, -20, v5);
  SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x37u);
  UpdateWindow(hWnd);
}
