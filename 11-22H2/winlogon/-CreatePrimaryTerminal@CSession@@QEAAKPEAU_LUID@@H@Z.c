/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14000CA40
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x140001600 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     CreatePrimaryTerminal @ 0x14003E358 (CreatePrimaryTerminal.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x140053414 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@ti.c)
 *     ??0?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@AEBV?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@@Z @ 0x1400535A8 (--0-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@AEBV-$te.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x14005362C (--1-$test_data_control@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x140053650 (--1-$test_watcher@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x140053678 (--1-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@XZ @ 0x140053684 (--C-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@QEAA_NXZ @ 0x140054B5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wi.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x140054BCC (-close@-$test_data_control@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@.c)
 *     ?complete@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ @ 0x140054BFC (-complete@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ.c)
 *     ?InitCommandOverridePresent@@YAHXZ @ 0x14005560C (-InitCommandOverridePresent@@YAHXZ.c)
 *     ?UpdateTSActivityId@@YAHXZ @ 0x140055708 (-UpdateTSActivityId@@YAHXZ.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  DWORD LastError; // eax
  DWORD v8; // ebx
  __int64 v9; // rax
  _DWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  const unsigned __int16 **v16; // rax
  _QWORD *v17; // r8
  DWORD PrimaryTerminal; // eax
  _DWORD *v20; // [rsp+30h] [rbp-98h] BYREF
  char v21[8]; // [rsp+38h] [rbp-90h] BYREF
  const char *v22; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v23[56]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp-48h] BYREF
  _QWORD v25[2]; // [rsp+90h] [rbp-38h] BYREF

  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    WLEventWrite(&WLEvt_WaitForLSM_Start);
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v6, v5)
      && !(unsigned __int8)_WinStationWaitForConnect() )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, LastError);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
      return v8;
    }
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
    {
      v9 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>>((struct wil::details::IFailureCallback *)v23);
      tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
        v21,
        v9);
      tip2::test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(v23);
      tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
        v21,
        &v20);
      v10 = v20;
      v20[70] = g_bLSMActivityId;
      v10[66] = InitCommandOverridePresent();
      v10[67] = *((_DWORD *)this + 62);
      v10[68] = *((_DWORD *)this + 61);
      v10[69] = *((_DWORD *)this + 60);
      tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::close(&v20);
      v11 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
                        v21,
                        &v22);
      tip2::details::shared_data<0,0,0>::complete(*v11 + 8LL);
      tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(&v22);
      if ( !g_bLSMActivityId )
      {
        WLGetTSActivityId(v24);
        if ( (unsigned int)dword_1400DD788 > 5 && tlgKeywordOn((__int64)&dword_1400DD788, 0LL) )
        {
          v22 = "No activity id received from LSM on LSM-initiated session; attempting to update TSActivityId";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v12,
            (int)&unk_1400C5761,
            (int)v24,
            v13,
            (const unsigned __int16 **)&v22);
        }
        if ( (unsigned int)UpdateTSActivityId() )
        {
          WLGetTSActivityId(v24);
          if ( (unsigned int)dword_1400DD788 <= 5 || !tlgKeywordOn((__int64)&dword_1400DD788, 0LL) )
            goto LABEL_26;
          v25[0] = "Successfully updated TSActivityId";
          v16 = (const unsigned __int16 **)v25;
          v17 = v24;
        }
        else
        {
          WLGetTSActivityId(v25);
          if ( (unsigned int)dword_1400DD788 <= 5 || !tlgKeywordOn((__int64)&dword_1400DD788, 0LL) )
            goto LABEL_26;
          v24[0] = "Failed to update TSActivityId";
          v16 = (const unsigned __int16 **)v24;
          v17 = v25;
        }
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v14,
          (int)&unk_1400C5761,
          (int)v17,
          v15,
          v16);
      }
LABEL_26:
      tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(&v20);
      tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(v21);
    }
  }
  PrimaryTerminal = CreatePrimaryTerminal(
                      (char *)this + 96,
                      (char *)this + 104,
                      (char *)this + 128,
                      (char *)this + 120,
                      a2,
                      *((_DWORD *)this + 60));
  v8 = PrimaryTerminal;
  if ( PrimaryTerminal
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      30LL,
      &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
      PrimaryTerminal);
  }
  *((_DWORD *)this + 36) = 0;
  return v8;
}
