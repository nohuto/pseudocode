/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18036FD90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802593D8 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x180372C44 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x180373468 (-Show@AccountActionsUI@@QEAAJXZ.c)
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  void (__fastcall ***v5)(_QWORD, _QWORD); // rcx
  AccountActionsUI *v6; // rsi
  AccountActionsUI *v7; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_12;
  v7 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v7, (_QWORD *)a2 + 1) )
    goto LABEL_12;
  v4 = *((unsigned int *)this + 112);
  if ( (_DWORD)v4 )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
    {
      (*(void (__fastcall **)(AccountsSettingsButton *))(*(_QWORD *)this + 168LL))(this);
      v4 = *((unsigned int *)this + 112);
    }
    if ( (int)AccountActionsUI::Create(
                *((_QWORD *)this + 54),
                v4,
                *((_QWORD *)this + 46),
                *((unsigned int *)this + 111),
                *((_QWORD *)this + 48),
                *((_QWORD *)this + 51),
                *((_DWORD *)this + 110),
                &v7) >= 0 )
    {
      v6 = v7;
      if ( (int)AccountActionsUI::Show(v7) < 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 35) + 296LL))(*((_QWORD *)v6 + 35));
    }
  }
  else
  {
    v5 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 47);
    if ( !v5 )
      goto LABEL_12;
    (**v5)(v5, *((_QWORD *)this + 46));
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
