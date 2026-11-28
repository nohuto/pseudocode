/*
 * XREFs of ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18000C2B0
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18003AEE8 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___ @ 0x18021B094 (wil--details--ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___--_ScopeExitFn__lambda_9911.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000C46C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x18000E884 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Close(pplx::details::_CancellationTokenState **this)
{
  __int64 v2; // rdx
  _DWORD *v3; // rcx
  pplx::details::_CancellationTokenState *v4; // rcx
  int v5; // eax
  pplx::details::_CancellationTokenState *v6; // rcx
  pplx::details::_CancellationTokenState *v7; // rcx
  int v8; // eax
  int v9; // edi
  int v11; // eax
  pplx::details::_CancellationTokenState *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  ULONG v15; // [rsp+20h] [rbp-48h]
  _BYTE v16[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *(_DWORD **)(wil::details::static_lazy<SingleViewExperienceLogging>::get(
                      this,
                      _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer((int)v3, (int)&dword_1804AAA01, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v16);
  LOBYTE(v2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    v2);
  pplx::details::_CancellationTokenState::_Cancel(this[77]);
  v4 = this[51];
  if ( v4 && *((_DWORD *)this + 104) )
  {
    v5 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)v4 + 40LL))(v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EA,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5,
        v15);
    *((_DWORD *)this + 104) = 0;
  }
  v6 = this[53];
  if ( v6 )
  {
    v11 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *, _QWORD))(*(_QWORD *)v6 + 32LL))(
            v6,
            *((unsigned int *)this + 108));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F0,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v15);
    v12 = this[53];
    *((_DWORD *)this + 108) = 0;
    v13 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *, _QWORD))(*(_QWORD *)v12 + 32LL))(
            v12,
            *((unsigned int *)this + 109));
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F2,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        v15);
    *((_DWORD *)this + 108) = 0;
  }
  v7 = this[66];
  if ( v7 && *((_DWORD *)this + 134) )
  {
    v8 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)v7 + 32LL))(v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F8,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        v15);
    *((_DWORD *)this + 134) = 0;
  }
  if ( this[74] )
  {
    v9 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)this[73] + 184LL))(this[73]);
    if ( v9 < 0 )
    {
      v14 = 766LL;
      goto LABEL_28;
    }
    this[74] = 0LL;
  }
  if ( !this[75] )
  {
LABEL_20:
    qword_18054FF18 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 9);
    return 0LL;
  }
  v9 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)this[73] + 200LL))(this[73]);
  if ( v9 >= 0 )
  {
    this[75] = 0LL;
    goto LABEL_20;
  }
  v14 = 772LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v9,
    v15);
  return (unsigned int)v9;
}
