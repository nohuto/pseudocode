/*
 * XREFs of ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x180648BD0
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180373720 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x180521E48 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall DUI_TrackPopupMenu(
        HMENU hMenu,
        int a2,
        int a3,
        int a4,
        int a5,
        HWND hWnd,
        const struct tagRECT *a7,
        int a8)
{
  unsigned int v9; // ebx
  int SystemMetrics; // eax
  int v13; // edx

  v9 = a2 & 0xFFFF7FF7;
  SystemMetrics = GetSystemMetrics(40);
  if ( a8 )
    v13 = SystemMetrics != 0 ? 0x8000 : 32776;
  else
    v13 = SystemMetrics != 0 ? 8 : 0;
  return TrackPopupMenu(hMenu, v9 | v13, a3, a4, 0, hWnd, 0LL);
}
