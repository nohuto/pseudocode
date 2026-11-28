/*
 * XREFs of ?Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1801068A0 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x180138058 (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::Invoke(winrt::impl **this, HWND a2)
{
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  unsigned int v4; // r8d
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  __int128 *v7; // [rsp+40h] [rbp+8h] BYREF

  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  v6 = 4uLL;
  winrt::hstring::operator=((__int64)&v6 + 8, this + 31);
  v7 = &v6;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)Instance,
    (int **)&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6 + 1);
  ++*((_DWORD *)this + 72);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const WCHAR *)&stru_1802FC2C0,
    v4);
  return 0LL;
}
