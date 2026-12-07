/*
 * XREFs of ?Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::Invoke(winrt::impl **this, HWND a2)
{
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  __int128 *v6; // [rsp+40h] [rbp+8h] BYREF

  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  v5 = 4uLL;
  winrt::hstring::operator=((volatile signed __int32 **)&v5 + 1, this + 31);
  v6 = &v5;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)Instance,
    (int **)&v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v5 + 1);
  ++*((_DWORD *)this + 72);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const unsigned __int16 *)&stru_1802FC2C0);
  return 0LL;
}
