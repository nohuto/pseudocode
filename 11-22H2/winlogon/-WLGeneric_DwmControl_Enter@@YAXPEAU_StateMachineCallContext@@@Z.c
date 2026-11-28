/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000B200
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14000B77C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x14000C8E0 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x14003887C (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     atexit @ 0x140042EF8 (atexit.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400459F8 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14004EDD4 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rsi
  int SessionProcess; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // r10
  REGHANDLE v12; // rcx
  bool v13[4]; // [rsp+30h] [rbp-69h] BYREF
  int v14; // [rsp+34h] [rbp-65h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-41h]
  __int64 v19; // [rsp+60h] [rbp-39h] BYREF
  GUID ActivityId; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-19h] BYREF
  int v22; // [rsp+88h] [rbp-11h]
  int v23; // [rsp+8Ch] [rbp-Dh]
  void *v24; // [rsp+90h] [rbp-9h]
  int v25; // [rsp+98h] [rbp-1h]
  int v26; // [rsp+9Ch] [rbp+3h]
  int *v27; // [rsp+A0h] [rbp+7h]
  __int64 v28; // [rsp+A8h] [rbp+Fh]
  __int64 *v29; // [rsp+B0h] [rbp+17h]
  __int64 v30; // [rsp+B8h] [rbp+1Fh]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  v4 = 0LL;
  v5 = *((_QWORD *)a1 + 1);
  if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned int)CSession::QueryRemoteSessionType() != 8 )
  {
    if ( v2 == 2 )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start, 0, 0LL);
      v8 = *(_QWORD *)(v5 + 32);
      if ( v8 )
        v4 = *(_QWORD *)(v8 + 136);
      v9 = DwmpNotifyUserLogon(v4);
      v14 = v9;
      v10 = v9;
      if ( v9 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          63LL,
          &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids,
          (unsigned int)v9);
      }
      WLGetTSActivityId(&ActivityId);
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        *(_QWORD *)&EventDescriptor.Id = &`WinlogonProvider::Instance'::`2'::wrapper;
        Context = &qword_1400E2830;
        qword_1400E2830 = (__int64)&wil::details::FeatureLogging::`vftable';
        CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
        LODWORD(EventDescriptor.Keyword) = 0;
        wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&EventDescriptor);
      }
      v11 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v11 > 5u
        && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
      {
        EventDescriptor.Keyword = 0x400000000000LL;
        v29 = &v19;
        v19 = 0x1000000LL;
        v27 = &v14;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = *(unsigned __int16 **)(v11 + 8);
        v14 = v10;
        v30 = 8LL;
        v28 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v22 = *UserData;
        v24 = &unk_1400C5CD2;
        v23 = 2;
        v12 = *(_QWORD *)(v11 + 32);
        v25 = 43;
        v26 = 1;
        v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(v12, &EventDescriptor, &ActivityId, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop, 0, 0LL);
    }
    else if ( v2 )
    {
      if ( v2 == 1 )
      {
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(v3);
        v14 = SessionProcess;
        if ( SessionProcess < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            61LL,
            &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids,
            (unsigned int)SessionProcess);
        }
        v13[0] = v3 != 0;
        WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v13, &v14);
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
      }
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v7 = DwmpTerminateSessionProcess(v3);
      v14 = v7;
      if ( v7 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          62LL,
          &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids,
          (unsigned int)v7);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v14);
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
    }
  }
}
