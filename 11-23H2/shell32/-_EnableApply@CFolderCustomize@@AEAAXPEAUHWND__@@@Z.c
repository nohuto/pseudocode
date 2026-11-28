/*
 * XREFs of ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329254
 * Callers:
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180328DF0 (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180329660 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderCustomize::_EnableApply(CFolderCustomize *this, HWND a2)
{
  HWND Parent; // rax

  Parent = GetParent(a2);
  SendMessageW(Parent, 0x468u, (WPARAM)a2, 0LL);
}
