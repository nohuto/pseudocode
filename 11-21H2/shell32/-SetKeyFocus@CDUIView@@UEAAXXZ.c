/*
 * XREFs of ?SetKeyFocus@CDUIView@@UEAAXXZ @ 0x18003B180
 * Callers:
 *     ?OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z @ 0x180026E20 (-OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::SetKeyFocus(CDUIView *this)
{
  HWND Focus; // rbx
  HWND HWND; // rax

  Focus = GetFocus();
  HWND = DirectUI::HWNDHost::GetHWND(this);
  if ( (unsigned int)SHIsChildOrSelf(HWND, Focus) )
    DirectUI::HWNDHost::SetKeyFocus(this);
}
