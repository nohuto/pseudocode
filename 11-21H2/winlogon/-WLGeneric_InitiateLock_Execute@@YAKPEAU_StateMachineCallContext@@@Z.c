/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A2A0 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400044B0 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140004B94 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140004BFC (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@U3@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@455443@Z @ 0x140004CA0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U3@U3@U2@.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140004DFC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140005474 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005860 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140005D44 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005DD4 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WluiInformLogonUI @ 0x1400134C0 (WluiInformLogonUI.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140013634 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013710 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400143FC (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140024F6C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r13d
  struct _WLSM_GLOBAL_CONTEXT *v2; // rdi
  unsigned int v3; // r15d
  ULONGLONG TickCount64; // rbx
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned __int8 v7; // r9
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // eax
  CUser *v14; // rcx
  CUser *v15; // rcx
  CUser *v16; // rcx
  char v17; // r15
  _RPC_ASYNC_STATE *v18; // rbx
  unsigned int v19; // eax
  unsigned int v20; // ebx
  int v21; // r8d
  int v22; // r9d
  unsigned __int32 v24; // eax
  unsigned int v25; // [rsp+70h] [rbp-78h] BYREF
  int v26; // [rsp+74h] [rbp-74h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-70h] BYREF
  tagLASTINPUTINFO plii; // [rsp+80h] [rbp-68h] BYREF
  ULONGLONG v29; // [rsp+88h] [rbp-60h] BYREF
  __int64 v30; // [rsp+90h] [rbp-58h] BYREF
  __m128i pAsync; // [rsp+98h] [rbp-50h]
  int v32; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+F8h] [rbp+10h] BYREF
  ULONGLONG v34; // [rsp+100h] [rbp+18h] BYREF
  unsigned __int64 v35; // [rsp+108h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  pAsync = *(__m128i *)((char *)a1 + 40);
  v3 = _mm_cvtsi128_si32(_mm_srli_si128(pAsync, 8));
  v35 = HIDWORD(_mm_srli_si128(pAsync, 8).m128i_u64[0]);
  v32 = 0;
  v34 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v34 = TickCount64 - plii.dwTime;
  if ( !v3 )
    v3 = 2;
  v33 = v3;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  if ( (*(_DWORD *)(*((_QWORD *)v2 + 2) + 360LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v2 + 4)))
    && *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) != 3 )
  {
    if ( ShouldDisconnectOnLock(v2) && WinStationDisconnectWrapper(v2, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
      WluiReleaseUI();
      v1 = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      v32 = 1;
      CSession::ResetAutoLock(*((_QWORD *)v2 + 2), 3LL, 0xFFFFFFFFLL);
LABEL_42:
      v16 = WPP_GLOBAL_Control;
      v17 = 0;
      goto LABEL_65;
    }
    if ( g_fIgnoreLockEvent )
      g_fIgnoreLockEvent = 0;
    else
      WLEventWrite(&WLDiagEvt_Lock_Start);
    CSession::SetSessionLocked(*((CSession **)v2 + 2), 1);
    CSession::CaptureInputDesktopForLockScreen(*((CSession **)v2 + 2));
    v8 = WluiInformLogonUI(7LL, 2LL, v3);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v3, v8);
    }
    if ( (*(_DWORD *)(*((_QWORD *)v2 + 2) + 144LL) != 2
       || !(unsigned int)IsSASRequired(v2) && (unsigned int)IsLockScreenDisabled(v2, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v9, v2) != 2)
      && !*(_DWORD *)(*((_QWORD *)v2 + 2) + 360LL) )
    {
      WlDisplayStatusByResourceId(1006LL, 2LL, 16LL);
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, v2);
    WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
    v10 = CUser::ImpersonateUser(*((CUser **)v2 + 4), 0);
    if ( v10 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v10);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      v11 = *(_QWORD *)v2;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v11 + 16));
      v12 = *(_QWORD *)(v11 + 192);
      if ( !v12 )
      {
        SetLastError(0);
        v12 = *(_QWORD *)(v11 + 192);
      }
      v13 = InternalNotifyExecute(v12, 4LL, 0LL);
      if ( v13 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v13);
        }
      }
      CUser::StopImpersonating(v14);
    }
    v15 = WPP_GLOBAL_Control;
LABEL_33:
    if ( v15 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x4000) != 0 && *((_BYTE *)v15 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v15 + 2), 40LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    CUser::StopUserPresencePolling(*((CUser **)v2 + 4), 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
    NotifyPowerMgmt(1u);
    goto LABEL_42;
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
  WluiReleaseUI();
  v1 = 1;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v16 = WPP_GLOBAL_Control;
  }
  v17 = 1;
LABEL_65:
  v18 = (_RPC_ASYNC_STATE *)pAsync.m128i_i64[0];
  if ( pAsync.m128i_i64[0] )
  {
    if ( v16 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x40) != 0 && *((_BYTE *)v16 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v16 + 2), 42LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v24 = RpcAsyncCompleteCall(v18, 0LL);
    if ( v24
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v24);
    }
  }
  if ( !v1 )
  {
    v19 = ReportAuditingLog(v2, 0x12C0u);
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v19);
      }
    }
  }
  v20 = WlStateMachineSetSignal(v1, 0LL);
  if ( (unsigned int)dword_1400C6190 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400C6190, 0x400000000000LL) )
  {
    v29 = v34;
    v25 = v33;
    LOBYTE(v33) = v17;
    v26 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    LOBYTE(v34) = v1 ^ 1;
    v27 = v20;
    v30 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v26,
      (unsigned int)&unk_1400AD896,
      v21,
      v22,
      (__int64)&v30,
      (__int64)&v27,
      (__int64)&v34,
      (__int64)&v26,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v25,
      (__int64)&v35,
      (__int64)&v29);
  }
  return v20;
}
