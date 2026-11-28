/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x18016BB32
 * Callers:
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x1803714A0 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180376D88 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18037E948 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180380310 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803810A8 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803820B4 (-_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x18016BC3A (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x18037AA50 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x18037B23C (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 */

void __fastcall COperationStatusService::_OnTileSizeChange(COperationStatusService *this)
{
  HWND HWND; // rax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  COperationStatusService *v6; // rcx
  unsigned int WindowHeightRegistrySetting; // eax
  int cy; // ebx
  HWND v9; // rax
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  COperationStatusService::_SetDetailsButtonState(this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      if ( IsWindowVisible(HWND) )
      {
        v10 = 0;
        v11 = 0;
        v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v4 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(this, Descendent, &v11, &v10);
        WindowHeightRegistrySetting = *((_DWORD *)this + 60);
        if ( !WindowHeightRegistrySetting )
        {
          WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
          *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
        }
        cy = v10;
        if ( v10 > WindowHeightRegistrySetting )
          cy = WindowHeightRegistrySetting;
        v9 = DirectUI::NativeHWNDHost::GetHWND(this);
        SetWindowPos(v9, 0LL, 0, 0, v11, cy, 0x16u);
      }
    }
  }
}
