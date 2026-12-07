/*
 * XREFs of ?OnIdleStateFlagsChanged@DesktopBlueLightReductionManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??0?$com_ptr_t@VDesktopBlueLightReductionManager@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVDesktopBlueLightReductionManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VBlueLightReductionLogging@@@details@wil@@QEAAPEAVBlueLightReductionLogging@@P6AXXZ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b1b1adeb4908864363732ebe2cc2a796___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopBlueLightReductionManager::OnIdleStateFlagsChanged(__int64 a1, int a2)
{
  int v4; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, GUID *, volatile int **); // rbx
  int v11; // eax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, GUID *, GUID *, volatile int **); // rbx
  int v14; // eax
  volatile int *v15; // rbx
  int v16; // eax
  volatile int *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  volatile int *v20; // rdx
  int v21; // edi
  int v22; // [rsp+20h] [rbp-38h]
  volatile int *v23; // [rsp+30h] [rbp-28h] BYREF
  volatile int *v24; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile int *v26; // [rsp+60h] [rbp+8h] BYREF
  int v27; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(a1 + 88) ^ a2;
  v5 = (_DWORD *)wil::details::static_lazy<BlueLightReductionLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_8fbe65ba72b2d61923eb3411a963ff67_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL) )
  {
    v27 = v4;
    LODWORD(v26) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v6,
      byte_180847088,
      0LL,
      v7,
      (__int64)&v26,
      (__int64)&v27);
  }
  if ( v4 )
  {
    *(_DWORD *)(a1 + 88) = a2;
    if ( (v4 & 0xD) != 0 )
    {
      if ( (a2 & 0xD) == 0 )
      {
        if ( *(_DWORD *)(a1 + 72) )
        {
          v15 = (volatile int *)(a1 - 120);
        }
        else
        {
          v26 = 0LL;
          v12 = *(_QWORD *)(a1 + 56);
          v13 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, volatile int **))(*(_QWORD *)v12 + 24LL);
          wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)&v26);
          v14 = v13(v12, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, &v26);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              304LL,
              (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
              (const char *)(unsigned int)v14,
              v22);
          }
          v15 = (volatile int *)(a1 - 120);
          v16 = (*(__int64 (__fastcall **)(volatile int *, __int64, __int64, __int64))(*(_QWORD *)v26 + 24LL))(
                  v26,
                  30LL,
                  (a1 - 16) & -(__int64)(a1 != 120),
                  a1 + 72);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              305LL,
              (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
              (const char *)(unsigned int)v16,
              v22);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
        }
        wil::com_ptr_t<DesktopBlueLightReductionManager,wil::err_exception_policy>::com_ptr_t<DesktopBlueLightReductionManager,wil::err_exception_policy>(
          &v26,
          v15);
        v23 = v15;
        v17 = v26;
        wil::com_ptr_t<DesktopBlueLightReductionManager,wil::err_exception_policy>::com_ptr_t<DesktopBlueLightReductionManager,wil::err_exception_policy>(
          &v24,
          v26);
        v21 = Windows::Internal::ComTaskPool::QueueTask__lambda_b1b1adeb4908864363732ebe2cc2a796___(
                v19,
                v18,
                *(_DWORD *)(a1 + 84),
                &v23);
        if ( v24 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(
            (__int64)v24,
            v20);
        }
        if ( v21 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            314LL,
            (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
            (const char *)(unsigned int)v21);
        }
        if ( v17 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(
            (__int64)v17,
            v20);
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 72) )
    {
      v26 = 0LL;
      v9 = *(_QWORD *)(a1 + 56);
      v10 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, volatile int **))(*(_QWORD *)v9 + 24LL);
      wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)&v26);
      v11 = v10(v9, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, &v26);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          323LL,
          (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
          (const char *)(unsigned int)v11);
      }
      else
      {
        (*(void (__fastcall **)(volatile int *, _QWORD))(*(_QWORD *)v26 + 32LL))(v26, *(unsigned int *)(a1 + 72));
        *(_DWORD *)(a1 + 72) = 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
    }
  }
  return 0LL;
}
