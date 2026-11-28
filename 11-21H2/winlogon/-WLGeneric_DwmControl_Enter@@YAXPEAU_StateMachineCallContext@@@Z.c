/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140023C10
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140024808 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ??$DwmpNotifyUserLogon@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140024880 (--$DwmpNotifyUserLogon@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140037878 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140038590 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x14003ED5C (IsDwmpStartWinlogonMouseThreadPresent.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // ebx
  __int64 v3; // rbp
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  const EVENT_DESCRIPTOR *v10; // rcx
  int SessionProcess; // eax
  int v12; // eax
  bool v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = 0LL;
  v4 = *((_DWORD *)a1 + 13);
  v5 = *((_QWORD *)a1 + 1);
  if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned int)CSession::QueryRemoteSessionType(v6) != 8 )
  {
    if ( v2 )
    {
      v7 = v2 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return;
        WLEventWrite(&WLEvt_DwmpNotifyUserLogon_Start);
        v8 = *(_QWORD *)(v5 + 32);
        if ( v8 )
          v3 = *(_QWORD *)(v8 + 136);
        v9 = DwmpNotifyUserLogon(v3);
        v14 = v9;
        if ( v9 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            63LL,
            &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids,
            (unsigned int)v9);
        }
        WinlogonProvider::DwmpNotifyUserLogon<long &>(&v14);
        v10 = &WLEvt_DwmpNotifyUserLogon_Stop;
      }
      else
      {
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(v4);
        v14 = SessionProcess;
        if ( SessionProcess < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            61LL,
            &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids,
            (unsigned int)SessionProcess);
        }
        v13 = v4 != 0;
        WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(&v13, &v14);
        v10 = &WLEvt_DwmpCreateSessionProcess_Stop;
      }
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v12 = DwmpTerminateSessionProcess(v4);
      v14 = v12;
      if ( v12 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          62LL,
          &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids,
          (unsigned int)v12);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v14);
      v10 = &WLEvt_DwmpTerminateSessionProcess_Stop;
    }
    WLEventWrite(v10);
  }
}
