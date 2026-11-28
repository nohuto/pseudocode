/*
 * XREFs of ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180584630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ @ 0x180585550 (-_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CheckboxElement::OnInput(CheckboxElement *this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::Element *SimulatedFocusElement; // rax
  __int64 v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]

  if ( *((_DWORD *)a2 + 3) || *(CheckboxElement **)a2 != this )
  {
LABEL_10:
    if ( !*((_BYTE *)a2 + 8) )
      DirectUI::Button::OnInput(this, a2);
    return;
  }
  SimulatedFocusElement = CheckboxElement::_GetSimulatedFocusElement(this);
  if ( SimulatedFocusElement )
    (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::InputEvent *))(*(_QWORD *)SimulatedFocusElement
                                                                                      + 72LL))(
      SimulatedFocusElement,
      a2);
  if ( !*((_BYTE *)a2 + 8) )
  {
    if ( *((_DWORD *)a2 + 4) == 1 && !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
    {
      v5 = *(_QWORD *)DirectUI::Button::Click(v6);
      v9 = 0;
      v7[1] = v5;
      v7[0] = this;
      v8 = 1;
      v10 = -1;
      v11 = -1;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v7, 1, 0);
      *((_BYTE *)a2 + 8) = 1;
    }
    goto LABEL_10;
  }
}
