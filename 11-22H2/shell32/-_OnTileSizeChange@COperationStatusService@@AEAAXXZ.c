/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1801BB2C4
 * Callers:
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x1803F7C40 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803FC5F8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180402D14 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180403FEC (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x180404A00 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180405868 (-_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x1801BA92A (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1801BBE44 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1803FFA08 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 */

void __fastcall COperationStatusService::_OnTileSizeChange(COperationStatusService *this)
{
  HWND HWND; // rax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  COperationStatusService *v6; // rcx
  int cy; // ebx
  HWND v8; // rax
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  COperationStatusService::_SetDetailsButtonState(this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      if ( IsWindowVisible(HWND) )
      {
        v9 = 0;
        v10 = 0;
        v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v4 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
          (DirectUI::Element **)this,
          Descendent,
          &v10,
          &v9);
        if ( !*((_DWORD *)this + 60) )
          *((_DWORD *)this + 60) = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
        cy = v9;
        if ( (unsigned int)v9 > *((_DWORD *)this + 60) )
          cy = *((_DWORD *)this + 60);
        v8 = DirectUI::NativeHWNDHost::GetHWND(this);
        SetWindowPos(v8, 0LL, 0, 0, v10, cy, 0x16u);
      }
    }
  }
}
