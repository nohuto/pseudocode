/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D560
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140001720 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140004DFC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005860 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140005D44 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400086F0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000A6A0 (WluiWaitForLockScreenDismiss.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140013604 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400143FC (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14006B1E0 (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14006B26C (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14006B2DC (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14006B368 (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5455@Z @ 0x14006B698 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@U3@.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006FD98 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_sl @ 0x14007078C (WPP_SF_sl_ea_14007078C.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400817FC (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiDelayLocked @ 0x14009B224 (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x14009BB08 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r14d
  int v3; // esi
  unsigned int v4; // r15d
  unsigned int v5; // edi
  __int64 v6; // rbx
  int v7; // eax
  DWORD LockScreenDesktop; // r13d
  int v9; // r8d
  char v10; // r12
  CUser *v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // esi
  bool v14; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // esi
  __int64 v19; // rcx
  int IsLogonFromUnlockEnabled; // eax
  const char *v21; // r9
  int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  bool v27[4]; // [rsp+70h] [rbp-2F8h] BYREF
  int v28; // [rsp+74h] [rbp-2F4h] BYREF
  int v29; // [rsp+78h] [rbp-2F0h] BYREF
  unsigned int v30; // [rsp+7Ch] [rbp-2ECh] BYREF
  bool v31; // [rsp+80h] [rbp-2E8h] BYREF
  bool v32; // [rsp+81h] [rbp-2E7h] BYREF
  bool v33[2]; // [rsp+82h] [rbp-2E6h] BYREF
  int v34; // [rsp+84h] [rbp-2E4h] BYREF
  int v35; // [rsp+88h] [rbp-2E0h] BYREF
  int v36; // [rsp+8Ch] [rbp-2DCh] BYREF
  __int64 v37; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v38; // [rsp+98h] [rbp-2D0h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-2C0h]
  unsigned int v40; // [rsp+B0h] [rbp-2B8h]
  __int128 v41; // [rsp+B8h] [rbp-2B0h]
  __int64 v42; // [rsp+C8h] [rbp-2A0h]
  DWORD v43; // [rsp+D0h] [rbp-298h]
  __int128 v44; // [rsp+E0h] [rbp-288h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-278h]
  __int128 v46; // [rsp+100h] [rbp-268h] BYREF
  __int64 v47; // [rsp+110h] [rbp-258h]
  char v48[528]; // [rsp+120h] [rbp-248h] BYREF

  v37 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v29 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)a1 + 1);
  v27[0] = 1;
  v28 = 0;
  v7 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v6, 0);
  v35 = v7;
  LockScreenDesktop = 0;
  v9 = *((_DWORD *)a1 + 12);
  v36 = v9;
  v38 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v30 = -1;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v11 = WPP_GLOBAL_Control;
    v7 = v35;
    v9 = v36;
  }
  v12 = *(unsigned int *)(v37 + 64);
  if ( (_DWORD)v12 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v6, &v30);
    v13 = v30;
    if ( v30 == -1 )
    {
      v5 = 0;
      v3 = v29;
LABEL_79:
      v14 = v27[0];
      goto LABEL_80;
    }
    if ( !v30 )
      goto LABEL_9;
    CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
    if ( byte_1400CB43A )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
    }
    else
    {
      *((_QWORD *)&v41 + 1) = 0x400000002LL;
      v44 = v41;
      v45 = v42;
      v2 = ToSetIRTimeout(1000 * v13, &v44);
      v40 = v2;
      if ( v2 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 193LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v2);
        }
LABEL_9:
        *((_QWORD *)&v38 + 1) = 0x300000001LL;
        v3 = v29;
LABEL_78:
        v5 = 12;
        goto LABEL_79;
      }
      byte_1400CB43A = 1;
    }
    if ( v35 )
    {
      byte_1400CB439 = 1;
      v14 = 0;
      v3 = v29;
LABEL_80:
      v22 = v28;
      goto LABEL_81;
    }
  }
  else
  {
    if ( (_DWORD)v12 != 36 )
    {
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
        WPP_SF_l(*((_QWORD *)v11 + 2), 195LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v12);
      DWORD2(v38) = 1;
      goto LABEL_78;
    }
    if ( v9 == 1 )
    {
      if ( v7 )
      {
        *((_QWORD *)&v38 + 1) = 0x100000002LL;
        goto LABEL_78;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
      *((_QWORD *)&v41 + 1) = 0x200000002LL;
      v46 = v41;
      v47 = v42;
      ToSetTimeout(0x1388u, (__int64)&v46);
      v10 = 1;
    }
    else if ( v7 )
    {
      v5 = 0;
      goto LABEL_79;
    }
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 16) + 312LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v6 + 16), v15, v16, v17);
  v18 = 16;
  v29 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + 520LL) == 1 )
    {
      v18 = 24;
      v29 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v19, (void *)v6);
    v19 = 16LL;
    if ( IsLogonFromUnlockEnabled )
      v19 = 24LL;
    v18 = v19;
    v29 = v19;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v19, (struct _WLSM_GLOBAL_CONTEXT *)v6);
  v43 = LockScreenDesktop;
  if ( LockScreenDesktop == 2 )
  {
    memset_0(v48, 0, 0x208uLL);
    CUser::GetUserSidString(*(PSID **)(v6 + 32), v48);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiDelayLocked(v18, v48, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 320LL));
    v34 = v3;
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v29, &v34);
    if ( !v3 )
    {
      WlAccessibilitySwitchDesktop(v6, LockScreenDesktop, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v28);
      v30 = v4;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v30);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v6, 0, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiSecureDelayLocked(v18, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 320LL));
    v34 = v3;
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v29, &v34);
    if ( !v3 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v28);
      v30 = v4;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v30);
    }
  }
  if ( v10 )
    ToResetTimeout();
  *(_DWORD *)(*(_QWORD *)(v6 + 16) + 312LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v6 + 16) + 320LL));
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v21 = "WluiDelayLocked";
      if ( LockScreenDesktop != 2 )
        v21 = "WluiSecureDelayLocked";
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        196,
        (unsigned int)&WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids,
        (_DWORD)v21,
        0);
    }
    v5 = 1;
    DWORD2(v38) = 1;
    goto LABEL_79;
  }
  v22 = v28;
  if ( v28 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 197LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
    v5 = 12;
    DWORD2(v38) = 1;
LABEL_61:
    v14 = v27[0];
    goto LABEL_81;
  }
  if ( !v4 )
  {
    if ( LockScreenDesktop != 2 )
    {
      WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v6, 2u, 0x3E8u, 0x41u);
    }
    WluiReleaseUI();
    goto LABEL_61;
  }
  if ( v4 != 995 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 199LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v4);
    }
    v5 = 1;
    DWORD2(v38) = 1;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 198LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  v14 = 0;
  v2 = 0;
  v40 = 0;
LABEL_81:
  if ( v14 )
  {
    if ( v5 == 12 || v5 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v2 = WlStateMachineSetSignal(v5, (struct _StateMachineSignalData *)&v38);
  }
  if ( *(_DWORD *)(v37 + 64) == 36
    && v36 == 1
    && (unsigned int)dword_1400C6190 > 4
    && tlgKeywordOn((__int64)&dword_1400C6190, 0x400000000000LL) )
  {
    v27[0] = v4 == 995;
    v31 = v4 == 0;
    v36 = v22;
    v32 = v3 == 0;
    v33[0] = LockScreenDesktop == 2;
    v30 = v4;
    v34 = v3;
    v29 = v2;
    v37 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v23,
      byte_1400AD769,
      v24,
      v25,
      (__int64)&v37,
      (__int64)&v29,
      (__int64)&v34,
      (__int64)&v30,
      (__int64)&v35,
      (__int64)v33,
      (__int64)&v32,
      (__int64)&v36,
      (__int64)&v31,
      (__int64)v27);
  }
  return v2;
}
