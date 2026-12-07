/*
 * XREFs of DrvGetDisplayConfigBufferSizes
 * Callers:
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Fill@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     NtUserGetDisplayConfigBufferSizes
 *     RIMGetQDCActivePathsData
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DrvIsWddmDriverPresent
 *     UserRemoteConnectedSessionUsingWddm
 */

__int64 __fastcall DrvGetDisplayConfigBufferSizes(unsigned int a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ebx
  __int64 DxgkWin32kInterface; // rax
  bool v9; // di
  _DWORD *v10; // rax

  v3 = a1;
  WdLogSingleEntry1(4LL, a1);
  if ( (unsigned int)DrvIsWddmDriverPresent(v4) )
  {
    if ( (v3 & 7) == 4 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      v9 = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
      if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
      {
        v10 = DispBroker::DispBrokerClient::s_pSessionBroker;
        if ( *((_BYTE *)DispBroker::DispBrokerClient::s_pSessionBroker + 8) )
        {
          v10 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
        }
        if ( *v10 == 3 )
        {
          goto LABEL_11;
        }
      }
      if ( v9 )
      {
LABEL_11:
        v3 = v3 & 0xEFFFFFF8 | 0x10000002;
      }
    }
    v5 = DxDdGetDxgkWin32kInterface();
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v5 + 208))(v3, a2);
  }
  else
  {
    v6 = -1073741637;
  }
  WdLogSingleEntry1(4LL, v6);
  return (unsigned int)v6;
}
