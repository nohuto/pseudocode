/*
 * XREFs of ??$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140032740
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400325A8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

int __fastcall WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  REGHANDLE v9; // rcx
  int v11; // [rsp+38h] [rbp-49h] BYREF
  int v12; // [rsp+3Ch] [rbp-45h] BYREF
  _DWORD v13[2]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v14; // [rsp+48h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-19h] BYREF
  int v17; // [rsp+70h] [rbp-11h]
  int v18; // [rsp+74h] [rbp-Dh]
  void *v19; // [rsp+78h] [rbp-9h]
  int v20; // [rsp+80h] [rbp-1h]
  int v21; // [rsp+84h] [rbp+3h]
  _DWORD *v22; // [rsp+88h] [rbp+7h]
  __int64 v23; // [rsp+90h] [rbp+Fh]
  int *v24; // [rsp+98h] [rbp+17h]
  __int64 v25; // [rsp+A0h] [rbp+1Fh]
  int *v26; // [rsp+A8h] [rbp+27h]
  __int64 v27; // [rsp+B0h] [rbp+2Fh]
  __int64 *v28; // [rsp+B8h] [rbp+37h]
  __int64 v29; // [rsp+C0h] [rbp+3Fh]

  v6 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                  (__int64)a1,
                  _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v7 = *(_QWORD *)(v6 + 8);
  if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0 )
  {
    v6 = *(_QWORD *)(v7 + 24) & 0x400000000000LL;
    if ( v6 == *(_QWORD *)(v7 + 24) )
    {
      v11 = *a3;
      v12 = *a2;
      v13[0] = *a1;
      v28 = &v14;
      v26 = &v11;
      v24 = &v12;
      v22 = v13;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v8 = *(unsigned __int16 **)(v7 + 8);
      v9 = *(_QWORD *)(v7 + 32);
      UserData = v8;
      EventDescriptor.Keyword = 0x400000000000LL;
      v14 = 0x1000000LL;
      v29 = 8LL;
      v27 = 4LL;
      v25 = 4LL;
      v23 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v17 = *v8;
      v19 = &unk_1400AD2B3;
      v18 = 2;
      v20 = 86;
      v21 = 1;
      v13[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v6) = EtwEventWriteTransfer(v9, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v6;
}
