/*
 * XREFs of ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140002218
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007E14C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3F0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 */

int __fastcall WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  REGHANDLE v10; // rcx
  int v12; // [rsp+38h] [rbp-59h] BYREF
  int v13; // [rsp+3Ch] [rbp-55h] BYREF
  _DWORD v14[2]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v15; // [rsp+48h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-41h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-19h] BYREF
  int v19; // [rsp+80h] [rbp-11h]
  int v20; // [rsp+84h] [rbp-Dh]
  void *v21; // [rsp+88h] [rbp-9h]
  int v22; // [rsp+90h] [rbp-1h]
  int v23; // [rsp+94h] [rbp+3h]
  _DWORD *v24; // [rsp+98h] [rbp+7h]
  __int64 v25; // [rsp+A0h] [rbp+Fh]
  int *v26; // [rsp+A8h] [rbp+17h]
  __int64 v27; // [rsp+B0h] [rbp+1Fh]
  int *v28; // [rsp+B8h] [rbp+27h]
  __int64 v29; // [rsp+C0h] [rbp+2Fh]
  __int64 *v30; // [rsp+C8h] [rbp+37h]
  __int64 v31; // [rsp+D0h] [rbp+3Fh]

  WLGetTSActivityId(&ActivityId);
  v7 = wil::details::static_lazy<WinlogonProvider>::get(
         v6,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v8 = *(_QWORD *)(v7 + 8);
  if ( *(_DWORD *)v8 > 5u && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0 )
  {
    v7 = *(_QWORD *)(v8 + 24) & 0x400000000000LL;
    if ( v7 == *(_QWORD *)(v8 + 24) )
    {
      v12 = *a3;
      v13 = *a2;
      v14[0] = *a1;
      v30 = &v15;
      v28 = &v12;
      v26 = &v13;
      v24 = v14;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v9 = *(unsigned __int16 **)(v8 + 8);
      v10 = *(_QWORD *)(v8 + 32);
      UserData = v9;
      EventDescriptor.Keyword = 0x400000000000LL;
      v15 = 0x1000000LL;
      v31 = 8LL;
      v29 = 4LL;
      v27 = 4LL;
      v25 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v19 = *v9;
      v21 = &unk_1400C4F83;
      v20 = 2;
      v22 = 86;
      v23 = 1;
      v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v7) = EtwEventWriteTransfer(
                      v10,
                      &EventDescriptor,
                      &ActivityId,
                      0LL,
                      6u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v7;
}
