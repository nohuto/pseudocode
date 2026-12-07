/*
 * XREFs of ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callees:
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ShouldNavPaneShowLibraries
 */

__int64 __fastcall CProperTreeHost::_EnsureLibraries(CProperTreeHost *this)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( CProperTreeHost::_ShouldShowNavigationRoots(this) && (unsigned int)ShouldNavPaneShowLibraries() )
  {
    if ( *((_QWORD *)this + 63) )
    {
      return 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 63);
      return (unsigned int)SHGetKnownFolderItem(
                             &FOLDERID_UsersLibraries,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             (void **)this + 63);
    }
  }
  return v2;
}
