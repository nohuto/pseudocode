/*
 * XREFs of ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 * Callees:
 *     SetWindowSubclass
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
    {
      break;
    }
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
    {
      SetWindowSubclass(hWnd, CAutoComplete::s_ParentWndProc, 0LL, dwRefData);
    }
  }
}
