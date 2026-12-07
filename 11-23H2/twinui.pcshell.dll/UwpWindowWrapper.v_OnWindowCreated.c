/*
 * XREFs of ?v_OnWindowCreated@UwpWindowWrapper@@EEAAXW4WindowCreatedType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PushWindowTransparencyModeToWindow@@YAXPEAUHWND__@@W4WindowTransparencyMode@@W4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

BOOL __fastcall UwpWindowWrapper::v_OnWindowCreated(int *a1, int a2)
{
  BOOL result; // eax

  if ( a2 != 1 )
  {
    PushWindowTransparencyModeToWindow((HWND)a1[74], a1[137], a1[161]);
    return SetPropW((HWND)a1[74], L"CanOpenInNewTab", (HANDLE)(a1[138] != 0));
  }
  return result;
}
