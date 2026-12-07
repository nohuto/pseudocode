/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, char a2)
{
  int *v4; // rbx
  __int64 v5; // r8
  char v6; // dl
  int refreshed; // edi
  int v8; // ebx
  char v9; // bp
  struct IShellItem *v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = (int *)((char *)this + 192);
  CUIDisplayStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 216));
  *v4 = 5;
  CUICommandStateMachine::_EvaluateEvent(v4, 0);
  v6 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate(this);
  refreshed = COperationStatusTileCache::RefreshCache((COperationStatusTile *)((char *)this + 424), v6, v5);
  if ( refreshed >= 0 )
  {
    v8 = *((_DWORD *)this + 126);
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(this);
    v9 = 0;
    if ( (v8 & 2) != 0 )
    {
      v11 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTile *)((char *)this + 424), &v11);
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem(this, v11);
        v9 = 1;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
      if ( v9 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
      }
    }
  }
  return (unsigned int)refreshed;
}
