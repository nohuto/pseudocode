/*
 * XREFs of ??$ShellStartupWaitStopReason@AEAW40@AEAJ@WinlogonProvider@@SAXAEAW4ShellStartupWaitStopReason@@AEAJ@Z @ 0x1400373DC
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140037370 (-PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

int __fastcall WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason &,long &>(
        char *a1,
        _DWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  REGHANDLE v7; // rcx
  char v9; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v10[3]; // [rsp+34h] [rbp-35h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-9h] BYREF
  int v14; // [rsp+68h] [rbp-1h]
  int v15; // [rsp+6Ch] [rbp+3h]
  void *v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+78h] [rbp+Fh]
  int v18; // [rsp+7Ch] [rbp+13h]
  char *v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  _DWORD *v21; // [rsp+90h] [rbp+27h]
  __int64 v22; // [rsp+98h] [rbp+2Fh]
  __int64 *v23; // [rsp+A0h] [rbp+37h]
  __int64 v24; // [rsp+A8h] [rbp+3Fh]

  v4 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                  (__int64)a1,
                  _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v5 = *(_QWORD *)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24) & 0x400000000000LL;
    if ( v4 == *(_QWORD *)(v5 + 24) )
    {
      v10[0] = *a2;
      v9 = *a1;
      v23 = &v11;
      v21 = v10;
      v19 = &v9;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v6 = *(unsigned __int16 **)(v5 + 8);
      v7 = *(_QWORD *)(v5 + 32);
      UserData = v6;
      v20 = 1LL;
      EventDescriptor.Keyword = 0x400000000000LL;
      v11 = 0x1000000LL;
      v24 = 8LL;
      v22 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v14 = *v6;
      v16 = &unk_1400AE7B7;
      v18 = 1;
      v15 = 2;
      v17 = 61;
      v10[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v4) = EtwEventWriteTransfer(v7, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v4;
}
