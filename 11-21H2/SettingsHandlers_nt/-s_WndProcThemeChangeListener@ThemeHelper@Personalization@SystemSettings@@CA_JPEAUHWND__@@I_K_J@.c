/*
 * XREFs of ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015AA80
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801596BC (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 */

LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  RTL_SRWLOCK *WindowLongPtrW; // rax

  WindowLongPtrW = (RTL_SRWLOCK *)GetWindowLongPtrW(hWnd, -21);
  if ( WindowLongPtrW )
    return SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
             WindowLongPtrW,
             hWnd,
             Msg,
             wParam,
             lpString1);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lpString1);
}
