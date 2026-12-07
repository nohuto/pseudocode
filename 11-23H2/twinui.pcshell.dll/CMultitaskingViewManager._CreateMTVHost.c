/*
 * XREFs of ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ
 *     ?_CreateDCompMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateXamlMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EnsureXamlCoreForThreadIfNeeded@CMultitaskingViewManager@@AEAAJXZ
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?IsRemoteAppSession@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlAllUpView@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewManager::_CreateMTVHost(
        __int64 a1,
        int a2,
        void *a3,
        const char *a4,
        struct IMultitaskingViewManagerInternal *a5)
{
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _DWORD *v11; // rbx
  int v12; // eax
  int *v13; // r9
  int v14; // ebx
  int XamlMTVHost; // eax
  int *v16; // r9
  int v17; // edx
  __int64 v18; // rcx
  const GUID *v20; // rax
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v27[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  *(_QWORD *)a5 = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"CreateMultitaskingViewHost");
  v27[0] = (volatile signed __int32 *)&MultitaskingViewTelemetry::CreateMultitaskingViewHost::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v27);
  v10 = wil::details::static_lazy<WindowManagementLogging>::get(
          v9,
          (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  v11 = (_DWORD *)v10[1];
  if ( *v11 > 5u && tlgKeywordOn(v10[1], 0x200000000000LL) )
  {
    v25 = 0x1000000LL;
    v23 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v26 = 0LL;
    v20 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)v27);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v11,
      byte_180865E99,
      (const GUID *)(v27[6] + 2),
      v20,
      (__int64)&v26,
      (__int64)&CurrentThreadId,
      (__int64)&v23,
      (__int64)&v25);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v27);
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    if ( a2 == 4 )
    {
      if ( (int)CMultitaskingViewManager::_FindMTVHost(a1, 4, 1, 0LL, 0LL) < 0 )
      {
        goto LABEL_6;
      }
      v14 = -2147483635;
      v21 = 2147483661LL;
      v22 = 617LL;
    }
    else
    {
      if ( ((a2 - 8) & 0xFFFFFFF7) == 0 )
      {
        goto LABEL_5;
      }
      v14 = -2147024809;
      v21 = 2147942487LL;
      v22 = 607LL;
    }
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)v21);
    goto LABEL_17;
  }
LABEL_5:
  if ( (int)CMultitaskingViewManager::_FindMTVHost(a1, a2, 0, 0LL, 0LL) >= 0 )
  {
    v14 = -2147483635;
    v21 = 2147483661LL;
    v22 = 623LL;
    goto LABEL_27;
  }
LABEL_6:
  if ( IsRemoteAppSession() && (a2 & 2) != 0 )
  {
    v14 = -2147024846;
    goto LABEL_17;
  }
  v12 = CMultitaskingViewManager::EnsureXamlCoreForThreadIfNeeded((CMultitaskingViewManager *)a1);
  v14 = v12;
  if ( v12 < 0 )
  {
    v21 = (unsigned int)v12;
    v22 = 635LL;
    goto LABEL_27;
  }
  switch ( a2 )
  {
    case 1:
LABEL_11:
      XamlMTVHost = CMultitaskingViewManager::_CreateXamlMTVHost((_QWORD *)a1, a2, a3, a4, a5);
      goto LABEL_12;
    case 2:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::GetImpl'::`2'::impl,
        1u,
        3u,
        v13);
      goto LABEL_11;
    case 4:
      goto LABEL_11;
  }
  if ( a2 != 8 )
  {
    if ( a2 != 16 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        65LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)v13);
    }
    goto LABEL_11;
  }
  XamlMTVHost = CMultitaskingViewManager::_CreateDCompMTVHost(a1, 8, (_QWORD **)a3, (__int64)a4, a5);
LABEL_12:
  v14 = XamlMTVHost;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v16);
  if ( v14 >= 0 && a2 == 2 )
  {
    v18 = *(_QWORD *)(a1 + 264);
    if ( v18 )
    {
      *(_DWORD *)(a1 + 344) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, 4LL);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v27,
    v17);
LABEL_17:
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::~CreateMultitaskingViewHost(v27);
  return (unsigned int)v14;
}
