/*
 * XREFs of ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18009DCA0
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x18009DBC0 (CShellFileDefExt_CreateInstance.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18036BAFC (CRegistryVerbsContextMenu_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(
        CRegistryVerbsContextMenu *this,
        int (*a2)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64))
{
  CRegistryVerbsContextMenu *result; // rax

  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *(_QWORD *)this = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 2) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 3) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 5) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 6) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 7) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 8) = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 18) = (char *)this + 24;
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_BYTE *)this + 208) = 0;
  return result;
}
