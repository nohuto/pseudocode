/*
 * XREFs of ?get_IsEnabled@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAE@Z @ 0x18009AFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::get_IsEnabled(
        SystemSettings::ShellMode::ShellModeToggle *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 64) != 0;
  return 0LL;
}
