/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180098110
 * Callers:
 *     ?Release@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x180172D90 (-Release@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ @ 0x180172DB0 (-Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x180172DD0 (-Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x180172DF0 (-Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x180172E10 (-Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ @ 0x180172E30 (-Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x180172E50 (-Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ @ 0x180172E70 (-Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ @ 0x180172E90 (-Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x1803F2DCC (CRegistryVerbsContextMenu_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x180098228 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::Release(CRegistryVerbsContextMenu *this)
{
  unsigned __int32 v2; // ebx
  struct _DSA *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v2 && this )
  {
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
    v4 = (struct _DSA *)*((_QWORD *)this + 17);
    if ( v4 )
    {
      DSA_DestroyCallback(v4, CRegistryVerbArray::_ReleaseItem, 0LL);
      *((_QWORD *)this + 17) = 0LL;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
    v5 = (void *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    if ( v5 )
      CoTaskMemFree(v5);
    *((_QWORD *)this + 9) = &CObjectWithSite::`vftable';
    v6 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    operator delete(this, 0xE0uLL);
  }
  return v2;
}
