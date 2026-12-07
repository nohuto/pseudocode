/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  int v11; // [rsp+24h] [rbp-14h] BYREF

  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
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
  {
    COperationStatusService::_CenterWindowOverTileOwner(this, a2);
  }
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v11) >= 0 )
  {
    COperationStatusService::FlashOperationManagerWindow((COperationStatusService *)((char *)this + 48), v11, 0);
  }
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
