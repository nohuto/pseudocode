/*
 * XREFs of ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EB798
 * Callers:
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x1801D43D0 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EB5C4 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 *     SHELL32_Create_IEnumUICommand @ 0x1802EBFD0 (SHELL32_Create_IEnumUICommand.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030ADD0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180316450 (EnumCommonTasks.c)
 *     PlaceTasksUnderHeader @ 0x1803169C0 (PlaceTasksUnderHeader.c)
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x18040E600 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18044DDB0 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1804BF950 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1805C5374 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x1805C5810 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x1801A6282 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 *     ?Release@CEnumUICommand@@UEAAKXZ @ 0x1802EBD90 (-Release@CEnumUICommand@@UEAAKXZ.c)
 */

__int64 __fastcall Create_IEnumUICommandWithArray(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        struct IUnknown **a4,
        unsigned int a5,
        IID *riid,
        void **ppv)
{
  _QWORD *v11; // rax
  void *v12; // rbx
  int v13; // edi

  *ppv = 0LL;
  v11 = operator new(0x38uLL);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *v11 = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
    v11[1] = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
    v11[4] = 0LL;
    v13 = CEnumUICommand::_Initialize((CEnumUICommand *)v11, a1, a2, a3, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_1806DF860, riid, ppv);
    CEnumUICommand::Release((CEnumUICommand *)v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
