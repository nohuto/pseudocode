/*
 * XREFs of ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1804A4570
 * Callers:
 *     SHShowManageLibraryUI @ 0x180570160 (SHShowManageLibraryUI.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805711F0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180574410 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18001BC44 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18001CCC8 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x180058AE8 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BF48C (-InitializeDirectUI@@YAJXZ.c)
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1804A376C (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 *     SHFusionDialogBoxParam @ 0x1805DF328 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CManageLibraryDialog::ShowDialog(
        struct IShellItem *a1,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        enum LIBRARYMANAGEDIALOGOPTIONS a5)
{
  HRESULT v9; // esi
  signed int inited; // ebx
  DPI_AWARENESS_CONTEXT v11; // rdi
  int v12; // eax
  LPARAM v14; // [rsp+30h] [rbp-28h] BYREF

  v9 = OleInitialize(0LL);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(0LL);
    if ( inited >= 0 )
    {
      v11 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
      inited = CManageLibraryDialog::Create(a1, a3, a4, a5, (struct DirectUI::Element **)&v14);
      if ( inited >= 0 )
      {
        v12 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x876D, a2, (DLGPROC)CManageLibraryDialog::s_DialogProc, v14);
        if ( v12 == 2 )
          inited = 1;
        else
          inited = v12 != 1 ? 0x80004005 : 0;
      }
      SetThreadDpiAwarenessContext(v11);
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( v9 >= 0 )
    OleUninitialize();
  return (unsigned int)inited;
}
