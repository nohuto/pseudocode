/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090E50 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140002A2C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140002CE8 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005198 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x1400057F8 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140006D64 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140006DE8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006E50 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140006EC8 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x1400078E0 (-GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140007B1C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ @ 0x140008860 (-GetCloudPCMode@CloudPCHelpers@@YA-AW4Mode@1@XZ.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013BB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF8C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140020560 (WluiInformLogonUI.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140027E54 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035370 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x140036438 (WluiReleaseUI.c)
 *     WPP_SF_ll @ 0x140039F60 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x1400441D8 (IsNotifyInitiateLockExecutePresent.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ?IsSharedPCMode@@YA_NXZ @ 0x140083DD8 (-IsSharedPCMode@@YA_NXZ.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r13d
  ULONGLONG TickCount64; // rbx
  __int64 v4; // rcx
  CUser *v5; // rcx
  char v6; // r13
  void *v7; // rdx
  unsigned int v8; // r8d
  unsigned __int8 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r13
  unsigned int v16; // eax
  CUser *v17; // rcx
  CUser *v18; // rcx
  _RPC_ASYNC_STATE *v19; // rbx
  unsigned __int32 v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rcx
  int CloudPCMode; // r14d
  unsigned __int16 *v25; // rdx
  const unsigned __int16 *v26; // r8
  const BYTE *v27; // rbx
  bool v28; // al
  __int64 v29; // rax
  char v31; // [rsp+30h] [rbp-3C8h] BYREF
  char v32; // [rsp+31h] [rbp-3C7h] BYREF
  char v33; // [rsp+32h] [rbp-3C6h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-3C4h]
  int v35; // [rsp+38h] [rbp-3C0h]
  int v36; // [rsp+3Ch] [rbp-3BCh]
  unsigned int v37; // [rsp+40h] [rbp-3B8h]
  BOOL v38; // [rsp+44h] [rbp-3B4h] BYREF
  int v39; // [rsp+48h] [rbp-3B0h] BYREF
  int v40; // [rsp+4Ch] [rbp-3ACh] BYREF
  unsigned int v41; // [rsp+50h] [rbp-3A8h] BYREF
  int v42; // [rsp+54h] [rbp-3A4h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-3A0h] BYREF
  unsigned int v44; // [rsp+5Ch] [rbp-39Ch]
  tagLASTINPUTINFO plii; // [rsp+60h] [rbp-398h] BYREF
  ULONGLONG v46; // [rsp+68h] [rbp-390h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-388h] BYREF
  unsigned int v48; // [rsp+80h] [rbp-378h]
  unsigned __int64 v49; // [rsp+88h] [rbp-370h]
  ULONGLONG v50; // [rsp+90h] [rbp-368h] BYREF
  __int64 v51; // [rsp+98h] [rbp-360h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-358h]
  __int64 v53; // [rsp+A8h] [rbp-350h]
  __int64 v54; // [rsp+B0h] [rbp-348h]
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+B8h] [rbp-340h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-330h]
  PVOID UserData; // [rsp+D0h] [rbp-328h] BYREF
  int v58; // [rsp+D8h] [rbp-320h]
  int v59; // [rsp+DCh] [rbp-31Ch]
  void *v60; // [rsp+E0h] [rbp-318h]
  int v61; // [rsp+E8h] [rbp-310h]
  int v62; // [rsp+ECh] [rbp-30Ch]
  __int64 *v63; // [rsp+F0h] [rbp-308h]
  __int64 v64; // [rsp+F8h] [rbp-300h]
  unsigned int *v65; // [rsp+100h] [rbp-2F8h]
  __int64 v66; // [rsp+108h] [rbp-2F0h]
  char *v67; // [rsp+110h] [rbp-2E8h]
  __int64 v68; // [rsp+118h] [rbp-2E0h]
  int *v69; // [rsp+120h] [rbp-2D8h]
  __int64 v70; // [rsp+128h] [rbp-2D0h]
  char *v71; // [rsp+130h] [rbp-2C8h]
  __int64 v72; // [rsp+138h] [rbp-2C0h]
  char *v73; // [rsp+140h] [rbp-2B8h]
  __int64 v74; // [rsp+148h] [rbp-2B0h]
  unsigned int *v75; // [rsp+150h] [rbp-2A8h]
  __int64 v76; // [rsp+158h] [rbp-2A0h]
  int *v77; // [rsp+160h] [rbp-298h]
  __int64 v78; // [rsp+168h] [rbp-290h]
  ULONGLONG *v79; // [rsp+170h] [rbp-288h]
  __int64 v80; // [rsp+178h] [rbp-280h]
  int *v81; // [rsp+180h] [rbp-278h]
  __int64 v82; // [rsp+188h] [rbp-270h]
  BOOL *v83; // [rsp+190h] [rbp-268h]
  __int64 v84; // [rsp+198h] [rbp-260h]
  const BYTE *v85; // [rsp+1A0h] [rbp-258h]
  int v86; // [rsp+1A8h] [rbp-250h]
  int v87; // [rsp+1ACh] [rbp-24Ch]
  _BYTE pvData[528]; // [rsp+1B0h] [rbp-248h] BYREF

  v34 = 0;
  v35 = 0;
  v1 = *((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v56 = *((_QWORD *)a1 + 7);
  v2 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)pAsync, 8));
  v49 = HIDWORD(_mm_srli_si128(*(__m128i *)pAsync, 8).m128i_u64[0]);
  v36 = 0;
  v46 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v46 = TickCount64 - plii.dwTime;
  if ( !v2 )
    v2 = 2;
  v37 = v2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 368LL)
     || !(unsigned int)CUser::IsLockWorkstationDisabled(*(CUser **)(v1 + 32)))
    && *(_DWORD *)(*(_QWORD *)(v1 + 16) + 148LL) != 3 )
  {
    if ( (unsigned __int8)IsNotifyInitiateLockExecutePresent() )
      NotifyInitiateLockExecute();
    if ( ShouldDisconnectOnLock((struct _WLSM_GLOBAL_CONTEXT *)v1)
      && WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v1, v7, v8, v9) )
    {
      WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
      WluiReleaseUI(v10);
      v34 = 1;
      v35 = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v36 = 1;
      CSession::ResetAutoLock(*(_QWORD *)(v1 + 16), 3, -1);
LABEL_66:
      v5 = WPP_GLOBAL_Control;
      v6 = 0;
      goto LABEL_67;
    }
    if ( g_fIgnoreLockEvent )
      g_fIgnoreLockEvent = 0;
    else
      WLEventWrite(&WLDiagEvt_Lock_Start);
    v52 = *(_QWORD *)(v1 + 16);
    v11 = v52;
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    *(_DWORD *)(v11 + 392) = 1;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v1 + 16));
    v12 = WluiInformLogonUI(7LL, 2LL, v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v2, v12);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) != 2
       || !(unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1)
       && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v13, v1) != 2)
      && !*(_DWORD *)(*(_QWORD *)(v1 + 16) + 368LL) )
    {
      WlDisplayStatusByResourceId(1006LL, 2LL, 16LL, *(_QWORD *)(v1 + 32));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WlAccessibilitySwitchDesktop(v1, 0LL, 0, 0);
    v14 = CUser::ImpersonateUser(*(CUser **)(v1 + 32), 0);
    if ( v14 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      {
LABEL_61:
        CUser::StopUserPresencePolling(*(CUser **)(v1 + 32), 0);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        NotifyPowerMgmt(1u);
        goto LABEL_66;
      }
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_57:
        if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x4000) != 0 && *((_BYTE *)v18 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v18 + 2), 40LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        goto LABEL_61;
      }
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v14);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v15 = *(_QWORD *)v1;
      v53 = v15;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 16));
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 16));
      if ( !*(_QWORD *)(v15 + 192) )
        SetLastError(0);
      v54 = *(_QWORD *)(v15 + 192);
      v16 = InternalNotifyExecute(v54, 4LL, 0LL);
      v48 = v16;
      if ( v16 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v16);
        }
      }
      CUser::StopImpersonating(v17);
    }
    v18 = WPP_GLOBAL_Control;
    goto LABEL_57;
  }
  WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
  WluiReleaseUI(v4);
  v34 = 1;
  v35 = 1;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = 1;
