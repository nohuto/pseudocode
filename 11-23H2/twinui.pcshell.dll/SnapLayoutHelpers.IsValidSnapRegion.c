/*
 * XREFs of ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z
 * Callers:
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ
 */

char __fastcall SnapLayoutHelpers::IsValidSnapRegion(SnapLayoutHelpers *a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v4; // ebx
  bool v5; // al
  char v6; // dl
  int v7; // eax

  v4 = (unsigned int)a1;
  v5 = SnapLayoutHelpers::AreQuadrantsEnabled(a1, a2, a3, a4);
  v6 = 0;
  if ( v5 )
  {
    if ( v4 && v4 != 11 )
    {
      return 1;
    }
  }
  else
  {
    if ( v4 > 0xB )
    {
      return 1;
    }
    v7 = 2219;
    if ( !_bittest(&v7, v4) )
    {
      return 1;
    }
  }
  return v6;
}
