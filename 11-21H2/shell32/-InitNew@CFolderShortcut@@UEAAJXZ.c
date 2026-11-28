/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x18043F2E0
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ @ 0x180142C00 (-InitNew@CFolderShortcut@@W7EAAJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180440A80 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}
