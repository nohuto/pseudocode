/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShellItem@@PEAH@Z @ 0x180389E1C
 * Callers:
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800E29D0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18038A3E0 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1804A03C0 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x1804A2144 (-_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(HDPA *a1, void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
