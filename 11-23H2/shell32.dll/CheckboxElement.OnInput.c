/*
 * XREFs of ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CheckboxElement::OnInput(CheckboxElement *this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::Element *SimulatedFocusElement; // rax
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v9[4]; // [rsp+28h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+54h] [rbp-14h]

  if ( *((_DWORD *)a2 + 3) || *(CheckboxElement **)a2 != this )
  {
LABEL_10:
    if ( !*((_BYTE *)a2 + 8) )
    {
      DirectUI::Button::OnInput((__int64)this, (__int64)a2);
    }
    return;
  }
  SimulatedFocusElement = CheckboxElement::_GetSimulatedFocusElement(this);
  if ( SimulatedFocusElement )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::InputEvent *))(*(_QWORD *)SimulatedFocusElement
                                                                                      + 72LL))(
      SimulatedFocusElement,
      a2);
  }
  if ( !*((_BYTE *)a2 + 8) )
  {
    if ( *((_DWORD *)a2 + 4) == 1 && !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
    {
      v5 = (__int64 *)DirectUI::Button::Click((__int64)v8);
      LOBYTE(v6) = 1;
      v7 = *v5;
      v11 = 0;
      v9[1] = v7;
      v9[0] = this;
      v10 = 1;
      v12 = -1;
      v13 = -1;
      DirectUI::Element::FireEvent((__int64)this, (__int64)v9, v6, 0LL);
      *((_BYTE *)a2 + 8) = 1;
    }
    goto LABEL_10;
  }
}
