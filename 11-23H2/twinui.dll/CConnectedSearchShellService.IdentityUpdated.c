/*
 * XREFs of ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ
 */

__int64 __fastcall CConnectedSearchShellService::IdentityUpdated(
        CAuthenticationManager **this,
        char a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 < 0 )
  {
    return CConnectedSearchShellService::UnAuthenticate(this - 6);
  }
  if ( (a2 & 0x40) != 0 )
  {
    return CConnectedSearchShellService::EnsureMicrosoftAccount((CConnectedSearchShellService *)(this - 6));
  }
  return result;
}
