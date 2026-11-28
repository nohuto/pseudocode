/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180061670
 * Callers:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180061500 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800622DC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062724 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800DF820 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACBC0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACE30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1804AEA1C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18052711C (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180527268 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1805A9288 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
        MicrosoftTelemetryAssertTriggeredNoArgs(v3);
        v5 = *((_DWORD *)this + 263);
      }
      if ( !v5 )
      {
        SendMessageW(*((HWND *)this + 107), 0xBu, 1uLL, 0LL);
        if ( (*((_BYTE *)this + 1016) & 0x20) == 0 && (*((_DWORD *)this + 218) & 0x100) == 0 )
          InvalidateRect(*((HWND *)this + 107), 0LL, 1);
      }
    }
    else
    {
      if ( !v4 )
      {
        SendMessageW(v3, 0xBu, 0LL, 0LL);
        v4 = *((_DWORD *)this + 263);
      }
      *((_DWORD *)this + 263) = v4 + 1;
    }
  }
}
