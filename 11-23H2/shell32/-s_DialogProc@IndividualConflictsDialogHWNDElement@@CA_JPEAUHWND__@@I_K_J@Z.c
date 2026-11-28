/*
 * XREFs of ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18058F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x18058B880 (-_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::s_DialogProc(
        HWND hWnd,
        int a2,
        __int64 a3,
        IndividualConflictsDialogHWNDElement *dwNewLong)
{
  __int64 v5; // rbx
  IndividualConflictsDialogHWNDElement *WindowLongPtrW; // rdi

  v5 = 0LL;
  WindowLongPtrW = (IndividualConflictsDialogHWNDElement *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *((_QWORD *)dwNewLong + 37) = hWnd;
    WindowLongPtrW = dwNewLong;
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)dwNewLong);
  }
  if ( WindowLongPtrW )
    return IndividualConflictsDialogHWNDElement::_DialogProc(WindowLongPtrW, a2, a3);
  return v5;
}
