/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800FAC54
 * Callers:
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800FAB9C (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800FD08C (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803F9458 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ @ 0x1804BFB10 (-GetCount@CControlPanelTasks@@QEAAHXZ.c)
 *     ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1804BFB50 (-GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800FAEB0 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800FAEE0 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureLoaded(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  unsigned int AppletTasks; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rcx
  HDSA v18; // rax
  _BYTE v19[16]; // [rsp+30h] [rbp-58h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  AppletTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( *(_QWORD *)this )
    goto LABEL_2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      &Shell32_ControlPanel_LoadTasks_Start,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  if ( !*((_QWORD *)this + 14) )
  {
    *((_DWORD *)this + 30) = 29;
    v13 = operator new(0x74uLL);
    *((_QWORD *)this + 14) = v13;
    if ( !v13 )
      goto LABEL_15;
    v16 = 0;
    if ( *((int *)this + 30) > 0 )
    {
      v17 = 0LL;
      do
      {
        ++v16;
        *(_DWORD *)(v17 + *((_QWORD *)this + 14)) = 0;
        v17 += 4LL;
      }
      while ( v16 < *((_DWORD *)this + 30) );
    }
  }
  if ( (unsigned int)CDSA_Base<CONTROLPANELTASK>::Create(this, 25LL) )
  {
    v18 = DSA_Create(120, 20);
    *((_QWORD *)this + 13) = v18;
    if ( v18 )
    {
      AppletTasks = CControlPanelTasks::_LoadAppletTasks(this, a2, a4, a3);
      goto LABEL_13;
    }
  }
LABEL_15:
  AppletTasks = -2147024882;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      &Shell32_ControlPanel_LoadTasks_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
LABEL_2:
  LeaveCriticalSection(v4);
  return AppletTasks;
}
