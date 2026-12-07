/*
 * XREFs of ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z
 *     EnumCommonTasks
 *     PlaceTasksUnderHeader
 *     SHELL32_Create_IEnumUICommand
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z
 *     ?Release@CEnumUICommand@@UEAAKXZ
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
    {
      v13 = QISearch(v12, &stru_1806DF970, riid, ppv);
    }
    CEnumUICommand::Release((CEnumUICommand *)v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
