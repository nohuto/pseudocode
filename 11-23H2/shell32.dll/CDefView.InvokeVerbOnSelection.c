/*
 * XREFs of ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ
 */

__int64 __fastcall CDefView::InvokeVerbOnSelection(HLOCAL *this, const char *a2)
{
  int KeyStateFlagsFromKeyState; // eax

  KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
  return CDefView::_InvokeContextMenuVerbOnSelection(this - 1, a2, KeyStateFlagsFromKeyState);
}
