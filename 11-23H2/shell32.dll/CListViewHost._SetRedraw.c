/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z
 * Callers:
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?RedrawNow@CListViewHost@@AEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx
  int v4; // eax
  int v5; // eax

  v3 = (HWND)*((_QWORD *)this + 107);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 263);
    if ( a2 )
    {
      v5 = v4 - 1;
      *((_DWORD *)this + 263) = v5;
      if ( v5 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      if ( !*((_DWORD *)this + 263) )
      {
        if ( *((_BYTE *)this + 785) )
        {
          CListViewHost::RedrawNow(this);
        }
        else
        {
          SetTimer(*((HWND *)this + 106), 0x20uLL, 0xFAu, 0LL);
        }
      }
    }
    else
    {
      if ( !v4 )
      {
        SendMessageW(v3, 0xBu, 0LL, 0LL);
      }
      ++*((_DWORD *)this + 263);
    }
  }
}
