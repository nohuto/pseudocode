/*
 * XREFs of ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CContextMenuExtensionImpl@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CManageLibraryLocationBase::QueryService(
        CManageLibraryLocationBase *this,
        struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int Interface; // ebx
  _QWORD *v8; // r9
  CLibraryPropSheetItemContextMenu *v9; // rdi
  HWND v10; // rax
  CLibraryPropSheetItemContextMenu *v11; // rdi

  *a4 = 0LL;
  Interface = -2147467262;
  if ( IsEqualGUID(a2, &IID_ICommDlgBrowser) )
  {
    return (**((unsigned int (__fastcall ***)(char *, struct _GUID *, void **))this - 1))((char *)this - 8, a3, a4);
  }
  else if ( IsEqualGUID(v8, &SID_SShellFolderViewCM) )
  {
    v9 = (CLibraryPropSheetItemContextMenu *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = (HWND)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 128LL))((char *)this - 8);
      v11 = CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu(
              v9,
              (CManageLibraryLocationBase *)((char *)this - 8),
              *((_DWORD *)this + 9),
              v10);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      Interface = CLibraryPropSheetItemContextMenu::QueryInterface(v11, a3, a4);
      CContextMenuExtensionImpl::Release(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return Interface;
}
