/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025260
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WlSecureDesktopiShutdown @ 0x14001A434 (WlSecureDesktopiShutdown.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14001E84C (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140022038 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14002238C (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x140025B3C (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140025BFC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400383CC (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x14003B990 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x14003D4D8 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003E494 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x14003ED5C (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // r15d
  __int64 v5; // rbx
  HKEY v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  CUser *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned __int8 v12; // dl
  DWORD LastError; // ebx
  void *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // eax
  CUser *v19; // rcx
  int v20; // edi
  unsigned __int16 v21; // cx
  unsigned int v22; // edx
  CUser *v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rcx
  void (__fastcall ***v27)(_QWORD, __int64); // rcx
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v31; // [rsp+70h] [rbp+8h] BYREF
  int v32; // [rsp+74h] [rbp+Ch]
  int v33; // [rsp+78h] [rbp+10h] BYREF
  int v34; // [rsp+80h] [rbp+18h] BYREF
  int v35; // [rsp+84h] [rbp+1Ch]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  v34 = 0;
  v35 = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 104);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(*((CUser **)v2 + 4));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  v5 = *((_QWORD *)v2 + 4);
  v6 = *(HKEY *)(v5 + 224);
  if ( v6 )
  {
    RegCloseKey(v6);
    *(_QWORD *)(v5 + 224) = 0LL;
  }
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  v7 = WlAccessibilityOnLogoff(v2);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v7);
  }
  v8 = WlSecureDesktopiShutdown();
  if ( v8 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25LL,
        &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids,
        (unsigned int)v8);
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    }
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v9) )
  {
    v10 = UMgrInformUserLogoff(*(_QWORD *)(*((_QWORD *)v2 + 4) + 136LL));
    v11 = v10;
    if ( (v10 & 0x1FFF0000) == 0x70000 )
      v11 = (unsigned __int16)v10;
    if ( (_DWORD)v11
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v11);
    }
  }
  SetWindowStationUser(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL), &v34, 0LL, 0LL);
  v31 = IsHiberboot(v4, v12);
  LastError = 0;
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v2 + 4) + 136LL)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
    }
  }
  if ( !LastError )
  {
    v14 = *(void **)(*((_QWORD *)v2 + 4) + 464LL);
    if ( v14
      && WaitForSingleObject(v14, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
    v15 = WNetClearConnections(0LL);
    if ( v15
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v15);
    }
    if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    }
    v33 = 0;
    v16 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 16));
    v17 = *(_QWORD *)(v16 + 192);
    if ( !v17 )
    {
      SetLastError(0);
      v17 = *(_QWORD *)(v16 + 192);
    }
    v18 = InternalNotifyExecute(
            v17,
            3u,
            &v33,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    if ( v18 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v18);
      }
    }
    CUser::StopImpersonating(v19);
  }
  v20 = v31;
  if ( (v4 & 2) != 0 )
  {
    v22 = 8;
    v21 = (v4 & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (v4 & 9) != 0 || v31 )
  {
    v21 = 1204;
    v22 = 7;
  }
  else
  {
    v21 = 1003;
    v22 = 5;
  }
  WlDisplayStatusByResourceId(v21, v22, 0x10u, *((_QWORD *)v2 + 4));
  if ( (v4 & 0x4000000) != 0 )
  {
    if ( (unsigned __int8)IsConfigureUserArsoPresent() )
    {
      v29 = ConfigureUserArso(*(_QWORD *)(*((_QWORD *)v2 + 4) + 160LL));
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v29);
      }
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v24 = LogoffFlagsToShutdownFlags(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
      v24 |= 0x80000000;
    v25 = InternalInitiateShutdown(0, v24, 0x500FFu, 0LL, 0);
    if ( v25 || (unsigned int)CallCheckForHiberbootRpc(0) )
    {
      v4 &= 0xFFFFFFF4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, v4);
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v25);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent(v23) && ((v4 & 0xB) == 0 || v20) )
  {
    v26 = *((_QWORD *)v2 + 4);
    v31 = *(_DWORD *)(v26 + 128);
    v32 = *(_DWORD *)(v26 + 132);
    NotifyInteractiveSessionLogoff(&v31);
  }
  if ( qword_1400CB678 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        91LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        *(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL));
    }
    WinSqmEndSession(qword_1400CB670);
    qword_1400CB670 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL),
    *(void **)(*((_QWORD *)v2 + 4) + 160LL));
  v27 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v2 + 4);
  if ( v27 )
    (**v27)(v27, 1LL);
  *((_QWORD *)v2 + 4) = 0LL;
  if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    v28 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v28);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
