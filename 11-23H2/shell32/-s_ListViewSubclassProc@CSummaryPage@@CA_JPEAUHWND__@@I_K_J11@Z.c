/*
 * XREFs of ?s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180427C00
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800E1E04 (DefSubclassProc.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x180424E70 (-CheckForWriteAccess@CSummaryPage@@AEAAJXZ.c)
 */

LRESULT __fastcall CSummaryPage::s_ListViewSubclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  int v10; // eax
  HWND Focus; // rbx

  if ( uMsg != 258 )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  CSummaryPage::CheckForWriteAccess((CSummaryPage *)dwRefData);
  v10 = SendMessageW(dwRefData[11], 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v10 == -1 || !(unsigned int)SendMessageW(dwRefData[11], 0x10B7u, v10, 1LL) )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  Focus = GetFocus();
  if ( IsChild(dwRefData[11], Focus) )
    SendMessageW(Focus, 0x102u, wParam, lParam);
  return 0LL;
}
