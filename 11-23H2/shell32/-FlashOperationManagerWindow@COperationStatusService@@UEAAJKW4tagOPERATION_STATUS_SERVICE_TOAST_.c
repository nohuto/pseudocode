/*
 * XREFs of ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F5FA0
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801BB560 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1804024F4 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsDesktopExplorerProcess @ 0x1800B91B0 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803F65D0 (-GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x1803FE7B4 (-_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z.c)
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x1803FE8F0 (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x180400D84 (-_IsLauncherHidden@COperationStatusService@@AEAA_NXZ.c)
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x180400F90 (-_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::FlashOperationManagerWindow(
        COperationStatusService *a1,
        unsigned int a2,
        int a3)
{
  int v6; // edi
  COperationStatusService *v7; // rbx
  HWND HWND; // rax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  v7 = (COperationStatusService *)((char *)a1 - 48);
  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)a1 - 48));
  if ( IsWindowVisible(HWND) )
  {
    v11 = 0LL;
    if ( (int)COperationStatusService::GetStatusTile(a1, a2, &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee, &v11) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v11 + 120LL))(v11, &v10);
      if ( v6 >= 0 )
      {
        if ( !IsDesktopExplorerProcess()
          || COperationStatusService::_IsLauncherHidden(v7) && COperationStatusService::_IsSystemInDesktopMode(v7) )
        {
          COperationStatusService::_FlashOperationManagerWindow(v7, 3u);
        }
        else if ( (v10 == 2 || v10 == 5) && a3 == 1 )
        {
          v6 = COperationStatusService::_FlashWindowNoTeardownMosh(v7);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  }
  else
  {
    COperationStatusService::_FlashOperationManagerWindow(v7, 0x43u);
  }
  return (unsigned int)v6;
}
