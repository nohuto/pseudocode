/*
 * XREFs of ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ
 */

void __fastcall CDUIHost::OnInput(CDUIHost *this, struct DirectUI::InputEvent *a2)
{
  HWND *v4; // rcx

  v4 = (HWND *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    CHardwareButtonFlyout::StartDismissTimer(v4);
  }
  if ( !*((_BYTE *)a2 + 8) )
  {
    DirectUI::TouchHWNDElement::OnInput((__int64)this, (__int64)a2);
  }
}
