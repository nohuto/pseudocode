/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsSharedPCMode@@YA_NXZ
 *     ?NotifyPowerMgmt@@YAXE@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsNotifyInitiateLockExecutePresent
 *     WLGetTSActivityId
 *     WluiInformLogonUI
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_ll
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // r13d
  ULONGLONG TickCount64; // rbx
  CUser *v4; // rcx
  char v5; // r13
  void *v6; // rdx
  __int64 v7; // r8
  char v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  CSession *v16; // r13
  int v17; // eax
  CUser *v18; // rcx
  CUser *v19; // rcx
  _RPC_ASYNC_STATE *v20; // rbx
  RPC_STATUS v21; // eax
  int v22; // eax
  unsigned int v23; // esi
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
  int v37; // [rsp+40h] [rbp-3B8h]
  BOOL v38; // [rsp+44h] [rbp-3B4h] BYREF
  int v39; // [rsp+48h] [rbp-3B0h] BYREF
  int v40; // [rsp+4Ch] [rbp-3ACh] BYREF
  int v41; // [rsp+50h] [rbp-3A8h] BYREF
  int v42; // [rsp+54h] [rbp-3A4h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-3A0h] BYREF
  unsigned int v44; // [rsp+5Ch] [rbp-39Ch]
  tagLASTINPUTINFO plii; // [rsp+60h] [rbp-398h] BYREF
  ULONGLONG v46; // [rsp+68h] [rbp-390h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-388h] BYREF
  int v48; // [rsp+80h] [rbp-378h]
  unsigned __int64 v49; // [rsp+88h] [rbp-370h]
  ULONGLONG v50; // [rsp+90h] [rbp-368h] BYREF
  __int64 v51; // [rsp+98h] [rbp-360h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-358h]
  CSession *v53; // [rsp+A8h] [rbp-350h]
  __int64 v54; // [rsp+B0h] [rbp-348h]
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+B8h] [rbp-340h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-330h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-328h] BYREF
  void *v58; // [rsp+E0h] [rbp-318h]
  int v59; // [rsp+E8h] [rbp-310h]
  int v60; // [rsp+ECh] [rbp-30Ch]
  __int64 *v61; // [rsp+F0h] [rbp-308h]
  __int64 v62; // [rsp+F8h] [rbp-300h]
  unsigned int *v63; // [rsp+100h] [rbp-2F8h]
  __int64 v64; // [rsp+108h] [rbp-2F0h]
  char *v65; // [rsp+110h] [rbp-2E8h]
  __int64 v66; // [rsp+118h] [rbp-2E0h]
  int *v67; // [rsp+120h] [rbp-2D8h]
  __int64 v68; // [rsp+128h] [rbp-2D0h]
  char *v69; // [rsp+130h] [rbp-2C8h]
  __int64 v70; // [rsp+138h] [rbp-2C0h]
  char *v71; // [rsp+140h] [rbp-2B8h]
  __int64 v72; // [rsp+148h] [rbp-2B0h]
  int *v73; // [rsp+150h] [rbp-2A8h]
  __int64 v74; // [rsp+158h] [rbp-2A0h]
  int *v75; // [rsp+160h] [rbp-298h]
  __int64 v76; // [rsp+168h] [rbp-290h]
  ULONGLONG *v77; // [rsp+170h] [rbp-288h]
  __int64 v78; // [rsp+178h] [rbp-280h]
  int *v79; // [rsp+180h] [rbp-278h]
  __int64 v80; // [rsp+188h] [rbp-270h]
  BOOL *v81; // [rsp+190h] [rbp-268h]
  __int64 v82; // [rsp+198h] [rbp-260h]
  const BYTE *v83; // [rsp+1A0h] [rbp-258h]
  int v84; // [rsp+1A8h] [rbp-250h]
  int v85; // [rsp+1ACh] [rbp-24Ch]
  _WORD pvData[264]; // [rsp+1B0h] [rbp-248h] BYREF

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
  {
    v46 = TickCount64 - plii.dwTime;
  }
  if ( !v2 )
  {
    v2 = 2;
  }
  v37 = v2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 368LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*(HKEY **)(v1 + 32)))
    && *(_DWORD *)(*(_QWORD *)(v1 + 16) + 148LL) != 3 )
  {
    if ( IsNotifyInitiateLockExecutePresent() )
    {
      NotifyInitiateLockExecute();
    }
    if ( ShouldDisconnectOnLock((CSession **)v1) && WinStationDisconnectWrapper((CGlobalStore **)v1, v6, v7, v8) )
    {
      WlAccessibilitySwitchDesktop(v1, 2u, 0, 0);
      WluiReleaseUI();
      v34 = 1;
      v35 = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v36 = 1;
      CSession::ResetAutoLock(*(_QWORD *)(v1 + 16), 3, -1);
LABEL_66:
      v4 = WPP_GLOBAL_Control;
      v5 = 0;
      goto LABEL_67;
    }
    if ( g_fIgnoreLockEvent )
    {
      g_fIgnoreLockEvent = 0;
    }
    else
    {
      WLEventWrite(&WLDiagEvt_Lock_Start);
    }
    v52 = *(_QWORD *)(v1 + 16);
    v9 = v52;
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    *(_DWORD *)(v9 + 392) = 1;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v1 + 16), v10, v11, v12);
    v13 = WluiInformLogonUI(7, 2, v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v2,
        v13);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) != 2
       || !(unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1)
       && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v14, (struct _WLSM_GLOBAL_CONTEXT *)v1) != 2)
      && !*(_DWORD *)(*(_QWORD *)(v1 + 16) + 368LL) )
    {
      WlDisplayStatusByResourceId(0x3EEu, 2, 0x10u, *(HANDLE **)(v1 + 32));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WlAccessibilitySwitchDesktop(v1, 0, 0, 0);
    v15 = CUser::ImpersonateUser(*(CUser **)(v1 + 32), 0);
    if ( v15 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      {
LABEL_61:
        CUser::StopUserPresencePolling(*(CUser **)(v1 + 32), 0);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        NotifyPowerMgmt(1);
        goto LABEL_66;
      }
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_57:
        if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x4000) != 0 && *((_BYTE *)v19 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v19 + 2), 0x28u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        goto LABEL_61;
      }
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v15);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v16 = *(CSession **)v1;
      v53 = v16;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)v16 + 16));
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v16 + 16));
      if ( !*((_QWORD *)v16 + 24) )
      {
        SetLastError(0);
      }
      v54 = *((_QWORD *)v16 + 24);
      v17 = InternalNotifyExecute(v54, 4u, 0LL, 0LL, 0LL, 0LL);
      v48 = v17;
      if ( v17 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            v17);
        }
      }
      CUser::StopImpersonating(v18);
    }
    v19 = WPP_GLOBAL_Control;
    goto LABEL_57;
  }
  WlAccessibilitySwitchDesktop(v1, 2u, 0, 0);
  WluiReleaseUI();
  v34 = 1;
  v35 = 1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 1;
