/*
 * XREFs of ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801186E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1801198AA (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CDUIHost::OnInput(CDUIHost *this, struct DirectUI::InputEvent *a2)
{
  CHardwareButtonFlyout *v4; // rcx

  v4 = (CHardwareButtonFlyout *)*((_QWORD *)this + 53);
  if ( v4 )
    CHardwareButtonFlyout::StartDismissTimer(v4);
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchHWNDElement::OnInput(this, a2);
}
