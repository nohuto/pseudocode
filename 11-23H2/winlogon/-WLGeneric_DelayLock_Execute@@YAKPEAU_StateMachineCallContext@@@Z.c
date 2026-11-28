/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400858B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140002BB8 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005198 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006E50 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140006EC8 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000B050 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF9C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x140020674 (WluiWaitForLockScreenDismiss.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140027E64 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F904 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140035F20 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WluiReleaseUI @ 0x1400364A8 (WluiReleaseUI.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140083424 (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400834DC (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140083574 (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14008362C (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5455@Z @ 0x1400839D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@U3@.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140088108 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_sl @ 0x1400888BC (WPP_SF_sl_ea_1400888BC.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14009935C (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiDelayLocked @ 0x1400B1DEC (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x1400B26E4 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r14d
  int v3; // esi
  unsigned int v4; // r15d
  unsigned int v5; // edi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int LockScreenDesktop; // r13d
  int v9; // r8d
  char v10; // r12
  CUser *v11; // rcx
  int v12; // r9d
  unsigned int v13; // esi
  bool v14; // al
  __int64 v15; // rdx
  unsigned int v16; // esi
  __int64 v17; // rcx
  int IsLogonFromUnlockEnabled; // eax
  CloudPCHelpers *v19; // rcx
  const char *v20; // r9
  int v21; // r12d
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // r9
  bool v26[4]; // [rsp+70h] [rbp-2F8h] BYREF
  int v27; // [rsp+74h] [rbp-2F4h] BYREF
  int v28; // [rsp+78h] [rbp-2F0h] BYREF
  unsigned int v29; // [rsp+7Ch] [rbp-2ECh] BYREF
  bool v30; // [rsp+80h] [rbp-2E8h] BYREF
  bool v31; // [rsp+81h] [rbp-2E7h] BYREF
  bool v32[2]; // [rsp+82h] [rbp-2E6h] BYREF
  int v33; // [rsp+84h] [rbp-2E4h] BYREF
  int v34; // [rsp+88h] [rbp-2E0h] BYREF
  int v35; // [rsp+8Ch] [rbp-2DCh] BYREF
  __int64 v36; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v37; // [rsp+98h] [rbp-2D0h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-2C0h]
  unsigned int v39; // [rsp+B0h] [rbp-2B8h]
  unsigned int v40; // [rsp+B4h] [rbp-2B4h]
  GUID v41; // [rsp+C0h] [rbp-2A8h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-298h]
  GUID v43; // [rsp+E0h] [rbp-288h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-278h]
  GUID v45; // [rsp+100h] [rbp-268h] BYREF
  __int64 v46; // [rsp+110h] [rbp-258h]
  char v47[528]; // [rsp+120h] [rbp-248h] BYREF

  v36 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v28 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)a1 + 1);
  v26[0] = 1;
  v27 = 0;
  v7 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v6, 0);
  v34 = v7;
  LockScreenDesktop = 0;
  v9 = *((_DWORD *)a1 + 12);
  v35 = v9;
  v37 = 0LL;
  v38 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v29 = -1;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v11 = WPP_GLOBAL_Control;
    v7 = v34;
    v9 = v35;
  }
  v12 = *(_DWORD *)(v36 + 64);
  if ( v12 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v6, &v29);
    v13 = v29;
    if ( v29 == -1 )
    {
      v5 = 0;
      v3 = v28;
LABEL_79:
      v14 = v26[0];
      goto LABEL_80;
    }
    if ( !v29 )
      goto LABEL_9;
    CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
    if ( byte_1400E3487 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
    }
    else
    {
      *(_QWORD *)v45.Data4 = 0x400000002LL;
      v41 = v45;
      v42 = v46;
      v2 = ToSetIRTimeout(1000 * v13, &v41);
      v39 = v2;
      if ( v2 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            193LL,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
LABEL_9:
        *((_QWORD *)&v37 + 1) = 0x300000001LL;
        v3 = v28;
LABEL_78:
        v5 = 12;
        goto LABEL_79;
      }
      byte_1400E3487 = 1;
    }
    if ( v34 )
    {
      byte_1400E3486 = 1;
      v14 = 0;
      v3 = v28;
LABEL_80:
      v21 = v27;
      goto LABEL_81;
    }
  }
  else
  {
    if ( v12 != 36 )
    {
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
        WPP_SF_l(*((_QWORD *)v11 + 2), 195LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      DWORD2(v37) = 1;
      goto LABEL_78;
    }
    if ( v9 == 1 )
    {
      if ( v7 )
      {
        *((_QWORD *)&v37 + 1) = 0x100000002LL;
        goto LABEL_78;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
      *(_QWORD *)v45.Data4 = 0x200000002LL;
      v43 = v45;
      v44 = v46;
      ToSetTimeout(0x1388u, (__int64)&v43);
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
  CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v6 + 16), v15);
  v16 = 16;
  v28 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + 520LL) == 1 )
    {
      v16 = 24;
      v28 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v17, (void *)v6);
    v17 = 16LL;
    if ( IsLogonFromUnlockEnabled )
      v17 = 24LL;
    v16 = v17;
    v28 = v17;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v17, (struct _WLSM_GLOBAL_CONTEXT *)v6);
  v40 = LockScreenDesktop;
  if ( LockScreenDesktop == 2 )
  {
    memset_0(v47, 0, 0x208uLL);
    CUser::GetUserSidString(*(PSID **)(v6 + 32), v47);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiDelayLocked(v16, v47, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 320LL));
    v33 = v3;
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v28, &v33);
    if ( !v3 )
    {
      WlAccessibilitySwitchDesktop(v6, LockScreenDesktop, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v27);
      v29 = v4;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v29);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v6, 0LL, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiSecureDelayLocked(v16, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 320LL));
    v33 = v3;
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v28, &v33);
    if ( !v3 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v27);
      v29 = v4;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v29);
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
      v20 = "WluiDelayLocked";
      if ( LockScreenDesktop != 2 )
        v20 = "WluiSecureDelayLocked";
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        196,
        (unsigned int)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        (_DWORD)v20,
        0);
    }
    v5 = 1;
    DWORD2(v37) = 1;
    goto LABEL_79;
  }
  v21 = v27;
  if ( v27 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 197LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v5 = 12;
    DWORD2(v37) = 1;
LABEL_61:
    v14 = v26[0];
    goto LABEL_81;
  }
  if ( !v4 )
  {
    if ( LockScreenDesktop != 2 )
    {
      v22 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v19);
      WlDisplayStatusByResourceId(v22 != 0 ? 7140 : 1002, 4LL, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v6, 2LL, 0x3E8u, 65);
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
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 199LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v5 = 1;
    DWORD2(v37) = 1;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 198LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v14 = 0;
  v2 = 0;
  v39 = 0;
LABEL_81:
  if ( v14 )
  {
    if ( v5 == 12 || v5 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v2 = WlStateMachineSetSignal(v5, (struct _StateMachineSignalData *)&v37);
  }
  if ( *(_DWORD *)(v36 + 64) == 36 && v35 == 1 )
  {
    WLGetTSActivityId(&v45);
    if ( (unsigned int)dword_1400DE788 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
      {
        v26[0] = v4 == 995;
        v30 = v4 == 0;
        v35 = v21;
        v31 = v3 == 0;
        v32[0] = LockScreenDesktop == 2;
        v29 = v4;
        v33 = v3;
        v28 = v2;
        v36 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v23,
          byte_1400C5439,
          &v45,
          v24,
          (__int64)&v36,
          (__int64)&v28,
          (__int64)&v33,
          (__int64)&v29,
          (__int64)&v34,
          (__int64)v32,
          (__int64)&v31,
          (__int64)&v35,
          (__int64)&v30,
          (__int64)v26);
      }
    }
  }
  return v2;
}
