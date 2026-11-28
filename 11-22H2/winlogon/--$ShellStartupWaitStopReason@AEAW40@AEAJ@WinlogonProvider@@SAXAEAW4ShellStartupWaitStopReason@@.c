/*
 * XREFs of ??$ShellStartupWaitStopReason@AEAW40@AEAJ@WinlogonProvider@@SAXAEAW4ShellStartupWaitStopReason@@AEAJ@Z @ 0x14000C4C0
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140009190 (-PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 */

int __fastcall WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason &,long &>(
        char *a1,
        _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  REGHANDLE v8; // rcx
  char v10; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-45h] BYREF
  __int64 v12; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-9h] BYREF
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+7Ch] [rbp+3h]
  void *v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  char *v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  _DWORD *v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  __int64 *v25; // [rsp+B0h] [rbp+37h]
  __int64 v26; // [rsp+B8h] [rbp+3Fh]

  WLGetTSActivityId(&ActivityId);
  v5 = wil::details::static_lazy<WinlogonProvider>::get(
         v4,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v6 = *(_QWORD *)(v5 + 8);
  if ( *(_DWORD *)v6 > 5u && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0 )
  {
    v5 = *(_QWORD *)(v6 + 24) & 0x400000000000LL;
    if ( v5 == *(_QWORD *)(v6 + 24) )
    {
      v11[0] = *a2;
      v10 = *a1;
      v25 = &v12;
      v23 = v11;
      v21 = &v10;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v7 = *(unsigned __int16 **)(v6 + 8);
      v8 = *(_QWORD *)(v6 + 32);
      UserData = v7;
      v22 = 1LL;
      EventDescriptor.Keyword = 0x400000000000LL;
      v12 = 0x1000000LL;
      v26 = 8LL;
      v24 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v16 = *v7;
      v18 = &unk_1400C5564;
      v20 = 1;
      v17 = 2;
      v19 = 61;
      v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v5) = EtwEventWriteTransfer(v8, &EventDescriptor, &ActivityId, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v5;
}
