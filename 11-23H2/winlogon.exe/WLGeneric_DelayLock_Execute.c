/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5455@Z
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 *     WLGetTSActivityId
 *     WluiDelayLocked
 *     WluiReleaseUI
 *     WluiSecureDelayLocked
 *     WluiWaitForLockScreenDismiss
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_sl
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
  int v12; // r9d
  unsigned int v13; // esi
  bool v14; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  int v18; // esi
  __int64 v19; // rcx
  int IsLogonFromUnlockEnabled; // eax
  __int64 v21; // rdx
  CloudPCHelpers *v22; // rcx
  __int64 v23; // r8
  int *v24; // r9
  const char *v25; // r9
  int v26; // r12d
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // r9
  bool v31[4]; // [rsp+70h] [rbp-2F8h] BYREF
  int v32; // [rsp+74h] [rbp-2F4h] BYREF
  int v33; // [rsp+78h] [rbp-2F0h] BYREF
  unsigned int v34; // [rsp+7Ch] [rbp-2ECh] BYREF
  bool v35; // [rsp+80h] [rbp-2E8h] BYREF
  bool v36; // [rsp+81h] [rbp-2E7h] BYREF
  bool v37[2]; // [rsp+82h] [rbp-2E6h] BYREF
  int v38; // [rsp+84h] [rbp-2E4h] BYREF
  int v39; // [rsp+88h] [rbp-2E0h] BYREF
  int v40; // [rsp+8Ch] [rbp-2DCh] BYREF
  __int64 v41; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v42; // [rsp+98h] [rbp-2D0h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-2C0h]
  unsigned int v44; // [rsp+B0h] [rbp-2B8h]
  DWORD v45; // [rsp+B4h] [rbp-2B4h]
  GUID v46; // [rsp+C0h] [rbp-2A8h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-298h]
  GUID v48; // [rsp+E0h] [rbp-288h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-278h]
  GUID v50; // [rsp+100h] [rbp-268h] BYREF
  __int64 v51; // [rsp+110h] [rbp-258h]
  char v52[528]; // [rsp+120h] [rbp-248h] BYREF

  v41 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v33 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)a1 + 1);
  v31[0] = 1;
  v32 = 0;
  v7 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v6, 0);
  v39 = v7;
  LockScreenDesktop = 0;
  v9 = *((_DWORD *)a1 + 12);
  v40 = v9;
  v42 = 0LL;
  v43 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v34 = -1;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC0u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v11 = WPP_GLOBAL_Control;
    v7 = v39;
    v9 = v40;
  }
  v12 = *(_DWORD *)(v41 + 64);
  if ( v12 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v6, &v34);
    v13 = v34;
    if ( v34 == -1 )
    {
      v5 = 0;
      v3 = v33;
LABEL_79:
      v14 = v31[0];
      goto LABEL_80;
    }
    if ( !v34 )
    {
      goto LABEL_9;
    }
    CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
    if ( byte_1400E3487 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC2u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
    }
    else
    {
      *(_QWORD *)v50.Data4 = 0x400000002LL;
      v46 = v50;
      v47 = v51;
      v2 = ToSetIRTimeout(1000 * v13, (__int64)&v46);
      v44 = v2;
      if ( v2 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC1u,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            v2);
        }
LABEL_9:
        *((_QWORD *)&v42 + 1) = 0x300000001LL;
        v3 = v33;
LABEL_78:
        v5 = 12;
        goto LABEL_79;
      }
      byte_1400E3487 = 1;
    }
    if ( v39 )
    {
      byte_1400E3486 = 1;
      v14 = 0;
      v3 = v33;
LABEL_80:
      v26 = v32;
      goto LABEL_81;
    }
  }
  else
  {
    if ( v12 != 36 )
    {
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)v11 + 2), 0xC3u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v12);
      }
      DWORD2(v42) = 1;
      goto LABEL_78;
    }
    if ( v9 == 1 )
    {
      if ( v7 )
      {
        *((_QWORD *)&v42 + 1) = 0x100000002LL;
        goto LABEL_78;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
      *(_QWORD *)v50.Data4 = 0x200000002LL;
      v48 = v50;
      v49 = v51;
      ToSetTimeout(5000, (__int64)&v48);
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
  v33 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + 520LL) == 1 )
    {
      v18 = 24;
      v33 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v19, (void *)v6);
    v19 = 16LL;
    if ( IsLogonFromUnlockEnabled )
    {
      v19 = 24LL;
    }
    v18 = v19;
    v33 = v19;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v19, (struct _WLSM_GLOBAL_CONTEXT *)v6);
  v45 = LockScreenDesktop;
  if ( LockScreenDesktop == 2 )
  {
    memset_0(v52, 0, 0x208uLL);
    CUser::GetUserSidString(*(PSID **)(v6 + 32), v52);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiDelayLocked(v18, (__int64)v52, *(void **)(*(_QWORD *)(v6 + 16) + 320LL));
    v38 = v3;
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v33, &v38);
    if ( !v3 )
    {
      WlAccessibilitySwitchDesktop(v6, LockScreenDesktop, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v32);
      v34 = v4;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v34);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v6, 0, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiSecureDelayLocked(v18, *(void **)(*(_QWORD *)(v6 + 16) + 320LL));
    v38 = v3;
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v33, &v38);
    if ( !v3 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v32);
      v34 = v4;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v34);
    }
  }
  if ( v10 )
  {
    ToResetTimeout();
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 16) + 312LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v6 + 16) + 320LL));
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = "WluiDelayLocked";
      if ( LockScreenDesktop != 2 )
      {
        v25 = "WluiSecureDelayLocked";
      }
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC4u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v25,
        0);
    }
    v5 = 1;
    DWORD2(v42) = 1;
    goto LABEL_79;
  }
  v26 = v32;
  if ( v32 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v5 = 12;
    DWORD2(v42) = 1;
LABEL_61:
    v14 = v31[0];
    goto LABEL_81;
  }
  if ( !v4 )
  {
    if ( LockScreenDesktop != 2 )
    {
      v27 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v22, v21, v23, v24);
      WlDisplayStatusByResourceId(v27 != 0 ? 7140 : 1002, 4, 0x10u, 0LL);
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
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC7u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v4);
    }
    v5 = 1;
    DWORD2(v42) = 1;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC6u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v14 = 0;
  v2 = 0;
  v44 = 0;
LABEL_81:
  if ( v14 )
  {
    if ( v5 == 12 || v5 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v2 = WlStateMachineSetSignal(v5, (struct _StateMachineSignalData *)&v42);
  }
  if ( *(_DWORD *)(v41 + 64) == 36 && v40 == 1 )
  {
    WLGetTSActivityId(&v50);
    if ( (unsigned int)dword_1400DE788 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
      {
        v31[0] = v4 == 995;
        v35 = v4 == 0;
        v40 = v26;
        v36 = v3 == 0;
        v37[0] = LockScreenDesktop == 2;
        v34 = v4;
        v38 = v3;
        v33 = v2;
        v41 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v28,
          byte_1400C5439,
          &v50,
          v29,
          (__int64)&v41,
          (__int64)&v33,
          (__int64)&v38,
          (__int64)&v34,
          (__int64)&v39,
          (__int64)v37,
          (__int64)&v36,
          (__int64)&v40,
          (__int64)&v35,
          (__int64)v31);
      }
    }
  }
  return v2;
}
