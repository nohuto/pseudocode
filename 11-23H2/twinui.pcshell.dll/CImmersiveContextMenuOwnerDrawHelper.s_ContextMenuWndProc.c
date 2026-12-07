/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     s_HitTestContextMenu
 *     s_OnDrawItemHelper
 *     s_OnMeasureItem
 */

__int64 __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND hWnd,
        int a2,
        ImmersiveContextMenuHelper *a3,
        __int64 a4,
        bool *a5)
{
  bool v5; // di
  LONG WindowLongW; // eax
  int v10; // eax
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  UINT v12; // ecx
  __int64 result; // rax
  bool v14; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v14 = 0;
  switch ( a2 )
  {
    case 43:
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 hWnd,
                                 *(HWND *)(a4 + 56),
                                 *(_DWORD *)(a4 + 8));
      v10 = s_OnDrawItemHelper(hWnd, a4, (__int64)ContextMenuDataForItem);
      goto LABEL_9;
    case 44:
      WindowLongW = GetWindowLongW(hWnd, -20);
      v10 = s_OnMeasureItem(hWnd, a4, (WindowLongW & 0x400000) != 0);
LABEL_9:
      v5 = v10 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, hWnd, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu((__int64)hWnd, (POINT)a5, &v14);
      v5 = v14;
      break;
  }
  v12 = dword_180992384;
  if ( !dword_180992384 )
  {
    v12 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_180992384 = v12;
  }
  result = v5;
  if ( a2 == v12 )
  {
    return 1LL;
  }
  return result;
}
