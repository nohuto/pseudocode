/*
 * XREFs of ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800223C8
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800214A8 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x180023D10 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 * Callees:
 *     ShouldNavPaneShowLibraries @ 0x180021EC0 (ShouldNavPaneShowLibraries.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x180023C6C (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CProperTreeHost::_EnsureLibraries(void **this)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this)
    && (unsigned int)ShouldNavPaneShowLibraries() )
  {
    if ( this[63] )
    {
      return 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(this + 63);
      return (unsigned int)SHGetKnownFolderItem(
                             &FOLDERID_UsersLibraries,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             this + 63);
    }
  }
  return v2;
}