LABEL_67:
  v19 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x40) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v5 + 2), 42LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v20 = RpcAsyncCompleteCall(v19, 0LL);
    if ( v20
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v20);
    }
  }
  if ( !v34 )
  {
    v21 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C0u);
    if ( v21 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v21);
      }
    }
  }
  v22 = WlStateMachineSetSignal(v34, 0LL);
  v44 = v22;
  CloudPCMode = CloudPCHelpers::GetCloudPCMode(v23);
  CloudPCHelpers::GetCorrelationId(pvData, v25, v26);
  WLGetTSActivityId(pAsync);
  if ( (unsigned int)dword_1400DD788 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400DD788, 0x400000000000LL) )
  {
    v27 = pvData;
    if ( CloudPCMode != 1 )
      v27 = &pPassword;
    *(_QWORD *)&EventDescriptor.Id = v27;
    v28 = CloudPCMode == 1 && IsSharedPCMode();
    v38 = v28;
    v39 = CloudPCMode;
    v50 = v46;
    v40 = v49;
    v41 = v37;
    v31 = v36;
    v32 = v6;
    v42 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
    v33 = v34 ^ 1;
    v43 = v22;
    v51 = 0x1000000LL;
    v29 = -1LL;
    do
      ++v29;
    while ( *(_WORD *)&v27[2 * v29] );
    v85 = v27;
    v86 = 2 * v29 + 2;
    v87 = 0;
    v83 = &v38;
    v84 = 4LL;
    v81 = &v39;
    v82 = 4LL;
    v79 = &v50;
    v80 = 8LL;
    v77 = &v40;
    v78 = 4LL;
    v75 = &v41;
    v76 = 4LL;
    v73 = &v31;
    v74 = 1LL;
    v71 = &v32;
    v72 = 1LL;
    v69 = &v42;
    v70 = 4LL;
    v67 = &v33;
    v68 = 1LL;
    v65 = &v43;
    v66 = 4LL;
    v63 = &v51;
    v64 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData = EventInformation;
    v58 = *(unsigned __int16 *)EventInformation;
    v59 = 2;
    v60 = &unk_1400C452F;
    v61 = 187;
    v62 = 1;
    v44 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)pAsync, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v22;
}
