/*
 * XREFs of ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18005C174
 * Callers:
 *     ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x18005C038 (--_GCEncryptionContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18005C328 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DADE4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CEncryptionContextMenu::~CEncryptionContextMenu(CEncryptionContextMenu *this)
{
  CFilePropSheetPage *v2; // rcx

  *(_QWORD *)this = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDataObject>((char *)this + 96);
  v2 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CFilePropSheetPage::Release(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
