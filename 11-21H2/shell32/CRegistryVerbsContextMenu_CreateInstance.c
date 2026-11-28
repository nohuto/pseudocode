/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x18036BAFC
 * Callers:
 *     CShellDrvDefExt_CreateInstance @ 0x18036BB90 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18009DAB0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18009DCA0 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // ebx
  CRegistryVerbsContextMenu *v7; // rax
  CRegistryVerbsContextMenu *v8; // rax
  CRegistryVerbsContextMenu *v9; // rdi

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRegistryVerbsContextMenu *)operator new(0xD8uLL);
  if ( v7 )
  {
    v8 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, a1);
    v9 = v8;
    if ( v8 )
    {
      v6 = QISearch(v8, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppv);
      CRegistryVerbsContextMenu::Release(v9);
    }
  }
  return v6;
}
