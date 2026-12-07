/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ
 * Callers:
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ??1CortanaDesktopExperienceView@@UEAA@XZ
 *     ??1CPeopleBarJumpViewExperienceManager@@UEAA@XZ
 *     ??1CStartExperienceManager@@UEAA@XZ
 *     ??1CToastCenterExperienceManager@@UEAA@XZ
 *     ??1CVirtualTouchpadExperienceManager@@UEAA@XZ
 *     ??1MeetNowExperienceManager@@UEAA@XZ
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$5
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$6
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$20
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$21
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$7
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$8
 *     _MeetNowExperienceManager::MeetNowExperienceManager_::_1_::dtor$6
 *     _MeetNowExperienceManager::MeetNowExperienceManager_::_1_::dtor$7
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$23
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$24
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$25
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$26
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this,
        volatile int *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    DestroyWindow(*(HWND *)(v3 + 24));
  }
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveMonitorNotification>::Release(
      v4,
      a2);
  }
}
