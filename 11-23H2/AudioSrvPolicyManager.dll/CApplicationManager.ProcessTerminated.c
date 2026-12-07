/*
 * XREFs of ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a57db9963e5a44e7e98dd749c7c1930c__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?ClearCastingState@CProcess@@QEAAXXZ
 *     ?ClearDialogSessionState@CProcess@@QEAAXXZ
 *     ?ClearSmtcSubscriptions@CProcess@@QEAAXXZ
 *     ?ClearVoipCallState@CProcess@@QEAAXXZ
 *     ?MarkAsTerminated@CProcess@@QEAAXXZ
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?ReevaluateActiveMediaAppStatusForApplication@CApplicationManager@@IEAAXPEAVCApplication@@@Z
 *     ?RegisteredForSoundLevelNotifications@CProcess@@QEAAXHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RegisteredForTrackStateNotifications@CProcess@@QEAAXHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?TsSessionIdDeleteAppManagerClient@@YAXPEAVCProcess@@@Z
 *     ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::ProcessTerminated(CApplicationManager *this, struct CProcess *a2)
{
  CApplicationManager *v3; // rsi
  struct CApplication *v4; // rbx
  CApplicationManager *v6; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = this;
  v3 = g_ApplicationManager;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids,
      *((_DWORD *)a2 + 40));
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 32));
  v7 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 32);
  v4 = (struct CApplication *)*((_QWORD *)a2 + 28);
  LODWORD(v6) = 0;
  CProcess::MarkAsTerminated(a2);
  if ( TsSessionIdIsAScreenReaderProcess(*((_DWORD *)a2 + 41), *((_DWORD *)a2 + 40), 0LL) )
  {
    TsSessionIdScreenReaderStateChanged(
      *((unsigned int *)a2 + 41),
      *((_DWORD *)a2 + 40),
      0,
      1.0,
      (struct TSSession *)&v6);
    if ( (_DWORD)v6 )
    {
      CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v3, *((_DWORD *)a2 + 41), 3u);
    }
  }
  if ( v4 && TsSessionIsActiveMediaApplication(v4) )
  {
    CApplicationManager::ReevaluateActiveMediaAppStatusForApplication(v3, v4);
  }
  if ( (*((_BYTE *)a2 + 448) & 1) != 0 )
  {
    CProcess::RegisteredForSoundLevelNotifications((__int64)a2, 0, -1);
  }
  if ( *((_DWORD *)a2 + 124) )
  {
    CProcess::ClearSmtcSubscriptions(a2);
    if ( v4 )
    {
      CApplication::OnSmtcSubscriptionChanged(v4);
    }
  }
  if ( (*((_DWORD *)a2 + 112) & 0x1000) != 0 )
  {
    CProcess::RegisteredForTrackStateNotifications((__int64)a2, 0, -1);
  }
  if ( *((_DWORD *)a2 + 113) )
  {
    TsSessionIdDeleteAppManagerClient(a2);
    *((_DWORD *)a2 + 113) = 0;
  }
  if ( *((_DWORD *)a2 + 114) )
  {
    *((_DWORD *)a2 + 114) = 0;
  }
  *((_DWORD *)a2 + 122) = 0;
  CProcess::ClearCastingState(a2);
  CProcess::ClearVoipCallState(a2);
  CProcess::ClearDialogSessionState(a2);
  CProcess::NotifyPLM((__int64)a2, 1);
  CApplicationManager::Unregister(v3, a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v7);
  return 0LL;
}
