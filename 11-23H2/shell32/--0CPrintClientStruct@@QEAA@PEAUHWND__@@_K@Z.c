/*
 * XREFs of ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x18068A9FC
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801C9500 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050C7B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@DetailsPaneHwndHost@@UEAA_NI_K_JPEA_J@Z @ 0x180538E60 (-OnMessage@DetailsPaneHwndHost@@UEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

CPrintClientStruct *__fastcall CPrintClientStruct::CPrintClientStruct(LPPAINTSTRUCT lpPaint, HWND hWnd, HDC hdc)
{
  BOOL v3; // edi

  v3 = 0;
  lpPaint[1].hdc = (HDC)hWnd;
  if ( hdc )
  {
    lpPaint->hdc = hdc;
    if ( !GetClipBox(hdc, &lpPaint->rcPaint) )
      SetRectEmpty(&lpPaint->rcPaint);
  }
  else
  {
    BeginPaint(hWnd, lpPaint);
    v3 = 1;
  }
  lpPaint->fRestore = v3;
  return (CPrintClientStruct *)lpPaint;
}
