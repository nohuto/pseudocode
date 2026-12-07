/*
 * XREFs of ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     WLGetTSActivityId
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-41h] BYREF
  void *v24; // [rsp+88h] [rbp-31h]
  int v25; // [rsp+90h] [rbp-29h]
  int v26; // [rsp+94h] [rbp-25h]
  _DWORD *v27; // [rsp+98h] [rbp-21h]
  __int64 v28; // [rsp+A0h] [rbp-19h]
  int *v29; // [rsp+A8h] [rbp-11h]
  __int64 v30; // [rsp+B0h] [rbp-9h]
  int *v31; // [rsp+B8h] [rbp-1h]
  __int64 v32; // [rsp+C0h] [rbp+7h]
  int *v33; // [rsp+C8h] [rbp+Fh]
  __int64 v34; // [rsp+D0h] [rbp+17h]
  int *v35; // [rsp+D8h] [rbp+1Fh]
  __int64 v36; // [rsp+E0h] [rbp+27h]
  __int64 *v37; // [rsp+E8h] [rbp+2Fh]
  __int64 v38; // [rsp+F0h] [rbp+37h]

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
      v38 = 8LL;
      v20 = 0x1000000LL;
      v12 = *a5;
      v16 = *a4;
      v17 = *a3;
      v18 = *a2;
      v19[0] = *a1;
      v37 = &v20;
      v35 = &v15;
      v33 = &v16;
      v31 = &v17;
      v29 = &v18;
      v27 = v19;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = *(_QWORD *)(v11 + 8);
      v15 = v12;
      v36 = 4LL;
      v34 = 4LL;
      v32 = 4LL;
      v30 = 4LL;
      v28 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v24 = &unk_1400C5692;
      UserData.Reserved = 2;
      v13 = *(_QWORD *)(v11 + 32);
      v25 = 117;
      v26 = 1;
      v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v10) = EtwEventWriteTransfer(v13, &EventDescriptor, &ActivityId, 0LL, 8u, &UserData);
    }
  }
  return v10;
}
