/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ
 * Callees:
 *     ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a__&_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  __int64 v2; // rdi
  volatile int *v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rbx
  volatile int *v7; // rdx
  DWORD TickCount; // r15d
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  volatile int *v13; // rdx
  volatile int *v14; // rdx
  int v16; // [rsp+28h] [rbp-29h]
  __int64 v17; // [rsp+38h] [rbp-19h] BYREF
  __int64 v18; // [rsp+40h] [rbp-11h] BYREF
  BadgeWindowController *v19; // [rsp+48h] [rbp-9h] BYREF
  BadgeWindowController *v20; // [rsp+50h] [rbp-1h] BYREF
  __int128 v21; // [rsp+58h] [rbp+7h]
  __int64 v22; // [rsp+68h] [rbp+17h] BYREF
  __int64 v23; // [rsp+70h] [rbp+1Fh] BYREF
  DWORD v24; // [rsp+78h] [rbp+27h]
  __int128 v25; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v25);
  v2 = *((_QWORD *)this + 3);
  v18 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v19 = this;
  if ( this )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((BadgeWindowController *)((char *)this + 20), v3);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 10);
  v6 = *((_QWORD *)this + 48);
  v17 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
  if ( this != (BadgeWindowController *)-400LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 10);
  }
  TickCount = GetTickCount();
  v20 = this;
  if ( this )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((BadgeWindowController *)((char *)this + 20), v7);
  }
  v21 = v25;
  v22 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
  v23 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  v24 = TickCount;
  v11 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a____(
          v9,
          0x102u,
          *((_DWORD *)this + 14),
          v10,
          v16,
          (__int64 *)&v20);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_DWORD *)this + 15) = TickCount;
    lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    if ( this )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
        (__int64)this,
        v14);
    }
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      843LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v11);
    lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<BadgeWindowController>::~ComPtr<BadgeWindowController>((__int64 *)&v19, v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v12;
}
