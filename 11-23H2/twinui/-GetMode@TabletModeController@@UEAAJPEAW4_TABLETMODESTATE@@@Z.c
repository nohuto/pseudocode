/*
 * XREFs of ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x18005CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18005CE10 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall TabletModeController::GetMode(TabletModeController *this, enum _TABLETMODESTATE *a2)
{
  IsPPIEdition();
  *(_DWORD *)a2 = *((_DWORD *)this + 22);
  return 0LL;
}
