/*
 * XREFs of ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::OnViewCreated(
        POINT *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *))
{
  _DWORD *v4; // rcx
  __int64 v5; // r8
  int *v6; // r9
  struct wil::details::IFunctorHost *v7; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  HWND v9; // rax
  HWND v10; // rbx
  __int64 v11; // rdx
  POINT *v13; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-21h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // [rsp+50h] [rbp-19h]
  int v17; // [rsp+5Ch] [rbp-Dh]
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp+7h] BYREF
  __int64 v19; // [rsp+80h] [rbp+17h]
  __int16 v20; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v4, (unsigned __int8 *)dword_1804AFFA7, 0LL, 0LL, 2u, &v18);
  }
  this[61].y = 0;
  v13 = this - 13;
  v18.Ptr = (ULONGLONG)retaddr;
  *(_QWORD *)&v18.Size = "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp";
  v19 = 0LL;
  v20 = 1064;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  v14[0] = off_180468978;
  v14[1] = &v13;
  wil::details::FeatureFunctorHost::FeatureFunctorHost(
    (wil::details::FeatureFunctorHost *)v15,
    29702103,
    (const struct DiagnosticsInfo *)&v18);
  wil::details::RunFunctor((wil::details *)v14, (struct wil::details::IFunctor *)v15, v7);
  v8 = v16;
  if ( v16 )
  {
    *((_DWORD *)v16 + 4) = v17;
  }
  v9 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v8);
  v10 = v9;
  if ( v9 )
  {
    if ( !SetPropW(v9, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    {
      v11 = 1081LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    if ( !SetPropW(v10, L"NoAnimationOffscreenMovement", HANDLE_FLAG_INHERIT) )
    {
      v11 = 1083LL;
      goto LABEL_8;
    }
  }
  SetPropW(v10, L"ConsiderByRealmActivationHistory", HANDLE_FLAG_INHERIT);
  if ( !this[68].x )
  {
    CPenWorkspaceExperienceManager::SizeWindowForHome(this - 13);
  }
  return 0LL;
}
