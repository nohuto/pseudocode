/*
 * XREFs of ?EnsurePickerParentIsForcedAppWindowOrUnownedWindow@CSharePickerExperienceManager@@AEAAXXZ @ 0x180241448
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180244370 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::EnsurePickerParentIsForcedAppWindowOrUnownedWindow(HWND *this)
{
  HWND Window; // rax

  while ( (GetWindowLongW(this[12], -20) & 0x40000) == 0 )
  {
    Window = GetWindow(this[12], 4u);
    if ( !Window )
      break;
    this[12] = Window;
  }
}
