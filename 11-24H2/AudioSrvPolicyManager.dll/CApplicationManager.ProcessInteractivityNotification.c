/*
 * XREFs of ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 * Callers:
 *     ?OnSoftNonInteractiveAppsSwitchToHardNonInteractive@CApplicationManager@@QEAAJK@Z
 *     PbmReportAppInteractivityChange
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAPEBG@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?CleanupDelayedInteractivityNotification@CApplication@@IEAAJXZ
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?PostDelayedInteractivityNotification@CApplication@@IEAAJ$$QEAV?$function@$$A6AXXZ@std@@@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldInteractivityNotificationBeDelayed@CApplicationManager@@QEAAHPEAVCApplication@@W4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z
 *     __security_check_cookie
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_bc5d681da67d9384ebd56f302790ab0c__&_0_
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CApplicationManager::ProcessInteractivityNotification(
        __int64 a1,
        _WORD *a2,
        CApplication *a3,
        int a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v9; // rbx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int Application; // eax
  unsigned int v14; // edi
  const wchar_t **v16; // rbx
  BOOL ShouldInteractivityNotificationBeDelayed; // r14d
  int v18; // ebx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  int v23; // [rsp+40h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+48h] [rbp-D0h] BYREF
  CApplication *v25; // [rsp+50h] [rbp-C8h] BYREF
  _WORD *v26; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-B8h] BYREF
  std::_Ref_count_base *v28; // [rsp+68h] [rbp-B0h]
  __int64 v29; // [rsp+70h] [rbp-A8h] BYREF
  std::_Ref_count_base *v30; // [rsp+78h] [rbp-A0h]
  CApplication *v31; // [rsp+80h] [rbp-98h]
  BOOL v32; // [rsp+88h] [rbp-90h]
  unsigned int v33; // [rsp+8Ch] [rbp-8Ch]
  unsigned __int16 *v34; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v35[8]; // [rsp+A0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v26 = a2;
  v9 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v24 = v9;
  v10 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  if ( *(_DWORD *)v10 > 4u )
  {
    v23 = a4 == 0;
    v25 = a3;
    v34 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v10,
      byte_18005CE5D,
      v11,
      v12,
      &v34,
      (__int64)&v25,
      (__int64)&v23);
  }
  v25 = 0LL;
  v23 = 0;
  Application = CApplicationManager::GetApplication((CApplicationManager *)a1, a2, (__int64)a3, a5, &v25, 1, &v23);
  v14 = Application;
  if ( Application < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3038LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)(unsigned int)Application);
    if ( v9 )
    {
      LeaveCriticalSection(v9);
    }
    return v14;
  }
  v16 = (const wchar_t **)v25;
  ShouldInteractivityNotificationBeDelayed = CApplicationManager::ShouldInteractivityNotificationBeDelayed(a1, v25, a4);
  std::make_shared<std::wstring,unsigned short const * &>(&v27, &v26);
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v29, &v27);
  v31 = a3;
  v32 = a4 == 0;
  v33 = a5;
  if ( ShouldInteractivityNotificationBeDelayed )
  {
    std::function_void___cdecl_void__::function_void___cdecl_void____lambda_bc5d681da67d9384ebd56f302790ab0c____0_(
      v35,
      &v29);
    v18 = CApplication::PostDelayedInteractivityNotification(v16, (__int64)v35);
    std::_Func_class<void,>::_Tidy((__int64)v35, v19);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3054LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v18);
      if ( v30 )
      {
        std::_Ref_count_base::_Decref(v30);
      }
      if ( v28 )
      {
        std::_Ref_count_base::_Decref(v28);
      }
LABEL_25:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v24);
      return (unsigned int)v18;
    }
  }
  else
  {
    v20 = CApplication::CleanupDelayedInteractivityNotification(v16);
    v18 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3059LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v20);
      if ( v30 )
      {
        std::_Ref_count_base::_Decref(v30);
      }
      if ( v28 )
      {
        std::_Ref_count_base::_Decref(v28);
      }
      goto LABEL_25;
    }
    v21 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_bc5d681da67d9384ebd56f302790ab0c____0_(
            v35,
            &v29);
    v22 = QueueGenericWorkItem(v21);
    v18 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3062LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v22);
      if ( v30 )
      {
        std::_Ref_count_base::_Decref(v30);
      }
      if ( v28 )
      {
        std::_Ref_count_base::_Decref(v28);
      }
      goto LABEL_25;
    }
  }
  if ( v30 )
  {
    std::_Ref_count_base::_Decref(v30);
  }
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v24);
  return 0LL;
}
