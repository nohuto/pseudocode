/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     atexit
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rcx
  int SessionProcess; // eax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v14; // r10
  REGHANDLE v15; // rcx
  unsigned __int8 v16[4]; // [rsp+30h] [rbp-69h] BYREF
  int v17; // [rsp+34h] [rbp-65h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-41h]
  __int64 v22; // [rsp+60h] [rbp-39h] BYREF
  GUID ActivityId; // [rsp+68h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-19h] BYREF
  void *v25; // [rsp+90h] [rbp-9h]
  int v26; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+9Ch] [rbp+3h]
  int *v28; // [rsp+A0h] [rbp+7h]
  __int64 v29; // [rsp+A8h] [rbp+Fh]
  __int64 *v30; // [rsp+B0h] [rbp+17h]
  __int64 v31; // [rsp+B8h] [rbp+1Fh]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  v4 = 0LL;
  v5 = *((_QWORD *)a1 + 1);
  if ( IsDwmpStartWinlogonMouseThreadPresent()
    && IsDwmpStartWinlogonMouseThreadPresent()
    && IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned int)CSession::QueryRemoteSessionType(v6) != 8 )
  {
    if ( v2 == 2 )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start) )
      {
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start, 0, 0LL);
      }
      v9 = *(_QWORD *)(v5 + 32);
      if ( v9 )
      {
        v4 = *(_QWORD *)(v9 + 136);
      }
      v10 = DwmpNotifyUserLogon(v4);
      v17 = v10;
      v11 = v10;
      if ( v10 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Fu,
          (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
          v10);
      }
      WLGetTSActivityId(&ActivityId);
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        *(_QWORD *)&EventDescriptor.Id = &`WinlogonProvider::Instance'::`2'::wrapper;
        Context = &qword_1400E3840;
        qword_1400E3840 = (__int64)&wil::details::FeatureLogging::`vftable';
        CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
        LODWORD(EventDescriptor.Keyword) = 0;
        wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&EventDescriptor, v12, v13);
      }
      v14 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v14 > 5u
        && (*(_QWORD *)(v14 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v14 + 24) & 0x400000000000LL) == *(_QWORD *)(v14 + 24) )
      {
        EventDescriptor.Keyword = 0x400000000000LL;
        v30 = &v22;
        v22 = 0x1000000LL;
        v28 = &v17;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = *(_QWORD *)(v14 + 8);
        v17 = v11;
        v31 = 8LL;
        v29 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        v25 = &unk_1400C6D22;
        UserData.Reserved = 2;
        v15 = *(_QWORD *)(v14 + 32);
        v26 = 43;
        v27 = 1;
        v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(v15, &EventDescriptor, &ActivityId, 0LL, 4u, &UserData);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop) )
      {
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop, 0, 0LL);
      }
    }
    else if ( v2 )
    {
      if ( v2 == 1 )
      {
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(v3);
        v17 = SessionProcess;
        if ( SessionProcess < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Du,
            (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
            SessionProcess);
        }
        v16[0] = v3 != 0;
        WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v16, &v17);
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
      }
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v8 = DwmpTerminateSessionProcess(v3);
      v17 = v8;
      if ( v8 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Eu,
          (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
          v8);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v17);
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
    }
  }
}
