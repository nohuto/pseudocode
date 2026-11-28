/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x1804C5740
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ @ 0x1801784C0 (-InitNew@CFolderShortcut@@W7EAAJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CAB34 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}
