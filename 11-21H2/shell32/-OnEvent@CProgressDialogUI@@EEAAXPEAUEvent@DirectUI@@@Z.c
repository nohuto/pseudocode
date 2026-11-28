/*
 * XREFs of ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x180448BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18001C558 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18044BBA0 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18044BE20 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 */

void __fastcall CProgressDialogUI::OnEvent(DirectUI::Element **this, DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rax
  int v5; // edx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==(a2 + 1, &v6) )
    {
      v4 = *a2;
      if ( this[43] == *a2 )
      {
        v5 = 1;
LABEL_7:
        CProgressDialogUI::_SetExpandedState(this, v5, 1);
        goto LABEL_12;
      }
      if ( this[44] == v4 )
      {
        v5 = 0;
        goto LABEL_7;
      }
      if ( this[41] == v4 )
      {
        CProgressDialogUI::_UserCancelled((CProgressDialogUI *)this);
      }
      else if ( this[42] == v4 )
      {
        CProgressDialogUI::_UserPaused((CProgressDialogUI *)this);
      }
    }
  }
LABEL_12:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, (struct DirectUI::Event *)a2);
}
