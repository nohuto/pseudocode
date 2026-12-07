/*
 * XREFs of ?Close@CControlCenterExperienceManager@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CControlCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     wil::details::ScopeExitFn__lambda_c60841e68e91d5e89d5e2eb800f0fc70___::_ScopeExitFn__lambda_c60841e68e91d5e89d5e2eb800f0fc70___
 * Callees:
 *     ??$As@UIBaseExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIToastCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIBaseExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlCenterExperienceManager::Close(
        CControlCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  struct wil::details::IFunctorHost *v16; // r8
  _QWORD v17[2]; // [rsp+20h] [rbp-60h] BYREF
  struct DiagnosticsInfo v18; // [rsp+30h] [rbp-50h] BYREF
  const char *v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-40h]
  __int16 v21; // [rsp+48h] [rbp-38h]
  _BYTE v22[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h]
  int v24; // [rsp+64h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 v26; // [rsp+A0h] [rbp+20h] BYREF

  v5 = *((_QWORD *)this + 46);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *((unsigned int *)this + 94));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        376LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      *((_DWORD *)this + 94) = 0;
    }
  }
  v7 = *((_QWORD *)this + 50);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 96));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        384LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      *((_DWORD *)this + 96) = 0;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 32LL))(
           *((_QWORD *)this + 50),
           *((unsigned int *)this + 97));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        389LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      *((_DWORD *)this + 96) = 0;
    }
  }
  v10 = *((_QWORD *)this + 51);
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 98));
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        397LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      *((_DWORD *)this + 98) = 0;
    }
  }
  if ( *((_QWORD *)this + 54) )
  {
    if ( *((_QWORD *)this + 93) )
    {
      v26 = 0LL;
      v12 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IToastCenterExperienceManager>::As<Windows::Internal::Shell::Experience::IBaseExperienceManager>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 54,
              &v26);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          408LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v26);
        return v13;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 72LL))(v26, *((_QWORD *)this + 93));
      *((_QWORD *)this + 93) = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v26);
    }
    if ( *((_QWORD *)this + 94) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 64LL))(*((_QWORD *)this + 54));
      *((_QWORD *)this + 94) = 0LL;
    }
  }
  v26 = (__int64)this - 64;
  v18 = (struct DiagnosticsInfo)retaddr;
  v19 = "pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp";
  v20 = 0LL;
  v21 = 420;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v17[0] = off_1807D3470;
  v17[1] = &v26;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v22, 29702103, &v18);
  wil::details::RunFunctor((wil::details *)v17, (struct wil::details::IFunctor *)v22, v16);
  if ( v23 )
  {
    *(_DWORD *)(v23 + 16) = v24;
  }
  if ( *((_DWORD *)this + 142) )
  {
    v14 = SmartCookie::Unregister((CControlCenterExperienceManager *)((char *)this + 448));
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        430LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  return 0LL;
}
