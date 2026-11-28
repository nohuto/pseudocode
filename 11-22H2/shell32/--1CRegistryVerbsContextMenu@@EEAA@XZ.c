/*
 * XREFs of ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1803F1324
 * Callers:
 *     ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1803F1454 (--_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x180098228 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ??1CRegistryVerbArray@@QEAA@XZ @ 0x180582660 (--1CRegistryVerbArray@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(CRegistryVerbsContextMenu *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 2) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 3) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 5) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 6) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 7) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 8) = &CRegistryVerbsContextMenu::`vftable'{for `IStaticVerbProvider'};
  *((_QWORD *)this + 9) = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  CRegistryVerbsContextMenu::_Cleanup(this);
  CRegistryVerbArray::~CRegistryVerbArray((CRegistryVerbsContextMenu *)((char *)this + 136));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
  v2 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v2 )
    CoTaskMemFree(v2);
  *((_QWORD *)this + 9) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 10);
}
