/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BCF08
 * Callers:
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1801B8AB0 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801B9370 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1803F8650 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1803FBDA0 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z @ 0x1801B8720 (-RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z.c)
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1801BC676 (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BC810 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1801D5E1E (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x1801D74E2 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1803F6B8C (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1803FCCF8 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, char a2)
{
  _DWORD *v4; // rbx
  char v5; // dl
  int refreshed; // edi
  int v7; // ebx
  char v8; // bp
  struct IShellItem *v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_DWORD *)((char *)this + 192);
  CUIDisplayStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 216));
  *v4 = 5;
  CUICommandStateMachine::_EvaluateEvent(v4, 0LL);
  v5 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate(this);
  refreshed = COperationStatusTileCache::RefreshCache((COperationStatusTile *)((char *)this + 424), v5);
  if ( refreshed >= 0 )
  {
    v7 = *((_DWORD *)this + 126);
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded((DirectUI::Element ***)this);
    v8 = 0;
    if ( (v7 & 2) != 0 )
    {
      v10 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTile *)((char *)this + 424), &v10);
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem(this, v10);
        v8 = 1;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
    }
  }
  return (unsigned int)refreshed;
}
