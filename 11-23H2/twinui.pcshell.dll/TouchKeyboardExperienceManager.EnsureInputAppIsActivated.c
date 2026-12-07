/*
 * XREFs of ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9UIRemoteTabTipPolicy@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIRemoteTabTipPolicy@@@01@$$T@Z
 *     ??$InconsistentAppStateDetected@AEAW4PLM_APPLICATION_STATE@@AEAW41@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAW4PLM_APPLICATION_STATE@@0@Z
 *     ??$InputAppResumeRequested@AEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEA_N@Z
 *     ??$SuspendedInputAppRestart@AEAII_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAI$$QEA_N@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@44@Z
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TerminateInputApp@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManager::EnsureInputAppIsActivated(TouchKeyboardExperienceManager *this)
{
  RTL_SRWLOCK *v2; // r14
  __int64 v3; // rcx
  const char *v4; // r9
  char *v5; // rsi
  _DWORD *v6; // rbx
  int v7; // ecx
  int v8; // ecx
  _QWORD *v9; // rax
  int (__fastcall *v10)(__int64, _QWORD *, __int64 *); // r9
  __int64 v11; // r11
  int v12; // eax
  unsigned int v13; // ebx
  char *v14; // rax
  int ModalExperienceAsync; // eax
  __int64 v16; // rdx
  _DWORD *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // [rsp+40h] [rbp-29h] BYREF
  char v22; // [rsp+41h] [rbp-28h] BYREF
  char v23; // [rsp+42h] [rbp-27h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  RTL_SRWLOCK *v25; // [rsp+50h] [rbp-19h] BYREF
  _RTL_CRITICAL_SECTION v26; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = (RTL_SRWLOCK *)((char *)this - 200);
  TouchKeyboardExperienceManager::GetCurrentInputAppId((_RTL_CRITICAL_SECTION *)this - 5, &v26);
  AcquireSRWLockExclusive((PSRWLOCK)this + 47);
  v25 = (RTL_SRWLOCK *)((char *)this + 376);
  v5 = (char *)this + 368;
  if ( *((_BYTE *)this + 812) || *v5 )
  {
    v18 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                      v3,
                      _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u )
    {
      v22 = *((_BYTE *)this + 813);
      v21 = *v5;
      v23 = *((_BYTE *)this + 812);
      v24 = (__int64)"EnsureInputAppIsActivated omitted";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v18,
        byte_18085D7AA,
        v19,
        v20,
        (wchar_t **)&v24,
        (__int64)&v23,
        (__int64)&v21,
        (__int64)&v22);
    }
  }
  else
  {
    v6 = (_DWORD *)((char *)this + 364);
    v7 = *((_DWORD *)this + 91);
    if ( !v7 || (v8 = v7 - 1) == 0 || (unsigned int)(v8 - 3) <= 1 )
    {
      if ( !*((_QWORD *)this + 22) )
      {
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          1691LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          v4);
      }
      if ( Microsoft::WRL::operator!=<IRemoteTabTipPolicy>((_QWORD *)this + 22) )
      {
        v9 = std::wstring::c_str(&v26);
        if ( v10(v11, v9, &v24) >= 0 && (_DWORD)v24 != *v6 )
        {
          TouchKeyboardExperienceTelemetryLogger::InconsistentAppStateDetected<enum PLM_APPLICATION_STATE &,enum PLM_APPLICATION_STATE &>(
            (int *)this + 91,
            (int *)&v24);
          *v6 = v24;
        }
      }
    }
    if ( *v6 >= 2u && (unsigned int)(*v6 - 4) >= 2 )
    {
      *v5 = 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v25);
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v26);
      *(_OWORD *)&v26.DebugInfo = 0LL;
      v21 = 0;
      if ( (int)TouchKeyboardExperienceManager::FindViewInfo(v2, *((_DWORD *)this + 103), (__int64 *)&v26) >= 0
        && !LOBYTE(v26.DebugInfo->EntryCount) )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v26.DebugInfo->Type + 344LL))(
                *(_QWORD *)v26.DebugInfo,
                3LL);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1723LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
LABEL_28:
          tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v26);
          return v13;
        }
        v21 = 1;
LABEL_27:
        TouchKeyboardExperienceTelemetryLogger::InputAppResumeRequested<bool &>(&v21);
        v13 = 0;
        goto LABEL_28;
      }
      AcquireSRWLockExclusive((PSRWLOCK)this + 47);
      v25 = (RTL_SRWLOCK *)((char *)this + 376);
      *v5 = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v25);
      TouchKeyboardExperienceManager::GetCurrentInputAppId(
        (_RTL_CRITICAL_SECTION *)v2,
        (_RTL_CRITICAL_SECTION *)&v26.SpinCount);
      if ( *v6 == 3 && v27 )
      {
        v22 = *((_BYTE *)this + 813);
        LODWORD(v24) = *((_DWORD *)this + 201);
        TouchKeyboardExperienceTelemetryLogger::SuspendedInputAppRestart<unsigned int &,unsigned int,bool>(
          (int *)this + 103,
          (int *)&v24,
          &v22);
        v14 = (char *)std::wstring::c_str(&v26.SpinCount);
        ModalExperienceAsync = TouchKeyboardExperienceManager::TerminateInputApp(v2, v14);
        v13 = ModalExperienceAsync;
        if ( ModalExperienceAsync < 0 )
        {
          v16 = 1742LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)ModalExperienceAsync);
          wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v26.SpinCount);
          goto LABEL_28;
        }
        ModalExperienceAsync = TouchKeyboardExperienceManager::CreateModalExperienceAsync((_RTL_CRITICAL_SECTION *)v2);
        v13 = ModalExperienceAsync;
        if ( ModalExperienceAsync < 0 )
        {
          v16 = 1743LL;
          goto LABEL_25;
        }
      }
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v26.SpinCount);
      goto LABEL_27;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v25);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v26);
  return 0LL;
}
