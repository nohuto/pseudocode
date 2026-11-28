/*
 * XREFs of ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1804A40B8
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A385C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     SetWindowSubclass @ 0x1800C9F08 (SetWindowSubclass.c)
 */

void __fastcall CAutoComplete::_SubClassParent(DWORD_PTR dwRefData, HWND hWnd)
{
  DWORD CurrentThreadId; // esi
  HWND Parent; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    Parent = GetParent(hWnd);
    hWnd = Parent;
    if ( !Parent )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
      SetWindowSubclass(hWnd, CAutoComplete::s_ParentWndProc, 0LL, dwRefData);
  }
}
