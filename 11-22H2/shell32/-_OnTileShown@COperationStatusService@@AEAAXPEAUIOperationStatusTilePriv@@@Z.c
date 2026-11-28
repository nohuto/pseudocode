/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180402D14
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803F7AC0 (-NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1801B8E50 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1801BB2C4 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1801BBCFE (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1801BC2C2 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F67C0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x1803F7A2C (-NewStreamRow@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803FC164 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FCA90 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x1803FE938 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1803FFA08 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x180400BC8 (-_InitializeDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180405868 (-_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180406370 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileShown(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  HWND HWND; // rax
  char v5; // si
  COperationStatusService *v6; // rcx
  int WindowHeightRegistrySetting; // eax
  COperationStatusServiceTimer *v8; // rcx
  __int64 v9; // rdx
  _BYTE v10[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-14h] BYREF

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindowVisible(HWND) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    COperationStatusService::_InitializeDisplayMode(this);
    *((_BYTE *)this + 376) = 1;
    WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
    v8 = (COperationStatusServiceTimer *)*((_QWORD *)this + 31);
    *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
    if ( *((_BYTE *)this + 247) )
    {
      *((_BYTE *)v8 + 13) = 1;
      COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v8, 1);
    }
    else
    {
      COperationStatusServiceTimer::SetToHumanMode(v8);
    }
    COperationManagerTelemetry::NewStreamRow((ULONGLONG *)this + 32);
  }
  COperationStatusService::_SetTileDisplayMode(this, a2);
  COperationStatusService::_EnsureTileDividerVisible(this, v9);
  COperationStatusService::_OnTileSizeChange(this);
  if ( !v5 )
    COperationStatusService::_CenterWindowOverTileOwner(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v11) >= 0 )
    COperationStatusService::FlashOperationManagerWindow((COperationStatusService *)((char *)this + 48), v11, 0);
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 152LL))(a2);
  COperationStatusService::UpdateProgress((HDSA *)this + 7);
  COperationStatusService::_ScrollWindowToTile(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v10) < 0
    || !v10[0] )
  {
    a2 = 0LL;
  }
  *((_QWORD *)this + 42) = a2;
  COperationStatusService::_UpdateSQM(this);
}
