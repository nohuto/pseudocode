/*
 * XREFs of DrvQueryDisplayConfig
 * Callers:
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Fill@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     NtUserQueryDisplayConfig
 *     RIMGetQDCActivePathsData
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DrvIsWddmDriverPresent
 *     UserRemoteConnectedSessionUsingWddm
 */

__int64 __fastcall DrvQueryDisplayConfig(unsigned int a1, unsigned int *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v8; // rcx
  bool v9; // di
  __int64 DxgkWin32kInterface; // rax
  __int64 v11; // rax
  _DWORD *v12; // rcx
  __int64 (__fastcall *v13)(_QWORD, _QWORD, unsigned int *, __int64, _DWORD *); // rax
  int v14; // ebx
  _DWORD *v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // r8

  v5 = a1;
  WdLogSingleEntry1(4LL, a1);
  if ( !(unsigned int)DrvIsWddmDriverPresent(v8) )
  {
    v14 = -1073741637;
    goto LABEL_9;
  }
  v9 = 0;
  if ( (v5 & 7) == 4 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    v9 = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      v16 = DispBroker::DispBrokerClient::s_pSessionBroker;
      if ( *((_BYTE *)DispBroker::DispBrokerClient::s_pSessionBroker + 8) )
      {
        v16 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
      }
      if ( *v16 == 3 )
      {
        v9 = 1;
        goto LABEL_15;
      }
    }
    if ( v9 )
    {
LABEL_15:
      v5 = v5 & 0xEFFFFFF8 | 0x10000002;
    }
  }
  v11 = DxDdGetDxgkWin32kInterface();
  v12 = 0LL;
  v13 = *(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64, _DWORD *))(v11 + 216);
  if ( !v9 )
  {
    v12 = a4;
  }
  v14 = v13(v5 & 0xFFFFFFEF, v5 & 0x10, a2, a3, v12);
  if ( v14 >= 0 && v9 && a4 )
  {
    v17 = *a2;
    if ( *a2 > 1 )
    {
      v18 = 1;
      do
      {
        v19 = 216LL * v18;
        if ( *(_DWORD *)(a3 + 116) != *(_DWORD *)(v19 + a3 + 116) )
        {
          break;
        }
        if ( *(_DWORD *)(a3 + 120) != *(_DWORD *)(v19 + a3 + 120) )
        {
          break;
        }
        ++v18;
      }
      while ( v18 < v17 );
      *a4 = v18 < v17 ? 4 : 2;
    }
    else
    {
      *a4 = 1;
    }
  }
LABEL_9:
  WdLogSingleEntry1(4LL, v14);
  return (unsigned int)v14;
}
