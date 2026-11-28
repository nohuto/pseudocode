/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1801E31D4
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180382150 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1806ABFC0 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HO.c)
 * Callees:
 *     s_OnDrawItemHelper @ 0x18016567C (s_OnDrawItemHelper.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1801E2AE6 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1806AB910 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x1806AD05C (s_HitTestContextMenu.c)
 *     s_OnMeasureItem @ 0x1806AD100 (s_OnMeasureItem.c)
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND hWnd,
        int a2,
        ImmersiveContextMenuHelper *a3,
        __int64 a4,
        bool *a5,
        enum GRID_HOW_SELECTED_FLAGS *a6)
{
  bool *v6; // rsi
  int v8; // r15d
  enum GRID_HOW_SELECTED_FLAGS *v11; // rdi
  bool v12; // bl
  int v13; // eax
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  UINT v15; // eax
  bool v17; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v8 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v11 = a6;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  v12 = 0;
  v17 = 0;
  switch ( a2 )
  {
    case 43:
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 hWnd,
                                 *(HWND *)(a4 + 56),
                                 *(_DWORD *)(a4 + 8));
      v13 = s_OnDrawItemHelper(hWnd, a4, (__int64)ContextMenuDataForItem);
      goto LABEL_13;
    case 44:
      GetWindowLongW(hWnd, -20);
      v13 = s_OnMeasureItem(hWnd);
LABEL_13:
      v12 = v13 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, (HMENU)hWnd, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu(hWnd, a5, &v17);
      v12 = v17;
      break;
  }
  v15 = dword_18082C570;
  if ( !dword_18082C570 )
  {
    v15 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_18082C570 = v15;
  }
  if ( a2 == v15 )
  {
    if ( v11 )
      *(_DWORD *)v11 = v8;
    v12 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v12;
}
