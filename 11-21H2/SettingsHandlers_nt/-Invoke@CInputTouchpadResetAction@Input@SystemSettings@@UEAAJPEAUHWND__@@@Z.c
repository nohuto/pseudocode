/*
 * XREFs of ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180174C10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180178714 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::Invoke(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        HWND a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // r8d

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
  SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(v3);
  v4 = *(_QWORD *)this;
  *((_BYTE *)this + 248) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, _QWORD))(v4 + 168))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"AsyncInvokeSucceeded", v5);
  return 0LL;
}