LABEL_67:
  v20 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x40) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v4 + 2), 0x2Au, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v21 = RpcAsyncCompleteCall(v20, 0LL);
    if ( v21
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v21);
    }
  }
  if ( !v34 )
  {
    v22 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C0u);
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
          v22);
      }
    }
  }
  v23 = WlStateMachineSetSignal(v34, 0LL);
  v44 = v23;
  CloudPCMode = CloudPCHelpers::GetCloudPCMode();
  CloudPCHelpers::GetCorrelationId(pvData, v25, v26);
  WLGetTSActivityId(pAsync);
  if ( (unsigned int)dword_1400DE788 > 4 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
  {
    v27 = (const BYTE *)pvData;
    if ( CloudPCMode != 1 )
    {
      v27 = &pPassword;
    }
    *(_QWORD *)&EventDescriptor.Id = v27;
    v28 = CloudPCMode == 1 && IsSharedPCMode();
    v38 = v28;
    v39 = CloudPCMode;
    v50 = v46;
    v40 = v49;
    v41 = v37;
    v31 = v36;
    v32 = v5;
    v42 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
    v33 = v34 ^ 1;
    v43 = v23;
    v51 = 0x1000000LL;
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( *(_WORD *)&v27[2 * v29] );
    v83 = v27;
    v84 = 2 * v29 + 2;
    v85 = 0;
    v81 = &v38;
    v82 = 4LL;
    v79 = &v39;
    v80 = 4LL;
    v77 = &v50;
    v78 = 8LL;
    v75 = &v40;
    v76 = 4LL;
    v73 = &v41;
    v74 = 4LL;
    v71 = &v31;
    v72 = 1LL;
    v69 = &v32;
    v70 = 1LL;
    v67 = &v42;
    v68 = 4LL;
    v65 = &v33;
    v66 = 1LL;
    v63 = &v43;
    v64 = 4LL;
    v61 = &v51;
    v62 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Ptr = (ULONGLONG)EventInformation;
    UserData.Size = *(unsigned __int16 *)EventInformation;
    UserData.Reserved = 2;
    v58 = &unk_1400C557F;
    v59 = 187;
    v60 = 1;
    v44 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)pAsync, 0LL, 0xEu, &UserData);
  }
  return v23;
}
