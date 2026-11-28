/*
 * XREFs of SHTrackPopupMenu @ 0x1802A6744
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18044E380 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18055C158 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180577A00 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 */

__int64 __fastcall SHTrackPopupMenu(HMENU hMenu, __int64 a2, int a3, int a4, int a5, HWND hWnd)
{
  unsigned int v7; // ebp
  LONG WindowLongW; // eax
  HWND Window; // rdi
  HWND ForegroundWindow; // rsi

  v7 = 0;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
             L"Static",
             0LL,
             0,
             a3,
             a4,
             1,
             1,
             0LL,
             0LL,
             g_hinst,
             0LL);
  if ( Window )
  {
    ForegroundWindow = GetForegroundWindow();
    SetForegroundWindow(Window);
    SetFocus(Window);
    v7 = TrackPopupMenu(hMenu, 0x102u, a3, a4, 0, Window, 0LL);
    if ( v7 && hWnd )
    {
      SetForegroundWindow(hWnd);
      SetFocus(hWnd);
    }
    else if ( ForegroundWindow )
    {
      SetForegroundWindow(ForegroundWindow);
    }
    DestroyWindow(Window);
  }
  return v7;
}
