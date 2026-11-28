/*
 * XREFs of ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140003290
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140066250 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

int __fastcall WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  ULONGLONG v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  REGHANDLE v11; // rcx
  int v13; // [rsp+38h] [rbp-49h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  _DWORD v15[2]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-19h] BYREF
  int v19; // [rsp+70h] [rbp-11h]
  int v20; // [rsp+74h] [rbp-Dh]
  void *v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+80h] [rbp-1h]
  int v23; // [rsp+84h] [rbp+3h]
  _DWORD *v24; // [rsp+88h] [rbp+7h]
  __int64 v25; // [rsp+90h] [rbp+Fh]
  int *v26; // [rsp+98h] [rbp+17h]
  __int64 v27; // [rsp+A0h] [rbp+1Fh]
  int *v28; // [rsp+A8h] [rbp+27h]
  __int64 v29; // [rsp+B0h] [rbp+2Fh]
  __int64 *v30; // [rsp+B8h] [rbp+37h]
  __int64 v31; // [rsp+C0h] [rbp+3Fh]

  v6 = wil::details::static_lazy<WinlogonProvider>::get(
         a1,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LODWORD(v6) = tlgKeywordOn(v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v13 = *a3;
      v14 = *a2;
      v15[0] = *a1;
      v30 = &v16;
      v28 = &v13;
      v26 = &v14;
      v24 = v15;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v10 = *(unsigned __int16 **)(v9 + 8);
      v11 = *(_QWORD *)(v9 + 32);
      UserData = v10;
      EventDescriptor.Keyword = v8;
      v16 = 0x1000000LL;
      v31 = 8LL;
      v29 = 4LL;
      v27 = 4LL;
      v25 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v19 = *v10;
      v21 = &unk_1400AD2B3;
      v20 = 2;
      v22 = 86;
      v23 = 1;
      v15[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v6) = EtwEventWriteTransfer(v11, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v6;
}
