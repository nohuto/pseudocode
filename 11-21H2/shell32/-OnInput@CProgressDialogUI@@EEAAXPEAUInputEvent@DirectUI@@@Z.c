/*
 * XREFs of ?OnInput@CProgressDialogUI@@EEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180448D00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProgressDialogUI::OnInput(CProgressDialogUI *this, struct DirectUI::InputEvent *a2)
{
  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000001LL && !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
  {
    *((_BYTE *)a2 + 8) = 1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 168LL))(*((_QWORD *)this + 45));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 296LL))(*((_QWORD *)this + 45));
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::HWNDElement::OnInput(this, a2);
}
