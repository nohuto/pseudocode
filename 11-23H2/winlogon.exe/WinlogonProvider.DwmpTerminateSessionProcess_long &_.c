/*
 * XREFs of ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     WLGetTSActivityId
 */

int __fastcall WinlogonProvider::DwmpTerminateSessionProcess<long &>(int *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int16 *v6; // rax
  REGHANDLE v7; // rcx
  _DWORD v9[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v10; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp+7h] BYREF
  void *v14; // [rsp+70h] [rbp+17h]
  int v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+7Ch] [rbp+23h]
  _DWORD *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]
  __int64 *v20; // [rsp+90h] [rbp+37h]
  int v21; // [rsp+98h] [rbp+3Fh]
  int v22; // [rsp+9Ch] [rbp+43h]

  WLGetTSActivityId(&ActivityId);
  v3 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                  v2,
                  _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v4 = *(_QWORD *)(v3 + 8);
  if ( *(_DWORD *)v4 > 5u && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0 )
  {
    v3 = *(_QWORD *)(v4 + 24) & 0x400000000000LL;
    if ( v3 == *(_QWORD *)(v4 + 24) )
    {
      v5 = *a1;
      v22 = 0;
      v19 = 0;
      v9[0] = v5;
      v20 = &v10;
      v17 = v9;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v6 = *(unsigned __int16 **)(v4 + 8);
      v7 = *(_QWORD *)(v4 + 32);
      UserData.Ptr = (ULONGLONG)v6;
      EventDescriptor.Keyword = 0x400000000000LL;
      v18 = 4;
      v10 = 0x1000000LL;
      v21 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *v6;
      v14 = &unk_1400C6D59;
      UserData.Reserved = 2;
      v15 = 51;
      v16 = 1;
      v9[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v3) = EtwEventWriteTransfer(v7, &EventDescriptor, &ActivityId, 0LL, 4u, &UserData);
    }
  }
  return v3;
}
