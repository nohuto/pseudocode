/*
 * XREFs of ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1806ABFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1801E31D4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::ContextMenuWndProc(
        CImmersiveContextMenuOwnerDrawHelper *this,
        HWND a2,
        int a3,
        ImmersiveContextMenuHelper *a4,
        __int64 a5,
        int *a6,
        enum GRID_HOW_SELECTED_FLAGS *a7)
{
  bool v7; // r8
  bool v9; // [rsp+30h] [rbp-18h] BYREF

  v7 = CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, a3, a4, a5, &v9, a7);
  if ( a6 )
    *a6 = v9;
  return v7;
}
