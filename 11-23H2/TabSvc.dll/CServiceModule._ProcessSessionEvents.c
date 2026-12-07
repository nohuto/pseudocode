/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ
 *     __security_check_cookie
 *     WPP_SF_s
 */

void __fastcall CServiceModule::_ProcessSessionEvents(CServiceModule *this, struct CPenSession *a2)
{
  DWORD v4; // ebx
  int i; // eax
  void *v6; // rcx
  DWORD v7; // eax
  __int64 v8; // r8
  int *v9; // r9
  bool v10; // zf
  HANDLE Handles[15]; // [rsp+30h] [rbp-A8h] BYREF

  while ( 2 )
  {
    while ( !a2 )
    {
      ;
    }
    v4 = 0;
    for ( i = 0; i < 9; ++i )
    {
      switch ( i )
      {
        case 0:
          v6 = (void *)*((_QWORD *)a2 + 2);
          goto LABEL_13;
        case 1:
          v6 = (void *)*((_QWORD *)a2 + 8);
          goto LABEL_13;
        case 2:
          v6 = (void *)*((_QWORD *)a2 + 4);
          goto LABEL_13;
        case 3:
          v6 = (void *)*((_QWORD *)a2 + 5);
          goto LABEL_13;
        case 4:
          v6 = (void *)*((_QWORD *)a2 + 6);
          goto LABEL_13;
        case 5:
          v6 = (void *)*((_QWORD *)a2 + 7);
          goto LABEL_13;
        case 6:
          v6 = (void *)*((_QWORD *)a2 + 9);
          goto LABEL_13;
        case 7:
          v6 = (void *)*((_QWORD *)a2 + 10);
          goto LABEL_13;
        case 8:
          v6 = (void *)*((_QWORD *)a2 + 11);
LABEL_13:
          Handles[v4] = v6;
          break;
        default:
          break;
      }
      if ( Handles[v4] )
      {
        *((_DWORD *)&Handles[10] + v4++) = i;
      }
    }
    if ( v4 )
    {
      v7 = WaitForMultipleObjectsEx(v4, Handles, 0, 0, 0);
      if ( v7 < v4 )
      {
        switch ( *((_DWORD *)&Handles[10] + v7) )
        {
          case 0:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x98u,
                (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnTabtipRequest(this, a2, 0LL, v9);
            continue;
          case 1:
            LOBYTE(v8) = 1;
            CServiceModule::OnTabtipRequest(this, a2, v8, v9);
            continue;
          case 2:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x99u,
                (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSystemTextInputProcessRequest(this, a2, v8, v9);
            continue;
          case 3:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x9Au,
                (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSystemTabtipRequest(this, a2, v8, v9);
            continue;
          case 4:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x9Bu,
                (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnUserDesktopSwitch(this, a2, v8, v9);
            continue;
          case 5:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x9Cu,
                (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSecureDesktopSwitch(this, a2, v8, v9);
            continue;
          case 6:
            if ( !*((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 1;
              ++*((_DWORD *)this + 23);
              CServiceModule::StartEnabledPenProcesses(this);
            }
            continue;
          case 7:
            if ( *((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 0;
              v10 = (*((_DWORD *)this + 23))-- == 1;
              if ( v10 && *((_BYTE *)this + 64) )
              {
                CServiceModule::UpdateTabletHardwarePresenceStatus(this);
              }
              CServiceModule::ShutdownDisabledPenProcesses(this, 0LL, v8, v9);
            }
            continue;
          case 8:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x9Du,
                (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnCtfmonRequest(this, a2);
            continue;
          default:
            return;
        }
      }
    }
    break;
  }
}
