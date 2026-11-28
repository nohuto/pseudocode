/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x180371A88
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803721B0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  __int64 v1; // rdi
  unsigned int *v2; // rbp
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, DirectUI::Element **); // rcx
  DirectUI::Element *v5; // rsi
  DirectUI::Element *v6; // r14
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // r14
  int v10; // eax
  bool v11; // zf
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 168);
  if ( *((_DWORD *)this + 42) )
  {
    while ( 1 )
    {
      v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, DirectUI::Element **))(*((_QWORD *)this + 20) + 8 * v1);
      if ( !v4 || (**v4)(v4, *((_QWORD *)this + 7), 0LL, &v13) < 0 )
        goto LABEL_14;
      v5 = v13;
      v6 = (DirectUI::Element *)*((_QWORD *)this + 14);
      if ( v13 )
        break;
LABEL_13:
      DirectUI::Element::Destroy(v5, 0);
LABEL_14:
      v1 = (unsigned int)(v1 + 1);
      if ( (unsigned int)v1 >= *v2 )
        goto LABEL_15;
    }
    v7 = StrToID(L"eApplicationAccountsSection");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    v9 = Descendent;
    if ( Descendent )
    {
      if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
      {
LABEL_12:
        v5 = v13;
        goto LABEL_13;
      }
      v10 = DirectUI::Element::Add(v9, v5);
    }
    else
    {
      v10 = -2147467259;
    }
    if ( v10 >= 0 )
    {
      v11 = *((_QWORD *)this + 11) == 0LL;
      v12 = v13;
      *((_QWORD *)this + 10) = v13;
      if ( v11 )
        *((_QWORD *)this + 11) = v12;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
LABEL_15:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, v2);
}
