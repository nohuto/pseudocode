/*
 * XREFs of ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180125674
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x18001E974 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 *     SHRegGetUSDWORDW @ 0x1800C3B3C (SHRegGetUSDWORDW.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180125814 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 */

void __fastcall CProperTreeHost::AttemptPrependRoots(CProperTreeHost *this)
{
  CProperTreeHost::EnsureNeededFolders(this);
  if ( (unsigned int)SHRegGetUSDWORDW(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"PrependCFDRoots",
                       0) )
    CProperTreeHost::AppendCFDAppRoots((struct IShellItem **)this, 0);
}
