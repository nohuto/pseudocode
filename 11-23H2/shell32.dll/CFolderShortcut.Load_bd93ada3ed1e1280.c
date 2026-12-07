/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, char *a2)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 32));
  StringCchCopyW((char *)this + 204, 260LL, a2);
  return CFolderShortcut::_LoadShortcut((WCHAR *)this - 16);
}
