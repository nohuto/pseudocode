/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UEAAKXZ
 * Callers:
 *     ?Release@CRegistryVerbsContextMenu@@W7EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ
 *     CRegistryVerbsContextMenu_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DestroyCallback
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
      DSA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CRegistryVerbArray::_ReleaseItem, 0LL);
      *((_QWORD *)this + 17) = 0LL;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
    v5 = (void *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    if ( v5 )
    {
      CoTaskMemFree(v5);
    }
    *((_QWORD *)this + 9) = &CObjectWithSite::`vftable';
    v6 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0LL;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    operator delete(this);
  }
  return v2;
}
