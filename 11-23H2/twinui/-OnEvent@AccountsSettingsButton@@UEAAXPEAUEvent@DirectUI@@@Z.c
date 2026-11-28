/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18036AB60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18026E4B8 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x18036DA74 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x18036E2A8 (-Show@AccountActionsUI@@QEAAJXZ.c)
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // rcx
  AccountActionsUI *v5; // rsi
  AccountActionsUI *v6; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_12;
  v6 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v6, (_QWORD *)a2 + 1) )
    goto LABEL_12;
  if ( *((_DWORD *)this + 112) )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
      (*(void (__fastcall **)(AccountsSettingsButton *))(*(_QWORD *)this + 168LL))(this);
    if ( (int)AccountActionsUI::Create(
                *((_QWORD *)this + 54),
                *((unsigned int *)this + 112),
                *((_QWORD *)this + 46),
                *((unsigned int *)this + 111),
                *((_QWORD *)this + 48),
                *((_QWORD *)this + 51),
                *((_DWORD *)this + 110),
                &v6) >= 0 )
    {
      v5 = v6;
      if ( (int)AccountActionsUI::Show(v6) < 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 35) + 296LL))(*((_QWORD *)v5 + 35));
    }
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 47);
    if ( !v4 )
      goto LABEL_12;
    (**v4)(v4, *((_QWORD *)this + 46));
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
