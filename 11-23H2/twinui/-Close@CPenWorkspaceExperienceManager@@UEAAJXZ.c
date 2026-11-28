/*
 * XREFs of ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18004F3C0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___ @ 0x180231B0C (wil--details--ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___--_ScopeExitFn__lambda_9911.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004E800 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180067198 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Close(pplx::details::_CancellationTokenState **this)
{
  _DWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  pplx::details::_CancellationTokenState *v5; // rcx
  int v6; // eax
  pplx::details::_CancellationTokenState *v7; // rcx
  pplx::details::_CancellationTokenState *v8; // rcx
  int v9; // eax
  int v10; // edi
  int v12; // eax
  pplx::details::_CancellationTokenState *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  ULONG v16; // [rsp+20h] [rbp-48h]
  _BYTE v17[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804AFFE6,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  pplx::details::_CancellationTokenState::_Cancel(this[77]);
  v5 = this[51];
  if ( v5 && *((_DWORD *)this + 104) )
  {
    v6 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)v5 + 40LL))(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F3,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        v16);
    *((_DWORD *)this + 104) = 0;
  }
  v7 = this[53];
  if ( v7 )
  {
    v12 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *, _QWORD))(*(_QWORD *)v7 + 32LL))(
            v7,
            *((unsigned int *)this + 108));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F9,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        v16);
    v13 = this[53];
    *((_DWORD *)this + 108) = 0;
    v14 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *, _QWORD))(*(_QWORD *)v13 + 32LL))(
            v13,
            *((unsigned int *)this + 109));
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2FB,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v14,
        v16);
    *((_DWORD *)this + 108) = 0;
  }
  v8 = this[66];
  if ( v8 && *((_DWORD *)this + 134) )
  {
    v9 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)v8 + 32LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x301,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v9,
        v16);
    *((_DWORD *)this + 134) = 0;
  }
  if ( this[74] )
  {
    v10 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)this[73] + 184LL))(this[73]);
    if ( v10 < 0 )
    {
      v15 = 775LL;
      goto LABEL_28;
    }
    this[74] = 0LL;
  }
  if ( !this[75] )
  {
LABEL_20:
    qword_18054AEA0 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 9);
    return 0LL;
  }
  v10 = (*(__int64 (__fastcall **)(pplx::details::_CancellationTokenState *))(*(_QWORD *)this[73] + 200LL))(this[73]);
  if ( v10 >= 0 )
  {
    this[75] = 0LL;
    goto LABEL_20;
  }
  v15 = 781LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v10,
    v16);
  return (unsigned int)v10;
}
