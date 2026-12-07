/*
 * XREFs of ?CanFitColumnLayouts@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@H@Z
 * Callers:
 *     ?ComputeMigrationState@SnapLayoutHelpers@@YA?AW4_SHELLSETWINDOWPOS_STATE@@W4SnapRegion@@AEBUCRect@Geometry@@H@Z
 *     ?DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@IPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::CanFitColumnLayouts(SnapLayoutHelpers *this, const struct Geometry::CRect *a2)
{
  return (unsigned int)MulDiv(*((_DWORD *)this + 2) - *(_DWORD *)this, 96, (int)a2) >= 0x738;
}
