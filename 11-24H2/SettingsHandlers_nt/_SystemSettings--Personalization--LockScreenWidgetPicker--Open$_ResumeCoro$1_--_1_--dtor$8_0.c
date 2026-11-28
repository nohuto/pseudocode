/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$8_0 @ 0x1802C2A8B
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180197844 (--1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::dtor_8_0(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 264) = *(_QWORD *)(a2 + 112) + 144LL;
  PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::~LockScreenUserPinnedWidget(*(PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget **)(a2 + 264));
}
