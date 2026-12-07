/*
 * XREFs of ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ
 *     ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsDesktopExplorerProcess
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::FlashOperationManagerWindow(COperationStatusService *a1, int a2, int a3)
{
  int v6; // edi
  COperationStatusService *v7; // rbx
  HWND HWND; // rax
  const unsigned __int16 *v9; // rdx
  int v11; // [rsp+20h] [rbp-38h] BYREF
  void *v12; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  v7 = (COperationStatusService *)((char *)a1 - 48);
  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)a1 - 48);
  if ( IsWindowVisible(HWND) )
  {
    v12 = 0LL;
    if ( (int)COperationStatusService::GetStatusTile(a1, a2, &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee, &v12) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v12 + 120LL))(v12, &v11);
      if ( v6 >= 0 )
      {
        if ( !IsDesktopExplorerProcess()
          || COperationStatusService::_IsLauncherHidden(v7) && COperationStatusService::_IsSystemInDesktopMode(v7) )
        {
          COperationStatusService::_FlashOperationManagerWindow(v7, 3u);
        }
        else if ( (v11 == 2 || v11 == 5) && a3 == 1 )
        {
          v6 = COperationStatusService::_FlashWindowNoTeardownMosh(v7, v9);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  else
  {
    COperationStatusService::_FlashOperationManagerWindow(v7, 0x43u);
  }
  return (unsigned int)v6;
}
