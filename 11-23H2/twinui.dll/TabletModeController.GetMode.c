/*
 * XREFs of ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 */

__int64 __fastcall TabletModeController::GetMode(TabletModeController *this, enum _TABLETMODESTATE *a2)
{
  IsPPIEdition();
  *(_DWORD *)a2 = *((_DWORD *)this + 22);
  return 0LL;
}
