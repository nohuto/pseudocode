/*
 * XREFs of ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A4350
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18019E400 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801A2D70 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801A4EC8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801AA538 (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::UnAuthenticate(CAuthenticationManager **this)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
  if ( (int)result >= 0 )
    return CAuthenticationManager::UnAuthenticate(this[50]);
  return result;
}
