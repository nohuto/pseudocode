/*
 * XREFs of ?StartAnimation@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callers:
 *     ?StartAnimation@?$produce@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@UIAnimatedTransitionVisualWrapper@345@@impl@winrt@@UEAAHHH@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?EnsureSnapshotVisualIsAlive@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::StartAnimation(
        winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *this,
        int a2,
        int a3)
{
  __int64 v6; // rax
  int v7; // eax
  CAnimationEngine *v8; // rax
  int started; // eax
  CAnimationEngine *v10; // rax
  int inserted; // eax
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  int v16; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::EnsureSnapshotVisualIsAlive(this);
  v6 = *((_QWORD *)this + 5);
  *(_DWORD *)(v6 + 736) = a2;
  *(_DWORD *)(v6 + 740) = a3;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v18 = *((_QWORD *)this + 5);
  v7 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v14, 8u, 1, &v18);
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xC0u);
  }
  v8 = CDesktopManager::AcquireAnimationEngine();
  started = CAnimationEngine::ScheduleStartAnimation(v8, 104, (__int64)&v14, (unsigned int *)this + 14);
  if ( started < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      122LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)started,
      v12);
  }
  v10 = CDesktopManager::AcquireAnimationEngine();
  CAnimationEngine::RegisterForAnimationCompleteNotification(
    v10,
    (struct IAnimationListener *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)));
  inserted = VisualCollection::InsertRelative(
               (VisualCollection *)(*((_QWORD *)this + 6) + 32LL),
               (*((_QWORD *)this + 5) + 8LL) & -(__int64)(*((_QWORD *)this + 5) != 0LL),
               0LL,
               0,
               v12);
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      131LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)inserted,
      v13);
  }
  *((_BYTE *)this + 60) = 1;
  DynArrayImpl<0>::~DynArrayImpl<0>(&v14);
}
