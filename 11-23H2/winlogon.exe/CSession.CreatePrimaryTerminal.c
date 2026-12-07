/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@AEBV?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@QEAA_NXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ
 *     ?InitCommandOverridePresent@@YAHXZ
 *     ?UpdateTSActivityId@@YAHXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CreatePrimaryTerminal
 *     IsWinStationConnectAndLockDesktopPresent
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  DWORD LastError; // eax
  DWORD v6; // ebx
  struct wil::details::IFailureCallback *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r9
  const unsigned __int16 **v17; // rax
  const GUID *v18; // r8
  int PrimaryTerminal; // eax
  volatile signed __int32 *v21; // [rsp+30h] [rbp-98h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-90h] BYREF
  const char *v23; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v24[56]; // [rsp+48h] [rbp-80h] BYREF
  GUID v25; // [rsp+80h] [rbp-48h] BYREF
  __int128 v26; // [rsp+90h] [rbp-38h] BYREF

  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    WLEventWrite(&WLEvt_WaitForLSM_Start);
    if ( IsWinStationConnectAndLockDesktopPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Du,
          (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
          LastError);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
      return v6;
    }
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
    {
      v7 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>>((struct wil::details::IFailureCallback *)v24);
      tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
        &v22,
        (__int64)v7);
      tip2::test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>((__int64)v24);
      tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
        &v22,
        (__int64 *)&v21);
      v8 = v21;
      *((_DWORD *)v21 + 70) = g_bLSMActivityId;
      *((_DWORD *)v8 + 66) = InitCommandOverridePresent();
      *((_DWORD *)v8 + 67) = *((_DWORD *)this + 62);
      *((_DWORD *)v8 + 68) = *((_DWORD *)this + 61);
      *((_DWORD *)v8 + 69) = *((_DWORD *)this + 60);
      tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::close(
        &v21,
        v9);
      v10 = tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
              &v22,
              (__int64 *)&v23);
      tip2::details::shared_data<0,0,0>::complete(*v10 + 8);
      tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
        (volatile signed __int32 **)&v23,
        v11);
      if ( !g_bLSMActivityId )
      {
        WLGetTSActivityId(&v25);
        if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0LL) )
        {
          v23 = "No activity id received from LSM on LSM-initiated session; attempting to update TSActivityId";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v13,
            byte_1400C67B1,
            &v25,
            v14,
            (const unsigned __int16 **)&v23);
        }
        if ( (unsigned int)UpdateTSActivityId() )
        {
          WLGetTSActivityId(&v25);
          if ( (unsigned int)dword_1400DE788 <= 5 || !tlgKeywordOn((__int64)&dword_1400DE788, 0LL) )
          {
            goto LABEL_26;
          }
          *(_QWORD *)&v26 = "Successfully updated TSActivityId";
          v17 = (const unsigned __int16 **)&v26;
          v18 = &v25;
        }
        else
        {
          WLGetTSActivityId(&v26);
          if ( (unsigned int)dword_1400DE788 <= 5 || !tlgKeywordOn((__int64)&dword_1400DE788, 0LL) )
          {
            goto LABEL_26;
          }
          *(_QWORD *)&v25.Data1 = "Failed to update TSActivityId";
          v17 = (const unsigned __int16 **)&v25;
          v18 = (const GUID *)&v26;
        }
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v15,
          byte_1400C67B1,
          v18,
          v16,
          v17);
      }
LABEL_26:
      tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
        &v21,
        v12);
      tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(&v22);
    }
  }
  PrimaryTerminal = CreatePrimaryTerminal(
                      (HWINSTA *)this + 12,
                      (void **)this + 13,
                      (HDESK *)this + 16,
                      (HANDLE *)this + 15,
                      (__int64)a2,
                      *((_DWORD *)this + 60));
  v6 = PrimaryTerminal;
  if ( PrimaryTerminal
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
      PrimaryTerminal);
  }
  *((_DWORD *)this + 36) = 0;
  return v6;
}
