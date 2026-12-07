/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z
 *     ?Show@AccountActionsUI@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AccountsSettingsButton::OnEvent(volatile signed __int32 **this, struct DirectUI::Event *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rdx
  AccountActionsUI *v6; // rsi
  AccountActionsUI *v7; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
  {
    goto LABEL_12;
  }
  v7 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v7, (_QWORD *)a2 + 1) )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 112) )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
    {
      (*((void (__fastcall **)(volatile signed __int32 **))*this + 21))(this);
    }
    if ( (int)AccountActionsUI::Create(
                this[54],
                *((_DWORD *)this + 112),
                (__int64)this[46],
                *((_DWORD *)this + 111),
                (unsigned __int16 *)this[48],
                (unsigned __int16 *)this[51],
                *((_DWORD *)this + 110),
                (__int64 *)&v7) >= 0 )
    {
      v6 = v7;
      if ( (int)AccountActionsUI::Show(v7, v5) < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 35) + 296LL))(*((_QWORD *)v6 + 35));
      }
    }
  }
  else
  {
    v4 = this[47];
    if ( !v4 )
    {
      goto LABEL_12;
    }
    (**(void (__fastcall ***)(volatile signed __int32 *, volatile signed __int32 *))v4)(v4, this[46]);
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::TouchButton::OnEvent((__int64)this, (__int64)a2);
  }
}
