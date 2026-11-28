/*
 * XREFs of ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18057AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CContextMenuExtensionImpl@@UEAAKXZ @ 0x180279070 (-Release@CContextMenuExtensionImpl@@UEAAKXZ.c)
 *     ??0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z @ 0x180579B84 (--0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18057AE20 (-QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CManageLibraryLocationBase::QueryService(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int Interface; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  CLibraryPropSheetItemContextMenu *v10; // rdi
  HWND v11; // rax
  CLibraryPropSheetItemContextMenu *v12; // rdi

  *a4 = 0LL;
  Interface = -2147467262;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( v8 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SShellFolderViewCM.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SShellFolderViewCM.Revision )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SShellFolderViewCM.SubAuthority;
    if ( !v9 )
    {
      v10 = (CLibraryPropSheetItemContextMenu *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        v11 = (HWND)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 128LL))((char *)this - 8);
        v12 = CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu(
                v10,
                (CManageLibraryLocationBase *)((char *)this - 8),
                *((_DWORD *)this + 9),
                v11);
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        Interface = CLibraryPropSheetItemContextMenu::QueryInterface(v12, a3, a4);
        CContextMenuExtensionImpl::Release(v12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    return (**((unsigned int (__fastcall ***)(char *, struct _GUID *, void **))this - 1))((char *)this - 8, a3, a4);
  }
  return Interface;
}
