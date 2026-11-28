/*
 * XREFs of ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x140036748
 * Callers:
 *     ??$ShouldShutdownAfterUpdate@AEAJAEAHK@WinlogonProvider@@SAXAEAJAEAH$$QEAK@Z @ 0x1400366E0 (--$ShouldShutdownAfterUpdate@AEAJAEAHK@WinlogonProvider@@SAXAEAJAEAH$$QEAK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

void __fastcall WinlogonProvider::ShouldShutdownAfterUpdate_(
        WinlogonProvider *this,
        int a2,
        unsigned __int8 a3,
        int a4)
{
  int v5; // edi
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  REGHANDLE v9; // rcx
  int v10; // [rsp+38h] [rbp-49h] BYREF
  int v11; // [rsp+3Ch] [rbp-45h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v13; // [rsp+48h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-19h] BYREF
  int v16; // [rsp+70h] [rbp-11h]
  int v17; // [rsp+74h] [rbp-Dh]
  void *v18; // [rsp+78h] [rbp-9h]
  int v19; // [rsp+80h] [rbp-1h]
  int v20; // [rsp+84h] [rbp+3h]
  __int64 *v21; // [rsp+88h] [rbp+7h]
  __int64 v22; // [rsp+90h] [rbp+Fh]
  _DWORD *v23; // [rsp+98h] [rbp+17h]
  __int64 v24; // [rsp+A0h] [rbp+1Fh]
  int *v25; // [rsp+A8h] [rbp+27h]
  __int64 v26; // [rsp+B0h] [rbp+2Fh]
  int *v27; // [rsp+B8h] [rbp+37h]
  __int64 v28; // [rsp+C0h] [rbp+3Fh]

  v5 = a3;
  v7 = wil::details::static_lazy<WinlogonProvider>::get(
         (__int64)this,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v7 > 5u
    && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
  {
    EventDescriptor.Keyword = 0x400000000000LL;
    v27 = &v10;
    v10 = a4;
    v25 = &v11;
    v11 = v5;
    v23 = v12;
    v12[0] = a2;
    v21 = &v13;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v8 = *(unsigned __int16 **)(v7 + 8);
    v9 = *(_QWORD *)(v7 + 32);
    UserData = v8;
    v13 = 0x1000000LL;
    v28 = 4LL;
    v26 = 4LL;
    v24 = 4LL;
    v22 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v16 = *v8;
    v18 = &unk_1400AF005;
    v17 = 2;
    v19 = 83;
    v20 = 1;
    v12[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(v9, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
