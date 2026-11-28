/*
 * XREFs of ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180629A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CContextMenuExtensionImpl@@UEAAKXZ @ 0x180066150 (-Release@CContextMenuExtensionImpl@@UEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z @ 0x180628718 (--0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1806299C0 (-QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CManageLibraryLocationBase::QueryService(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int Interface; // ebx
  const GUID *v8; // r9
  CLibraryPropSheetItemContextMenu *v9; // rdi
  HWND v10; // rax
  CLibraryPropSheetItemContextMenu *v11; // rdi

  *a4 = 0LL;
  Interface = -2147467262;
  if ( IsEqualGUID(a2, &IID_ICommDlgBrowser) )
  {
    return (**((unsigned int (__fastcall ***)(char *, struct _GUID *, void **))this - 1))((char *)this - 8, a3, a4);
  }
  else if ( IsEqualGUID(v8, (const GUID *)&SID_SShellFolderViewCM) )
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
