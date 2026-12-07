/*
 * XREFs of ?_Close@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z
 * Callees:
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AccountsSettingsController::_Close(AccountsSettingsController *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *((_BYTE *)this + 155) = 1;
  AccountsSettingsController::_CleanUp(this);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 296LL))(*((_QWORD *)this + 7));
    v3 = *((_QWORD *)this + 7);
    if ( v3 )
    {
      *((_QWORD *)this + 7) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
