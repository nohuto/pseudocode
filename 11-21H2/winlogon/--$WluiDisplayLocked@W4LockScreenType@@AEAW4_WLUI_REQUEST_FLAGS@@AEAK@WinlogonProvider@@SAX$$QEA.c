/*
 * XREFs of ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140005610
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

int __fastcall WinlogonProvider::WluiDisplayLocked<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
        char *a1,
        _DWORD *a2,
        int *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  REGHANDLE v10; // rcx
  char v12; // [rsp+38h] [rbp-49h] BYREF
  int v13; // [rsp+3Ch] [rbp-45h] BYREF
  _DWORD v14[2]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v15; // [rsp+48h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-19h] BYREF
  int v18; // [rsp+70h] [rbp-11h]
  int v19; // [rsp+74h] [rbp-Dh]
  void *v20; // [rsp+78h] [rbp-9h]
  int v21; // [rsp+80h] [rbp-1h]
  int v22; // [rsp+84h] [rbp+3h]
  char *v23; // [rsp+88h] [rbp+7h]
  __int64 v24; // [rsp+90h] [rbp+Fh]
  _DWORD *v25; // [rsp+98h] [rbp+17h]
  __int64 v26; // [rsp+A0h] [rbp+1Fh]
  int *v27; // [rsp+A8h] [rbp+27h]
  __int64 v28; // [rsp+B0h] [rbp+2Fh]
  __int64 *v29; // [rsp+B8h] [rbp+37h]
  __int64 v30; // [rsp+C0h] [rbp+3Fh]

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
      v14[0] = *a2;
      v12 = *a1;
      v29 = &v15;
      v27 = &v13;
      v25 = v14;
      v23 = &v12;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v9 = *(unsigned __int16 **)(v8 + 8);
      v10 = *(_QWORD *)(v8 + 32);
      UserData = v9;
      v24 = 1LL;
      v15 = 0x1000000LL;
      v30 = 8LL;
      v28 = 4LL;
      v26 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v18 = *v9;
      v20 = &unk_1400AD71F;
      v22 = 1;
      v19 = 2;
      v21 = 73;
      v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v6) = EtwEventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v6;
}
