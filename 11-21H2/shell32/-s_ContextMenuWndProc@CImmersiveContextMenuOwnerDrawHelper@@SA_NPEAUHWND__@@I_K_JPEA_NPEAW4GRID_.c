/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805FAACC
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802410D0 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805FA690 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HO.c)
 * Callees:
 *     s_OnDrawItem @ 0x18017CA7E (s_OnDrawItem.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805F9D14 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x1805FAF30 (s_HitTestContextMenu.c)
 *     s_OnMeasureItem @ 0x1805FAFD4 (s_OnMeasureItem.c)
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND a1,
        int a2,
        ImmersiveContextMenuHelper *a3,
        __int64 a4,
        bool *a5,
        enum GRID_HOW_SELECTED_FLAGS *a6)
{
  bool *v6; // rsi
  int v7; // r15d
  enum GRID_HOW_SELECTED_FLAGS *v10; // rdi
  bool v11; // bl
  int v12; // eax
  UINT v13; // eax
  bool v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v7 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v10 = a6;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  v11 = 0;
  v15 = 0;
  switch ( a2 )
  {
    case 43:
      v12 = s_OnDrawItem(a1, a4, (__int64)a3, a4);
      goto LABEL_13;
    case 44:
      GetWindowLongW(a1, -20);
      v12 = s_OnMeasureItem(a1);
LABEL_13:
      v11 = v12 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, a1, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu(a1, a5, &v15);
      v11 = v15;
      break;
  }
  v13 = dword_18075C7F0;
  if ( !dword_18075C7F0 )
  {
    v13 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_18075C7F0 = v13;
  }
  if ( a2 == v13 )
  {
    if ( v10 )
      *(_DWORD *)v10 = v7;
    v11 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v11;
}
