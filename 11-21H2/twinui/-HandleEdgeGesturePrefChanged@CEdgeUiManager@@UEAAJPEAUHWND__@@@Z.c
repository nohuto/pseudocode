/*
 * XREFs of ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801FC9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800715A0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x1800A151C (s_ShouldDisableTouchWhenFullscreen.c)
 */

__int64 __fastcall CEdgeUiManager::HandleEdgeGesturePrefChanged(CEdgeUiManager *this, HWND a2)
{
  char ShouldDisableTouchWhenFullscreen; // bl
  char v4; // si
  char *v5; // rcx
  unsigned int v6; // edx

  ShouldDisableTouchWhenFullscreen = 0;
  if ( !a2 )
  {
    v5 = (char *)this - 144;
    v6 = 8;
    goto LABEL_7;
  }
  v4 = *((_BYTE *)this + 111);
  if ( *((_BYTE *)this + 108) )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a2);
  *((_BYTE *)this + 111) = ShouldDisableTouchWhenFullscreen;
  if ( ShouldDisableTouchWhenFullscreen != v4 )
  {
    v5 = (char *)this - 144;
    v6 = 7;
LABEL_7:
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v5, v6);
  }
  return 0LL;
}
