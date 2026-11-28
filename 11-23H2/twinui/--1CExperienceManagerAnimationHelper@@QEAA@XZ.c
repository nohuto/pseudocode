/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x1802567B8
 * Callers:
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$6 @ 0x1800F8FDF (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$6.c)
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$7 @ 0x1800F8FF8 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$7.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x180231FA8 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18024BB94 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180148C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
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
