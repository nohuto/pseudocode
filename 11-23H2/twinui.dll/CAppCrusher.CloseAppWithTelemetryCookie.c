/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_2f17b6537239b0c589f115513c84ad55___
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        IUnknown **a1,
        struct IUnknown *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned int v12; // r8d
  _DWORD *v13; // rbx
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ebx
  struct IApplicationView **v17; // r9
  char v18; // si
  bool v19; // r15
  IUnknown *v20; // rcx
  unsigned int v21; // r14d
  int v22; // edx
  const GUID *v24; // rax
  _BYTE v25[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-BCh] BYREF
  void *v27; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  bool v29; // [rsp+58h] [rbp-A8h]
  unsigned int v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+64h] [rbp-9Ch]
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  char v34; // [rsp+80h] [rbp-80h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+88h] [rbp-78h]
  void **v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[24]; // [rsp+98h] [rbp-68h] BYREF
  int v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-40h]

  lpCriticalSection = (LPCRITICAL_SECTION)((unsigned __int64)(a1 + 15) & -(__int64)(a1 != 0LL));
  v31 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)lpCriticalSection);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v36,
    (__int64)"ShellAppCrusherCloseApp");
  v36 = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v36);
  v11 = wil::details::static_lazy<AppCloselogging>::get(
          v10,
          (void (__cdecl *)())_lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
  v13 = (_DWORD *)v11[1];
  if ( *v13 > 5u && tlgKeywordOn(v11[1], 0x200000000000LL) )
  {
    LODWORD(v27) = a6;
    ppvOut = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v24 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)&v36);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_1804ABA79,
      (const GUID *)(v39 + 8),
      v24,
      (__int64)&ppvOut,
      (__int64)&CurrentThreadId,
      (__int64)&v27);
  }
  if ( !v38 )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  }
  CAppCrusher::_PreAppClosing(a1, a2, v12, &v30, v25);
  v14 = v30;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  v34 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v32, (__int64)a2);
  v34 = v25[0];
  si128.m128i_i64[0] = __PAIR64__(a4, a3);
  si128.m128i_i64[1] = __PAIR64__(v14, a5);
  v15 = CAppCrusher::_HandleConfirmAppClose((IUnknown *)a1, a2, a5, (int *)a6);
  v16 = v15;
  if ( v15 == -2147483638 )
  {
    v16 = 0;
    goto LABEL_21;
  }
  if ( v15 < 0 )
  {
LABEL_21:
    v18 = 0;
    v22 = v16;
    goto LABEL_22;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  v18 = 1;
  if ( (int)ApplicationViewHelpers::GetViewForApplication(a1[4], a2, (struct IImmersiveApplication *)&v27, v17) >= 0 )
  {
    v19 = (a5 & 1) == 0
       && (*(int (__fastcall **)(void *, DWORD *))(*(_QWORD *)v27 + 88LL))(v27, &CurrentThreadId) >= 0
       && CurrentThreadId;
    ppvOut = v27;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
    v20 = a1[4];
    v29 = v19;
    ShellPositionerHelpers::PerformCallbackOnView__lambda_2f17b6537239b0c589f115513c84ad55___(
      v20,
      (__int64)v27,
      (__int64)&ppvOut);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( v30 - 1 <= 1 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a1[4], &stru_180494A00, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) < 0 )
    {
      goto LABEL_18;
    }
    v21 = (a5 & 0x20 | 0xC) >> 2;
    if ( (*(unsigned int (__fastcall **)(void *, struct IUnknown *, _QWORD, DWORD *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           a2,
           v21,
           &CurrentThreadId) == -2147483638 )
    {
      if ( (CurrentThreadId & 0x20F4E) != 0 )
      {
        v16 = CAppCrusher::_ShowPopup((IUnknown *)a1, CurrentThreadId, (__int64)&v32);
        if ( v16 < 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v34 = 0;
        }
        else
        {
          v16 = -2147483638;
        }
LABEL_18:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        if ( v16 < 0 )
        {
          goto LABEL_20;
        }
        goto LABEL_19;
      }
      (*(void (__fastcall **)(void *, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        a2,
        v21 & 0xFFFFFFFE,
        0LL);
    }
    CAppCrusher::_PerformPostTerminationTasks(
      a1,
      (int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))a2,
      0LL);
    goto LABEL_18;
  }
LABEL_19:
  v16 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)a1, (struct AC_CLOSE_INFO *)&v32);
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  if ( v16 != -2147483638 )
  {
    goto LABEL_21;
  }
  v22 = 0;
LABEL_22:
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop((AppCloseTelemetry::ShellAppCrusherCloseApp *)&v36, v22, v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  AppCloseTelemetry::ShellAppCrusherCloseApp::~ShellAppCrusherCloseApp((volatile signed __int32 **)&v36);
  if ( v31 >= 0 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return (unsigned int)v16;
}
