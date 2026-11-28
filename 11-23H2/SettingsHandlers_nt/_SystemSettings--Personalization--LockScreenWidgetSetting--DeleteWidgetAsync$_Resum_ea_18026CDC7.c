/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$12 @ 0x18026CDC7
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ @ 0x180140084 (--1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 40) + 216LL;
  SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(*(volatile signed __int32 ***)(a2 + 176));
}
