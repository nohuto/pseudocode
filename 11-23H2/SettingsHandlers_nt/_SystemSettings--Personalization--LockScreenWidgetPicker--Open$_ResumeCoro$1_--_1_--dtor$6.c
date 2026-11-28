/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$6 @ 0x18026E596
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18013FAC4 (--1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 512) = *(_QWORD *)(a2 + 96) + 96LL;
  PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::~LockScreenUserPinnedWidget(*(PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget **)(a2 + 512));
}
