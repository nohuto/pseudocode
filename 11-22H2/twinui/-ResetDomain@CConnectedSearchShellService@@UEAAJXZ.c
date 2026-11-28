/*
 * XREFs of ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BEFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0C6C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x1801CE858 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::ResetDomain(CConnectedSearchTransport **this)
{
  int v2; // ebx

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v2 >= 0 )
    CConnectedSearchTransport::ResetPreferDomain(this[16]);
  return (unsigned int)v2;
}
