/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x1802266B8
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180225620 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x180225850 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a__&_ @ 0x180223744 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a__-_.c)
 *     _lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_ @ 0x180223A00 (_lambda_1512901166db3f4f3570d462d137268a_--__lambda_1512901166db3f4f3570d462d137268a_.c)
 *     ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x180223A3C (--1-$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180226170 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_180226170.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  __int64 v2; // rdi
  volatile int *v3; // rdx
  char v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  volatile int *v7; // rdx
  DWORD TickCount; // r15d
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  volatile int *v13; // rdx
  int v15; // [rsp+28h] [rbp-29h]
  __int64 v16; // [rsp+38h] [rbp-19h] BYREF
  __int64 v17; // [rsp+40h] [rbp-11h] BYREF
  BadgeWindowController *v18; // [rsp+48h] [rbp-9h] BYREF
  BadgeWindowController *v19; // [rsp+50h] [rbp-1h] BYREF
  __int128 v20; // [rsp+58h] [rbp+7h]
  __int64 v21; // [rsp+68h] [rbp+17h] BYREF
  __int64 v22; // [rsp+70h] [rbp+1Fh] BYREF
  DWORD v23; // [rsp+78h] [rbp+27h]
  __int128 v24; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v24);
  v2 = *((_QWORD *)this + 3);
  v17 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v18 = this;
  if ( this )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((BadgeWindowController *)((char *)this + 20), v3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 10);
  v6 = *((_QWORD *)this + 48);
  v16 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
  if ( this != (BadgeWindowController *)-400LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 10);
  TickCount = GetTickCount();
  v19 = this;
  if ( this )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((BadgeWindowController *)((char *)this + 20), v7);
  v20 = v24;
  v21 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
  v22 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
  v23 = TickCount;
  v11 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a____(
          v9,
          0x102u,
          *((_DWORD *)this + 14),
          v10,
          v15,
          (__int64 *)&v19);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_DWORD *)this + 15) = TickCount;
    lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)&v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
        (__int64)this,
        v13);
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v11);
    lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)&v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<BadgeWindowController>::~ComPtr<BadgeWindowController>((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v12;
}
