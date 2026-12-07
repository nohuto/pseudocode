/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}
