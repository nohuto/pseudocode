/*
 * XREFs of ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180092664
 * Callers:
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800179B0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039250 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExists(HKEY a1, const WCHAR *a2, unsigned int *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, 0LL, 0LL, 0LL) == 0;
}
