/*
 * XREFs of ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x14001881C
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

int __fastcall WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rax
  __int64 v10; // r10
  int v11; // ecx
  REGHANDLE v12; // rcx
  int v14; // [rsp+38h] [rbp-71h] BYREF
  int v15; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v16; // [rsp+40h] [rbp-69h] BYREF
  int v17; // [rsp+44h] [rbp-65h] BYREF
  _DWORD v18[2]; // [rsp+48h] [rbp-61h] BYREF
  __int64 v19; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-41h] BYREF
  int v22; // [rsp+70h] [rbp-39h]
  int v23; // [rsp+74h] [rbp-35h]
  void *v24; // [rsp+78h] [rbp-31h]
  int v25; // [rsp+80h] [rbp-29h]
  int v26; // [rsp+84h] [rbp-25h]
  _DWORD *v27; // [rsp+88h] [rbp-21h]
  __int64 v28; // [rsp+90h] [rbp-19h]
  int *v29; // [rsp+98h] [rbp-11h]
  __int64 v30; // [rsp+A0h] [rbp-9h]
  int *v31; // [rsp+A8h] [rbp-1h]
  __int64 v32; // [rsp+B0h] [rbp+7h]
  int *v33; // [rsp+B8h] [rbp+Fh]
  __int64 v34; // [rsp+C0h] [rbp+17h]
  int *v35; // [rsp+C8h] [rbp+1Fh]
  __int64 v36; // [rsp+D0h] [rbp+27h]
  __int64 *v37; // [rsp+D8h] [rbp+2Fh]
  __int64 v38; // [rsp+E0h] [rbp+37h]

  v9 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                  (__int64)a1,
                  _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)v10 > 5u && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0 )
  {
    v9 = *(_QWORD *)(v10 + 24) & 0x400000000000LL;
    if ( v9 == *(_QWORD *)(v10 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      v38 = 8LL;
      v19 = 0x1000000LL;
      v11 = *a5;
      v15 = *a4;
      v16 = *a3;
      v17 = *a2;
      v18[0] = *a1;
      v37 = &v19;
      v35 = &v14;
      v33 = &v15;
      v31 = &v16;
      v29 = &v17;
      v27 = v18;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v10 + 8);
      v14 = v11;
      v36 = 4LL;
      v34 = 4LL;
      v32 = 4LL;
      v30 = 4LL;
      v28 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v22 = *UserData;
      v24 = &unk_1400AD97C;
      v23 = 2;
      v12 = *(_QWORD *)(v10 + 32);
      v25 = 117;
      v26 = 1;
      v18[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v9) = EtwEventWriteTransfer(v12, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v9;
}
