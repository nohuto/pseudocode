/*
 * XREFs of ?GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z
 */

HRESULT __fastcall CFolderShortcut::GetHotkey(__int64 a1, unsigned __int16 *a2)
{
  return CFolderShortcut::GetHotkey((CFolderShortcut *)(a1 - 8), a2);
}
