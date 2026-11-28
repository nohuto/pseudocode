/*
 * XREFs of ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180124014
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180023158 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x180066724 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 *     SHRegGetUSDWORDW @ 0x1800C3FBC (SHRegGetUSDWORDW.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x1801241B4 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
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
