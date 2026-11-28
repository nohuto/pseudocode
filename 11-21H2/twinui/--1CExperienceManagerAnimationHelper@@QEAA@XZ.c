/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x18023FCC4
 * Callers:
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$6 @ 0x1800DC3F2 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$6.c)
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$7 @ 0x1800DC40B (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$7.c)
 *     _CMiracastBannerExperienceManager::CMiracastBannerExperienceManager_::_1_::dtor$7 @ 0x180214297 (_CMiracastBannerExperienceManager--CMiracastBannerExperienceManager_--_1_--dtor$7.c)
 *     _CMiracastBannerExperienceManager::CMiracastBannerExperienceManager_::_1_::dtor$8 @ 0x1802142AA (_CMiracastBannerExperienceManager--CMiracastBannerExperienceManager_--_1_--dtor$8.c)
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x18021443C (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18021B6D4 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180234D54 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011B460 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this,
        volatile int *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    DestroyWindow(*(HWND *)(v3 + 24));
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
      v4,
      a2);
  }
}
