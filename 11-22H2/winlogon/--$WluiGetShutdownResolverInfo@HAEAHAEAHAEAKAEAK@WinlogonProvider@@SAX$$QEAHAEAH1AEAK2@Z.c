/*
 * XREFs of ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140037A18
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020990 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 */

int __fastcall WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r10
  int v12; // ecx
  REGHANDLE v13; // rcx
  int v15; // [rsp+38h] [rbp-81h] BYREF
  int v16; // [rsp+3Ch] [rbp-7Dh] BYREF
  int v17; // [rsp+40h] [rbp-79h] BYREF
  int v18; // [rsp+44h] [rbp-75h] BYREF
  _DWORD v19[2]; // [rsp+48h] [rbp-71h] BYREF
  __int64 v20; // [rsp+50h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-61h] BYREF
  GUID ActivityId; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-41h] BYREF
  int v24; // [rsp+80h] [rbp-39h]
  int v25; // [rsp+84h] [rbp-35h]
  void *v26; // [rsp+88h] [rbp-31h]
  int v27; // [rsp+90h] [rbp-29h]
  int v28; // [rsp+94h] [rbp-25h]
  _DWORD *v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  int *v31; // [rsp+A8h] [rbp-11h]
  __int64 v32; // [rsp+B0h] [rbp-9h]
  int *v33; // [rsp+B8h] [rbp-1h]
  __int64 v34; // [rsp+C0h] [rbp+7h]
  int *v35; // [rsp+C8h] [rbp+Fh]
  __int64 v36; // [rsp+D0h] [rbp+17h]
  int *v37; // [rsp+D8h] [rbp+1Fh]
  __int64 v38; // [rsp+E0h] [rbp+27h]
  __int64 *v39; // [rsp+E8h] [rbp+2Fh]
  __int64 v40; // [rsp+F0h] [rbp+37h]

  WLGetTSActivityId(&ActivityId);
  v10 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                   v9,
                   _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v11 = *(_QWORD *)(v10 + 8);
  if ( *(_DWORD *)v11 > 5u && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0 )
  {
    v10 = *(_QWORD *)(v11 + 24) & 0x400000000000LL;
    if ( v10 == *(_QWORD *)(v11 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      v40 = 8LL;
      v20 = 0x1000000LL;
      v12 = *a5;
      v16 = *a4;
      v17 = *a3;
      v18 = *a2;
      v19[0] = *a1;
      v39 = &v20;
      v37 = &v15;
      v35 = &v16;
      v33 = &v17;
      v31 = &v18;
      v29 = v19;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v11 + 8);
      v15 = v12;
      v38 = 4LL;
      v36 = 4LL;
      v34 = 4LL;
      v32 = 4LL;
      v30 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v24 = *UserData;
      v26 = &unk_1400C4642;
      v25 = 2;
      v13 = *(_QWORD *)(v11 + 32);
      v27 = 117;
      v28 = 1;
      v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v10) = EtwEventWriteTransfer(
                       v13,
                       &EventDescriptor,
                       &ActivityId,
                       0LL,
                       8u,
                       (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v10;
}
