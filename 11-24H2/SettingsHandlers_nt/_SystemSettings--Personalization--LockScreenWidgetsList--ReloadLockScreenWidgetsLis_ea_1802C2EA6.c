/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$12 @ 0x1802C2EA6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ @ 0x180196CD8 (--1-$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 280) = *(_QWORD *)(a2 + 88) + 224LL;
  return winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::~com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>(*(_QWORD **)(a2 + 280));
}
