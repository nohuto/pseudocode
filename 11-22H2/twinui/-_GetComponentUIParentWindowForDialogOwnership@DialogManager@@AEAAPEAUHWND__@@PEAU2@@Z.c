/*
 * XREFs of ?_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x180213A64
 * Callers:
 *     ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x180213860 (-SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall DialogManager::_GetComponentUIParentWindowForDialogOwnership(DialogManager *this, HWND a2)
{
  HANDLE PropW; // rbx

  PropW = GetPropW(a2, L"CrossProcessParentHWND");
  if ( PropW && GetPropW(a2, L"NonComponentUIWindow") )
    return 0LL;
  return PropW;
}
