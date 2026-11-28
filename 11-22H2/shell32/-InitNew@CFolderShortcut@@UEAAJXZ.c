/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x1804C5DD0
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ @ 0x180177F70 (-InitNew@CFolderShortcut@@W7EAAJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CA6C4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}
