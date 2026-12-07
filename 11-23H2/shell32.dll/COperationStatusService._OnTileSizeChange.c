/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ
 *     ?_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ
 * Callees:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ
 */

void __fastcall COperationStatusService::_OnTileSizeChange(COperationStatusService *this)
{
  HWND HWND; // rax
  __int64 v3; // rbx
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
      HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      if ( IsWindowVisible(HWND) )
      {
        v9 = 0;
        v10 = 0;
        v3 = *((_QWORD *)this + 29);
        v4 = StrToID((__int64)L"eltTileArea");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v3, v4);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(this, Descendent, &v10, &v9);
        if ( !*((_DWORD *)this + 60) )
        {
          *((_DWORD *)this + 60) = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
        }
        cy = v9;
        if ( (unsigned int)v9 > *((_DWORD *)this + 60) )
        {
          cy = *((_DWORD *)this + 60);
        }
        v8 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
        SetWindowPos(v8, 0LL, 0, 0, v10, cy, 0x16u);
      }
    }
  }
}
