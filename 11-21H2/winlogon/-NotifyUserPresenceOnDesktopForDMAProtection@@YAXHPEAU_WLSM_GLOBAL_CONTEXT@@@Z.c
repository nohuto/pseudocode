/*
 * XREFs of ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041F0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E3A0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E870 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077CA0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x140035A98 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x14003C498 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14006B618 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 */

void __fastcall NotifyUserPresenceOnDesktopForDMAProtection(int a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  __int64 v2; // rbx
  NTSTATUS v4; // eax
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rcx
  LPVOID Context; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h]
  char InputBuffer; // [rsp+78h] [rbp+28h] BYREF
  BOOL fPending; // [rsp+80h] [rbp+30h] BYREF
  int v13; // [rsp+88h] [rbp+38h] BYREF

  v2 = *((_QWORD *)a2 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88) )
  {
    InputBuffer = a1;
    v4 = NtPowerInformation(SessionAllowExternalDmaDevices, &InputBuffer, 1u, 0LL, 0);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          146LL,
          &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
          (unsigned int)v4);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 147LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
      }
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        v9 = (__int64)&`WinlogonProvider::Instance'::`2'::wrapper;
        Context = &qword_1400CBA98;
        qword_1400CBA98 = (__int64)&wil::details::FeatureLogging::`vftable';
        qword_1400CBAB0 = (__int64)&`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
        v10 = 0;
        wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v9);
      }
      v7 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v7 > 5u
        && (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v7 + 24) & 0x200000000000LL) == *(_QWORD *)(v7 + 24) )
      {
        v9 = 0x1000000LL;
        v13 = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v7,
          (unsigned int)&unk_1400AF23E,
          v5,
          v6,
          (__int64)&v13,
          (__int64)&v9);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
  }
}
