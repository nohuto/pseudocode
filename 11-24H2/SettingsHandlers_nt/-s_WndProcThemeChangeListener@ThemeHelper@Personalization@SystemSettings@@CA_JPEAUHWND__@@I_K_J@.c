/*
 * XREFs of ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180034A10
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180034A90 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 */

LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  SystemSettings::Personalization::ThemeHelper *WindowLongPtrW; // rax

  WindowLongPtrW = (SystemSettings::Personalization::ThemeHelper *)GetWindowLongPtrW(hWnd, -21);
  if ( WindowLongPtrW )
    return SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
             WindowLongPtrW,
             hWnd,
             Msg,
             wParam,
             lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
