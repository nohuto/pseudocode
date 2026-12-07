/*
 * XREFs of ?SetHotkey@CFolderShortcut@@W7EAAJG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetHotkey@CFolderShortcut@@UEAAJG@Z
 */

HRESULT __fastcall CFolderShortcut::SetHotkey(__int64 a1, unsigned __int16 a2)
{
  return CFolderShortcut::SetHotkey((CFolderShortcut *)(a1 - 8), a2);
}
