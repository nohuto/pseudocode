/*
 * XREFs of ?_Close@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ
 *     ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z
 * Callees:
 *     ?_CleanUp@SettingsController@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SettingsController::_Close(SettingsController *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *((_BYTE *)this + 234) = 1;
  SettingsController::_CleanUp(this);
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
