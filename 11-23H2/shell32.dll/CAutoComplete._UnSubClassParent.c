/*
 * XREFs of ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     RemoveWindowSubclass
 */

void __fastcall CAutoComplete::_UnSubClassParent(CAutoComplete *this, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND Parent; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    Parent = GetParent(a2);
    a2 = Parent;
    if ( !Parent )
    {
      break;
    }
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
    {
      RemoveWindowSubclass(a2, CAutoComplete::s_ParentWndProc, 0LL);
    }
  }
}
