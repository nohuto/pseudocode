/*
 * XREFs of ??$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCAutoplayEnabled@DataModel@SystemSettings@@@Z
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ
 *     ?RuntimeClassInitialize@CAutoplayEnabled@DataModel@SystemSettings@@QEAAJXZ
 *     ?RuntimeClassInitialize@PowerMode@ContinuumSetting@SystemSettings@@QEAAJXZ
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
        _QWORD *a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  *a1 = 0LL;
  v4 = *v3;
  v8 = 0LL;
  v5 = (*v4)(v3, &GUID_00000038_0000_0000_c000_000000000046, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, a1);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v8);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1941LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      (const char *)(unsigned int)v5,
      1);
  }
  return a1;
}
