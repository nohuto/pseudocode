/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180005EC0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180019620 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180004850 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180004A50 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800054B0 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     __security_check_cookie @ 0x180010520 (__security_check_cookie.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180010ECC (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180019984 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180019ACC (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180019C04 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001C240 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001D058 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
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
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                144LL,
                &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnTabtipRequest(this, a2, 0);
            continue;
          case 1:
            CServiceModule::OnTabtipRequest(this, a2, 1);
            continue;
          case 2:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                145LL,
                &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSystemTextInputProcessRequest(this, a2);
            continue;
          case 3:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                146LL,
                &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnSystemTabtipRequest(this, a2);
            continue;
          case 4:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                147LL,
                &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnUserDesktopSwitch(this, a2);
            continue;
          case 5:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                148LL,
                &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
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
              CServiceModule::ShutdownDisabledPenProcesses(this);
            }
            continue;
          case 8:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                149LL,
                &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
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
