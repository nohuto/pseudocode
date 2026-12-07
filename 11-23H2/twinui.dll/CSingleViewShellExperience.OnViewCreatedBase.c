/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@5@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(HSTRING *this, __int64 *a2)
{
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v5; // r14
  __int64 v6; // rcx
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rdx
  int (__fastcall ****v10)(ExperienceManagerUtils *, GUID *, __int64 *); // rsi
  int v11; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdx
  unsigned int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // edx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v17; // rdx
  const GUID *v19; // rax
  int v20; // edi
  int v21; // r14d
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // eax
  int v27; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // rdx
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  char v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v34[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[2], 0LL);
  v5 = WindowsGetStringRawBuffer(this[1], 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"OnViewCreatedBase");
  v34[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v34);
  v7 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v6,
         (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v8 = (_DWORD *)v7[1];
  if ( *v8 > 5u && tlgKeywordOn(v7[1], 0x200000000000LL) )
  {
    v32 = (__int64)StringRawBuffer;
    v33 = (__int64)v5;
    LODWORD(v29) = GetCurrentThreadId();
    v30 = 0x1000000LL;
    v19 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)v34);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (__int64)v8,
      (unsigned __int8 *)dword_1804B1FC8,
      (const GUID *)(v34[6] + 2),
      v19,
      (__int64)&v30,
      (__int64)&v29,
      (const WCHAR **)&v33,
      (const WCHAR **)&v32);
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v34);
  v10 = (int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(this + 3);
  if ( this[3] )
  {
    v20 = *((_DWORD *)this + 16);
    v21 = *((_DWORD *)this + 17);
    *((_DWORD *)this + 16) = 0;
    *((_DWORD *)this + 17) = 0;
    v22 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)this, v9);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        413LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v22);
    }
    *((_DWORD *)this + 16) = v20;
    *((_DWORD *)this + 17) = v21;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=((__int64 *)this + 3, a2);
  v30 = (__int64)this;
  v31 = 1;
  v11 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)this[10] + 32LL))(this[10]);
  v13 = v11;
  if ( v11 < 0 )
  {
    v23 = (unsigned int)v11;
    v24 = 424LL;
  }
  else
  {
    v31 = 0;
    if ( *((_DWORD *)this + 16) == 2 )
    {
      v13 = -2147023673;
      goto LABEL_22;
    }
    if ( !*((_DWORD *)this + 15)
      || (v14 = CSingleViewShellExperience::SetWindowBand((__int64)this), v13 = v14, v14 >= 0) )
    {
      if ( *((_BYTE *)this + 53) )
      {
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride((_DWORD *)this + 18, *v10);
        LOBYTE(v25) = *((_BYTE *)this + 53);
        v26 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *, __int64))(*(_QWORD *)this[11] + 96LL))(this[11], this, v25);
        if ( v26 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            450LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v26);
        }
      }
      if ( !*v10 )
      {
        v13 = -2147023673;
        v24 = 461LL;
LABEL_26:
        v23 = v13;
        goto LABEL_27;
      }
      v15 = (**(__int64 (__fastcall ***)(HSTRING, CSingleViewShellExperience *))this[11])(
              this[11],
              (CSingleViewShellExperience *)this);
      v13 = v15;
      if ( v15 >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v34,
          v16);
        wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(
          (__int64)&v30,
          v17);
        SingleViewExperienceTelemetry::OnViewCreatedBase::~OnViewCreatedBase(v34);
        return 0LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        457LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v15);
LABEL_22:
      v27 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)this, v12);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          467LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v27);
      }
      *((_DWORD *)this + 16) = 0;
      *((_DWORD *)this + 17) = 0;
      CSingleViewShellExperience::ResetViews((CSingleViewShellExperience *)this);
      v24 = 470LL;
      goto LABEL_26;
    }
    v23 = (unsigned int)v14;
    v24 = 439LL;
  }
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)v23);
  wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(
    (__int64)&v30,
    v28);
  SingleViewExperienceTelemetry::OnViewCreatedBase::~OnViewCreatedBase(v34);
  return v13;
}
