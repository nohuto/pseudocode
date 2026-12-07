/*
 * XREFs of ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 */

void __fastcall NotifyUserPresenceOnDesktopForDMAProtection(int a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  __int64 v2; // rbx
  NTSTATUS v4; // r9d
  const wchar_t *v5; // r9
  __int64 v6; // rdx
  void (*v7)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v8; // r10
  REGHANDLE v9; // rcx
  _BYTE InputBuffer[4]; // [rsp+30h] [rbp-49h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-45h] BYREF
  int v12; // [rsp+38h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-21h]
  __int64 v16; // [rsp+60h] [rbp-19h] BYREF
  GUID ActivityId; // [rsp+68h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp+7h] BYREF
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
        {
          v5 = L" not on Desktop";
        }
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x93u,
          (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
          (const char *)v5);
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
        wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&EventDescriptor, v6, v7);
      }
      v8 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v8 > 5u
        && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v8 + 24) & 0x200000000000LL) == *(_QWORD *)(v8 + 24) )
      {
        EventDescriptor.Keyword = 0x200000000000LL;
        v24 = &v16;
        v16 = 0x1000000LL;
        v22 = &v12;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = *(_QWORD *)(v8 + 8);
        v12 = a1;
        v25 = 8LL;
        v23 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        v19 = &unk_1400C70E5;
        UserData.Reserved = 2;
        v9 = *(_QWORD *)(v8 + 32);
        v20 = 95;
        v21 = 1;
        v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(v9, &EventDescriptor, &ActivityId, 0LL, 4u, &UserData);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x92u,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        v4);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
}
