/*
 * XREFs of ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x1801516E0
 * Callers:
 *     ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E81C (--0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x180150580 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z @ 0x180152994 (-UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1801068A0 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(
        RTL_SRWLOCK *a1,
        winrt::impl **a2)
{
  unsigned int v4; // r8d
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF
  winrt::impl **v6; // [rsp+38h] [rbp+10h]

  v6 = a2;
  wil::AcquireSRWLockExclusive(&v5, a1 + 31);
  winrt::hstring::operator=((__int64)&a1[34], a2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)a1,
    (const WCHAR *)&stru_1802FB168,
    v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
}
