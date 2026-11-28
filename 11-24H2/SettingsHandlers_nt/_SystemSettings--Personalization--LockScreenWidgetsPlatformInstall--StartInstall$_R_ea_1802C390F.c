/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$35 @ 0x1802C390F
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x180198058 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_35(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 264) = *(_QWORD *)(a2 + 48) + 1016LL;
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(*(void ***)(a2 + 264));
}
