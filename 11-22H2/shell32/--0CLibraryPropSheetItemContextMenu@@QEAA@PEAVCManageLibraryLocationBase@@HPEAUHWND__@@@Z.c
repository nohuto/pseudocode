/*
 * XREFs of ??0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z @ 0x180628718
 * Callers:
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180629A60 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CLibraryPropSheetItemContextMenu *__fastcall CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        struct CManageLibraryLocationBase *a2,
        int a3,
        HWND a4)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CLibraryPropSheetItemContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLibraryPropSheetItemContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLibraryPropSheetItemContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CLibraryPropSheetItemContextMenu::`vftable';
  *((_QWORD *)this + 8) = a2;
  *((_DWORD *)this + 18) = a3;
  *((_QWORD *)this + 10) = a4;
  (*(void (__fastcall **)(struct CManageLibraryLocationBase *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
