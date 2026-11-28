/*
 * XREFs of ??1CFolderItem@@EEAA@XZ @ 0x1801DDB52
 * Callers:
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x1801DDBD2 (--_ECFolderItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18004E414 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1806621B0 (-Release@CFolder@@UEAAKXZ.c)
 */

void __fastcall CFolderItem::~CFolderItem(CFolderItem *this)
{
  CFolder *v2; // rcx

  *(_QWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_QWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  CoTaskMemFree(*((LPVOID *)this + 12));
  v2 = (CFolder *)*((_QWORD *)this + 11);
  if ( v2 )
    CFolder::Release(v2);
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 9);
}
