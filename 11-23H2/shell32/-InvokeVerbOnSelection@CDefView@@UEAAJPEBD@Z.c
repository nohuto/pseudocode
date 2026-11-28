/*
 * XREFs of ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x18036FA90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x18036DBB4 (-GetKeyStateFlagsFromKeyState@@YAKXZ.c)
 */

int __fastcall CDefView::InvokeVerbOnSelection(CDefView *this, const char *a2)
{
  unsigned int KeyStateFlagsFromKeyState; // eax

  KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
  return CDefView::_InvokeContextMenuVerbOnSelection((CDefView *)((char *)this - 8), a2, KeyStateFlagsFromKeyState);
}
