/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18001B250 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005420 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005DF0 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800116AC (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x180011B94 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18001B5B4 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x18001B6FC (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18001B858 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001DF98 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001EE08 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::_ProcessSessionEvents(CServiceModule *this, struct CPenSession *a2)
{
  DWORD v4; // ebx
  int i; // eax
  void *v6; // rcx
  DWORD v7; // eax
  bool v8; // zf
  HANDLE Handles[15]; // [rsp+30h] [rbp-A8h] BYREF

  while ( 2 )
  {
    while ( !a2 )
      ;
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
        *((_DWORD *)&Handles[10] + v4++) = i;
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
                152LL,
                &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnTabtipRequest(this, a2, 0);
            continue;
          case 1:
            CServiceModule::OnTabtipRequest(this, a2, 1);
            continue;
          case 2:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                153LL,
                &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSystemTextInputProcessRequest(this, a2);
            continue;
          case 3:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                154LL,
                &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSystemTabtipRequest(this, a2);
            continue;
          case 4:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                155LL,
                &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnUserDesktopSwitch(this, a2);
            continue;
          case 5:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                156LL,
                &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSecureDesktopSwitch(this, a2);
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
              v8 = (*((_DWORD *)this + 23))-- == 1;
              if ( v8 && *((_BYTE *)this + 64) )
                CServiceModule::UpdateTabletHardwarePresenceStatus(this);
              CServiceModule::ShutdownDisabledPenProcesses(this, 0);
            }
            continue;
          case 8:
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                157LL,
                &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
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
