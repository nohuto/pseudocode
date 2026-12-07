/*
 * XREFs of ?GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ
 *     ?InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA?AUhstring@winrt@@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned __int8 v7; // bl
  int Boolean; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  RTL_SRWLOCK *v12; // rax
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // rax
  unsigned __int8 v16; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v18; // [rsp+40h] [rbp+18h] BYREF
  RTL_SRWLOCK *v19; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373410, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v18, (RTL_SRWLOCK *)this + 31);
    v7 = *((_BYTE *)this + 257);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v18);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    if ( Boolean < 0 )
    {
      v9 = 942LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803733D0, v6) )
  {
    v12 = SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationStateResourceName(
            (__int64)this,
            &v18);
    v13 = winrt::hstring::c_str((winrt::hstring *)v12);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
    if ( Boolean < 0 )
    {
      v9 = 946LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373DC8, v11) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, (RTL_SRWLOCK *)this + 31);
    winrt::hstring::hstring((winrt::hstring *)&v18, (winrt::impl **)this + 34);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
    v15 = winrt::hstring::c_str((winrt::hstring *)&v18);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
    if ( Boolean < 0 )
    {
      v9 = 950LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373DF8, v14) )
  {
    v16 = SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed((RTL_SRWLOCK *)this);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
    if ( Boolean < 0 )
    {
      v9 = 954LL;
      goto LABEL_4;
    }
  }
  else
  {
    Boolean = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
    if ( Boolean < 0 )
    {
      v9 = 958LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
