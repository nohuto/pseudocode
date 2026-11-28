/*
 * XREFs of ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400353E0
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004360 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ED00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400209A0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086710 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086BE0 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F8E0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     atexit @ 0x140043088 (atexit.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14004F9F4 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 */

void __fastcall NotifyUserPresenceOnDesktopForDMAProtection(int a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  __int64 v2; // rbx
  NTSTATUS v4; // eax
  const wchar_t *v5; // r9
  __int64 v6; // r10
  REGHANDLE v7; // rcx
  _BYTE InputBuffer[4]; // [rsp+30h] [rbp-49h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-45h] BYREF
  int v10; // [rsp+38h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-21h]
  __int64 v14; // [rsp+60h] [rbp-19h] BYREF
  GUID ActivityId; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp+7h] BYREF
  int v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+8Ch] [rbp+13h]
  void *v19; // [rsp+90h] [rbp+17h]
  int v20; // [rsp+98h] [rbp+1Fh]
  int v21; // [rsp+9Ch] [rbp+23h]
  int *v22; // [rsp+A0h] [rbp+27h]
  __int64 v23; // [rsp+A8h] [rbp+2Fh]
  __int64 *v24; // [rsp+B0h] [rbp+37h]
  __int64 v25; // [rsp+B8h] [rbp+3Fh]

  v2 = *((_QWORD *)a2 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88) )
  {
    InputBuffer[0] = a1;
    v4 = NtPowerInformation(SessionAllowExternalDmaDevices, InputBuffer, 1u, 0LL, 0);
    if ( v4 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v5 = L" present On Desktop ";
        if ( !a1 )
          v5 = L" not on Desktop";
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          147LL,
          (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
          (__int64)v5);
      }
      WLGetTSActivityId(&ActivityId);
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        *(_QWORD *)&EventDescriptor.Id = &`WinlogonProvider::Instance'::`2'::wrapper;
        Context = &qword_1400E3840;
        qword_1400E3840 = (__int64)&wil::details::FeatureLogging::`vftable';
        CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
        LODWORD(EventDescriptor.Keyword) = 0;
        wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&EventDescriptor);
      }
      v6 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v6 > 5u
        && (*(_QWORD *)(v6 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v6 + 24) & 0x200000000000LL) == *(_QWORD *)(v6 + 24) )
      {
        EventDescriptor.Keyword = 0x200000000000LL;
        v24 = &v14;
        v14 = 0x1000000LL;
        v22 = &v10;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = *(unsigned __int16 **)(v6 + 8);
        v10 = a1;
        v25 = 8LL;
        v23 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v17 = *UserData;
        v19 = &unk_1400C70E5;
        v18 = 2;
        v7 = *(_QWORD *)(v6 + 32);
        v20 = 95;
        v21 = 1;
        v13 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(v7, &EventDescriptor, &ActivityId, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        146LL,
        &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        (unsigned int)v4);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
}
