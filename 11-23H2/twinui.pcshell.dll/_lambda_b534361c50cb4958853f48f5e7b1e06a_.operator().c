/*
 * XREFs of _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b534361c50cb4958853f48f5e7b1e06a___::Run
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // r8
  int v4; // ebx
  int WindowService; // eax
  bool v6; // bl
  PSRWLOCK v7; // rcx
  int v9; // eax
  __int64 v10; // rdx
  _DWORD *v11; // rbx
  __int64 v12; // [rsp+40h] [rbp-29h] BYREF
  _OWORD v13[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v14; // [rsp+70h] [rbp+7h] BYREF
  __int64 v15; // [rsp+80h] [rbp+17h]
  int v16; // [rsp+88h] [rbp+1Fh]
  __int64 v17; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  DWORD CurrentThreadId; // [rsp+D0h] [rbp+67h] BYREF
  PSRWLOCK SRWLock; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  void *v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a1 + 40;
  v3 = *(_DWORD **)(a1 + 88);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v13,
      (struct wil::details::IFailureCallback *)(a1 + 40),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v13, 0, sizeof(v13));
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0;
    v17 = 0LL;
  }
  v4 = *(_DWORD *)(a1 + 16);
  if ( v4 >= 0 )
  {
    v22 = 0LL;
    if ( *(_QWORD *)(a1 + 32) )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
      v9 = CMarshaledInterface::_Unmarshal(
             (CMarshaledInterface *)(a1 + 32),
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             &v22,
             1);
      v4 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          195LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_15;
      }
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
    WindowService = CoreQueryWindowService(
                      *(_QWORD *)a1,
                      (__int64)&GUID_db37659c_5741_4985_a443_dda995e92f5f,
                      (__int64)&GUID_c1635471_1417_4750_811f_a6122953c5a3,
                      (__int64)&v21);
    v4 = WindowService;
    if ( WindowService < 0 )
    {
      v10 = 199LL;
    }
    else
    {
      WindowService = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *))(*(_QWORD *)v21 + 48LL))(
                        v21,
                        *(_QWORD *)(a1 + 8),
                        *(_QWORD *)(a1 + 24),
                        v22);
      v4 = WindowService;
      if ( WindowService >= 0 )
      {
        wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
          v2,
          &SRWLock);
        v6 = wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
               *(_QWORD *)(v2 + 48),
               0,
               (int *)&CurrentThreadId);
        v7 = SRWLock;
        if ( SRWLock )
        {
          ReleaseSRWLockExclusive(SRWLock);
        }
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        }
        else
        {
          v11 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                            (__int64)v7,
                            (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
          if ( *v11 > 5u )
          {
            CurrentThreadId = GetCurrentThreadId();
            LODWORD(SRWLock) = 0;
            v12 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v11,
              byte_180842DE6,
              (const GUID *)(*(_QWORD *)(v2 + 48) + 8LL),
              0LL,
              (__int64)&v12,
              (__int64)&SRWLock,
              (__int64)&CurrentThreadId);
          }
        }
        if ( *(_DWORD *)(v2 + 32) )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(v2 + 8));
        }
        v4 = 0;
        goto LABEL_14;
      }
      v10 = 200LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)WindowService);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
LABEL_15:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    189LL,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  if ( v16 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v14);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return (unsigned int)v4;
}
