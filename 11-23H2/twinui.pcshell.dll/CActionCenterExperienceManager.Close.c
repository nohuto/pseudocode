/*
 * XREFs of ?Close@CActionCenterExperienceManager@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     wil::details::ScopeExitFn__lambda_d72167afb87ac1c2994ac41ac0cc6b0f___::_ScopeExitFn__lambda_d72167afb87ac1c2994ac41ac0cc6b0f___
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::Close(CActionCenterExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v11; // r8
  int *v12; // r9
  struct wil::details::IFunctorHost *v13; // r8
  _QWORD v14[2]; // [rsp+20h] [rbp-60h] BYREF
  struct DiagnosticsInfo v15; // [rsp+30h] [rbp-50h] BYREF
  const char *v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int16 v18; // [rsp+48h] [rbp-38h]
  _BYTE v19[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+64h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  char *v23; // [rsp+90h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 49);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *((unsigned int *)this + 100));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        388LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      *((_DWORD *)this + 100) = 0;
    }
  }
  v4 = *((_QWORD *)this + 72);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, *((unsigned int *)this + 141));
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        396LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    }
    else
    {
      *((_DWORD *)this + 141) = 0;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 72) + 32LL))(
           *((_QWORD *)this + 72),
           *((unsigned int *)this + 142));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        401LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      *((_DWORD *)this + 141) = 0;
    }
  }
  v7 = *((_QWORD *)this + 73);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 143));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        409LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      *((_DWORD *)this + 143) = 0;
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 83);
  v23 = (char *)this - 80;
  v15 = (struct DiagnosticsInfo)retaddr;
  v16 = "pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp";
  v17 = 0LL;
  v18 = 417;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    v11,
    v12);
  v14[0] = off_1807D33E8;
  v14[1] = &v23;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v19, 29702103, &v15);
  wil::details::RunFunctor((wil::details *)v14, (struct wil::details::IFunctor *)v19, v13);
  if ( v20 )
  {
    *(_DWORD *)(v20 + 16) = v21;
  }
  if ( *((_DWORD *)this + 138) )
  {
    v9 = SmartCookie::Unregister((CActionCenterExperienceManager *)((char *)this + 432));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        427LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  return 0LL;
}
