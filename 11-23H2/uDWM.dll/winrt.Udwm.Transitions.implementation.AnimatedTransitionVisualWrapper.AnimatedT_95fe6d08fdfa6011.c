/*
 * XREFs of ??0AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@@Z
 * Callers:
 *     ??$make@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@PEAVCTopLevelWindow3D@@@winrt@@YA?A_P$$QEAPEAVCTopLevelWindow3D@@@Z
 * Callees:
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *__fastcall winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::AnimatedTransitionVisualWrapper(
        winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *this,
        struct CTopLevelWindow3D *a2)
{
  struct CAnimatedTransitionVisual **v3; // rsi
  LONG v4; // edi
  struct CAnimatedTransitionVisual *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  int *v8; // r9
  struct CVisual *RootVisualNoAddRef; // rax
  int v10; // eax
  struct CVisual *v11; // rax
  int v12; // eax
  LONG v13; // eax
  LONG v14; // r8d
  LONG v15; // eax
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+20h] [rbp-40h]
  _DWORD v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h]
  winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *v22; // [rsp+40h] [rbp-20h]
  struct tagRECT v23; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v22 = this;
  *((_QWORD *)this + 1) = &winrt::impl::produce<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::`vftable';
  *(_QWORD *)this = &winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::TransitionManager,std::tuple<winrt::Udwm::Transitions::TransitionManager,winrt::Udwm::Transitions::Private::IRotationTransitionManager,winrt::Udwm::Transitions::Private::IWindowStateTransitionManager,winrt::Udwm::Transitions::Private::IAnimationsTransitionManager,Udwm::Transitions::ITransitionManagerNativePrivate>>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,std::tuple<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,Udwm::Transitions::ITransitionAnimationVisualNative>>'};
  *((_QWORD *)this + 2) = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper>::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,Udwm::Transitions::ITransitionAnimationVisualNative>'};
  *((_QWORD *)this + 4) = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper>::`vftable';
  v3 = (struct CAnimatedTransitionVisual **)((char *)this + 40);
  v4 = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  }
  *((_DWORD *)this + 14) = -1;
  *((_BYTE *)this + 60) = 0;
  v5 = *v3;
  *v3 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v5 + 8));
  }
  v6 = CAnimatedTransitionVisual::Create(v3);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      14LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v6,
      v18);
  }
  LOBYTE(v8) = 1;
  LOBYTE(v7) = 1;
  CTopLevelWindow::GetActualWindowRect(
    *(CTopLevelWindow **)(*(_QWORD *)(*((_QWORD *)this + 6) + 336LL) + 440LL),
    &v23,
    v7,
    v8,
    1);
  RootVisualNoAddRef = (struct CVisual *)CTopLevelWindow::GetRootVisualNoAddRef(
                                           *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 6) + 336LL) + 440LL),
                                           0);
  v10 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)*v3, RootVisualNoAddRef, 1, &v23);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      23LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v10,
      v19);
  }
  v11 = (struct CVisual *)CTopLevelWindow::GetRootVisualNoAddRef(
                            *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 6) + 336LL) + 440LL),
                            0);
  v12 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual((CCachedVisualImageProxy **)*v3, v11, &v23);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      28LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v12,
      v19);
  }
  v13 = v23.right - v23.left;
  if ( v23.right - v23.left < 0 )
  {
    v13 = 0;
  }
  LODWORD(v21) = v13;
  v14 = 0;
  if ( v23.right - v23.left >= 0 )
  {
    v14 = v23.right - v23.left;
  }
  v15 = v23.bottom - v23.top;
  if ( v23.bottom - v23.top < 0 )
  {
    v15 = 0;
  }
  HIDWORD(v21) = v15;
  v16 = (__int64)*v3 + 8;
  v20[0] = v14;
  if ( v23.bottom - v23.top >= 0 )
  {
    v4 = v23.bottom - v23.top;
  }
  v20[1] = v4;
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 104LL))(v16, v20);
  *((_QWORD *)*v3 + 119) = v21;
  CVisual::SetInterpolationMode((unsigned int *)*v3 + 2, 1u);
  return this;
}
