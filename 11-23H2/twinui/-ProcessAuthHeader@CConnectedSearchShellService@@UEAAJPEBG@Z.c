/*
 * XREFs of ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801BE520
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B8660 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BFAD0 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0650 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::ProcessAuthHeader(
        CAuthenticationManager **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this[50] + 15) == 1 )
    {
      if ( !*a2 )
        return CConnectedSearchShellService::EnsureMicrosoftAccount(this);
    }
    else if ( *a2 )
    {
      return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)this);
    }
  }
  return result;
}
