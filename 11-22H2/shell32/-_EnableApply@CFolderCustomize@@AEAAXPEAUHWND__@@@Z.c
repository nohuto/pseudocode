/*
 * XREFs of ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329A44
 * Callers:
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1803295E0 (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180329E50 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderCustomize::_EnableApply(CFolderCustomize *this, HWND a2)
{
  HWND Parent; // rax

  Parent = GetParent(a2);
  SendMessageW(Parent, 0x468u, (WPARAM)a2, 0LL);
}
